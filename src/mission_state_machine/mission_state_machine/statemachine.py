"""Mission transitions and the periodic, state-independent I/O cycle."""
from __future__ import annotations

from copy import deepcopy
from math import hypot, isfinite
from typing import TYPE_CHECKING

from mission_interfaces.msg import RobotControl as Command

from .states import BaseState, GoToPointState, IdleState, MapExploringState, OnlineControlState

if TYPE_CHECKING:
    from .rosnode import MissionStateMachineNode


class MissionStateMachine:
    def __init__(self, node: MissionStateMachineNode, initial_state: BaseState):
        self._parent = node
        self._current_state = initial_state
        self.reason = 'startup'
        self.interlock = ''
        self.closed = False
        initial_state.start_state(node)

    @property
    def current_state(self):
        return self._current_state

    def _switch(self, new_state, reason):
        node = self._parent
        old = self._current_state
        old.stop_state(node)
        self._current_state = new_state
        self.reason = reason
        new_state.start_state(node)
        node.get_logger().info(f'{old.name} -> {new_state.name} ({reason})')
        self.check_safety()

    def check_safety(self):
        """Also called on sensor arrival to latch a brief opening or obstacle."""
        if self.closed:
            return
        state = self._current_state
        self.interlock = state.interlock(self._parent)
        if self.interlock and not state.paused:
            state.pause_state(self._parent)
            self.reason = self.interlock
            self._parent.get_logger().warning('Paused: ' + self.reason)

    def _goal(self, pose):
        goal = deepcopy(pose)
        goal.header.frame_id = goal.header.frame_id.strip() or self._parent.cfg.goal_frame
        p = goal.pose.position
        q = goal.pose.orientation
        if not all(map(isfinite, (p.x, p.y, p.z, q.x, q.y, q.z, q.w))):
            return None
        norm = hypot(q.x, q.y, q.z, q.w)
        if norm < 1e-8 or not isfinite(norm):
            return None
        q.x, q.y, q.z, q.w = (v / norm for v in (q.x, q.y, q.z, q.w))
        return goal

    def control(self, msg):
        if self.closed:
            return
        node = self._parent
        state = self._current_state
        cmd = msg.command
        if cmd in (Command.STOP, Command.IDLE):
            self._switch(IdleState(), 'stopped')
        elif cmd == Command.GO_TO_POINT:
            goal = self._goal(msg.goal)
            if goal is None:
                self._switch(IdleState(), 'invalid_goal')
            else:
                self._switch(GoToPointState(goal), 'goal_requested')
        elif cmd == Command.ONLINE_CONTROL:
            self._switch(OnlineControlState(), 'manual_requested')
        elif cmd == Command.MAP_EXPLORING:
            self._switch(MapExploringState(), 'exploration_stub')
        elif cmd == Command.PAUSE and not isinstance(state, IdleState):
            if not state.paused:
                state.pause_state(node)
                self.reason = 'operator_pause'
        elif cmd == Command.RESUME and state.paused:
            self.check_safety()
            if not self.interlock:
                state.resume_state(node)
                self.reason = 'resumed'
            else:
                self.reason = 'resume_blocked'
        elif cmd == Command.VELOCITY and isinstance(state, OnlineControlState):
            self.check_safety()
            state.accept_velocity(msg.velocity)
        elif cmd == Command.BASE_DEVICE and msg.base_device.device.strip():
            node.base_control.publish(msg.base_device)

    def HandleStates(self):
        if self.closed:
            return
        node = self._parent
        node.nav.poll()
        self.check_safety()
        state = self._current_state
        if state.paused:
            node.halt()
        elif not state.loop_handle_state(node):
            self._switch(IdleState(), state.outcome)
        node.publish_snapshot(self)

    def close(self):
        if not self.closed:
            self.closed = True
            self._current_state.stop_state(self._parent)
