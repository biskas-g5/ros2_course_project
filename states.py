import rclpy
from rclpy.node import Node
from rclpy.executors import ExternalShutdownException
from rclpy.publisher import Publisher
from rclpy.subscription import Subscription
from rclpy.timer import Timer
from geometry_msgs.msg import PoseStamped, PoseWithCovarianceStamped
import MissionStateMachineNode

from abc import ABC, abstractmethod




class BaseState(ABC):
    def __init__(self) -> None:
        self.state_completion_step: tuple[int, int] = (0, 0)
        self._publishers: dict[str, Publisher] = {}   # ключ = топик
        self._subscriptions: list[Subscription] = []
        self._timers: list[Timer] = []

    @abstractmethod
    def start_state(self, node: MissionStateMachineNode) -> bool:
        pass

    @abstractmethod
    def stop_state(self, node: MissionStateMachineNode) -> bool:
        pass

    @abstractmethod
    def pause_state(self, node: MissionStateMachineNode) -> bool:
        pass

    @abstractmethod
    def resume_state(self, node: MissionStateMachineNode) -> bool:
        pass

    # ---- создание ----
    def add_publisher(self, node, msg_type, topic: str, qos=10) -> Publisher:
        if topic in self._publishers:          # повторный start не плодит дублей
            return self._publishers[topic]
        pub = node.create_publisher(msg_type, topic, qos)
        self._publishers[topic] = pub
        return pub

    def add_subscription(self, node, msg_type, topic: str, callback, qos=10) -> Subscription:
        sub = node.create_subscription(msg_type, topic, callback, qos)
        self._subscriptions.append(sub)
        return sub

    def add_timer(self, node, period_sec: float, callback) -> Timer:
        timer = node.create_timer(period_sec, callback)
        self._timers.append(timer)
        return timer

    # ---- уничтожение ----
    def release_ros_entities(self, node) -> None:
        for t in self._timers:
            node.destroy_timer(t)
        for s in self._subscriptions:
            node.destroy_subscription(s)
        for p in self._publishers.values():
            node.destroy_publisher(p)
        self._timers.clear()
        self._subscriptions.clear()
        self._publishers.clear()

class IdleState(BaseState):
    def start_state(self, node: MissionStateMachineNode) -> bool:
        print("Starting Idle State")
        return True

    def stop_state(self, node: MissionStateMachineNode  ) -> bool:
        print("Stopping Idle State")
        return True

    def pause_state(self, node: MissionStateMachineNode) -> bool:
        print("Pausing Idle State")
        return True

    def resume_state(self, node: MissionStateMachineNode) -> bool:
        print("Resuming Idle State")
        return True

class GoToPointState(BaseState):
    def start_state(self, node: MissionStateMachineNode) -> bool:
        print("Starting GoToPoint State")
        return True

    def stop_state(self, node: MissionStateMachineNode) -> bool:
        print("Stopping GoToPoint State")
        return True

    def pause_state(self, node: MissionStateMachineNode) -> bool:
        print("Pausing GoToPoint State")
        return True

    def resume_state(self, node: MissionStateMachineNode) -> bool:
        print("Resuming GoToPoint State")
        return True

class OnlineControlState(BaseState):
    def start_state(self, node: MissionStateMachineNode) -> bool:
        print("Starting OnlineControl State")
        return True

    def stop_state(self, node: MissionStateMachineNode) -> bool:
        print("Stopping OnlineControl State")
        return True

    def pause_state(self, node: MissionStateMachineNode) -> bool:
        print("Pausing OnlineControl State")
        return True

    def resume_state(self, node: MissionStateMachineNode) -> bool:
        print("Resuming OnlineControl State")
        return True

class MapExploringState(BaseState):
    def start_state(self, node: MissionStateMachineNode) -> bool:
        print("Starting MapExploring State")
        return True

    def stop_state(self, node: MissionStateMachineNode) -> bool:
        print("Stopping MapExploring State")
        return True

    def pause_state(self, node: MissionStateMachineNode) -> bool:
        print("Pausing MapExploring State")
        return True

    def resume_state(self, node: MissionStateMachineNode) -> bool:
        print("Resuming MapExploring State")

        return True

states = {
    "idle": IdleState(),
    "go_to_point": GoToPointState(),
    "online_control": OnlineControlState(),
    "map_exploring": MapExploringState()
}





