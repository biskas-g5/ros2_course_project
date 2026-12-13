"""Mission lifecycle. Each transition creates a fresh state instance."""
from __future__ import annotations

from abc import ABC, abstractmethod
from time import monotonic
from typing import TYPE_CHECKING

from geometry_msgs.msg import Twist, TwistStamped
from rclpy.qos import QoSProfile, ReliabilityPolicy

if TYPE_CHECKING:
    from .rosnode import MissionStateMachineNode


class BaseState(ABC):
    name = ''

    def __init__(self):
        self.state_completion_step = (0, 0)
        self._publishers = {}
        self._subscriptions = []
        self._timers = []
        self.paused = False
        self.outcome = ''

    def start_state(self, node: MissionStateMachineNode) -> bool:
        return True

    def stop_state(self, node: MissionStateMachineNode) -> bool:
        node.halt()
        self.release_ros_entities(node)
        return True

    def pause_state(self, node: MissionStateMachineNode) -> bool:
        self.paused = True
        node.halt()
        return True

    def resume_state(self, node: MissionStateMachineNode) -> bool:
        self.paused = False
        return True

    @abstractmethod
    def loop_handle_state(self, node: MissionStateMachineNode) -> bool:
        """Return False when the mission has reached a terminal outcome."""

    def interlock(self, node):
        return node.sensors.lid()

    def add_publisher(self, node, msg_type, topic, qos=10):
        if topic not in self._publishers:
            self._publishers[topic] = node.create_publisher(msg_type, topic, qos)
        return self._publishers[topic]

    def add_subscription(self, node, msg_type, topic, callback, qos=10):
        sub = node.create_subscription(msg_type, topic, callback, qos)
        self._subscriptions.append(sub)
        return sub

    def add_timer(self, node, period_sec, callback):
        timer = node.create_timer(period_sec, callback)
        self._timers.append(timer)
        return timer

    def release_ros_entities(self, node):
        for timer in self._timers:
            node.destroy_timer(timer)
        for sub in self._subscriptions:
            node.destroy_subscription(sub)
        for pub in self._publishers.values():
            node.destroy_publisher(pub)
        self._timers.clear()
        self._subscriptions.clear()
        self._publishers.clear()


class IdleState(BaseState):
    name = 'idle'

    def interlock(self, node):
        return ''

    def loop_handle_state(self, node):
        node.halt()
        return True


class OnlineControlState(BaseState):
    name = 'online_control'

    def __init__(self):
        super().__init__()
        self.velocity = None
        self.received = 0.0

    def accept_velocity(self, velocity):
        if not self.paused:
            self.velocity = velocity
            self.received = monotonic()

    def pause_state(self, node):
        self.velocity = None
        return super().pause_state(node)

    def loop_handle_state(self, node):
        if self.velocity is None or monotonic() - self.received > node.cfg.velocity_timeout:
            node.halt()
        else:
            node.drive(self.velocity)
        return True


class MapExploringState(BaseState):
    name = 'map_exploring'

    def loop_handle_state(self, node):
        # Replace with the exploration algorithm. Keep its progress on this instance.
        node.halt()
        return True


class GoToPointState(BaseState):
    name = 'go_to_point'

    def __init__(self, goal):
        super().__init__()
        self.goal = goal
        self.state_completion_step = (0, 2)
        self.sent = False
        self.wait_until = 0.0
        self.velocity = None
        self.received = 0.0

    def interlock(self, node):
        return node.sensors.navigation()

    def start_state(self, node):
        self.wait_until = monotonic() + node.cfg.nav_timeout
        msg_type = TwistStamped if node.cfg.nav_stamped else Twist

        def receive(msg):
            if self.sent and not self.paused and node.nav.status == 'active':
                self.velocity = msg.twist if node.cfg.nav_stamped else msg
                self.received = monotonic()

        qos = QoSProfile(depth=1, reliability=ReliabilityPolicy.BEST_EFFORT)
        self.add_subscription(node, msg_type, 'cmd_vel_navx', receive, qos)
        return True

    def _cancel(self, node):
        self.velocity = None
        if self.sent:
            node.nav.cancel()
            self.sent = False

    def stop_state(self, node):
        super().stop_state(node)
        self._cancel(node)
        return True

    def pause_state(self, node):
        super().pause_state(node)
        self._cancel(node)
        return True

    def resume_state(self, node):
        self.wait_until = monotonic() + node.cfg.nav_timeout
        self.state_completion_step = (0, 2)
        return super().resume_state(node)

    def loop_handle_state(self, node):
        nav = node.nav
        if not self.sent:
            node.halt()
            if nav.send(self.goal):
                self.sent = True
            elif monotonic() >= self.wait_until:
                self.outcome = 'previous_goal_pending' if nav.busy else 'nav_unavailable'
                return False
            return True

        if nav.status == 'sending':
            node.halt()
            return True
        if nav.status != 'active':
            self.outcome = 'nav_' + nav.status
            if nav.status == 'succeeded':
                self.state_completion_step = (2, 2)
            return False

        self.state_completion_step = (1, 2)
        if self.velocity is None or monotonic() - self.received > node.cfg.velocity_timeout:
            node.halt()
        else:
            node.drive(self.velocity)
        return True


states = {cls.name: cls for cls in (
    IdleState, GoToPointState, OnlineControlState, MapExploringState
)}
