"""One outstanding NavigateToPose goal, even during asynchronous cancellation."""
from copy import deepcopy
from time import monotonic

from action_msgs.msg import GoalStatus
from nav2_msgs.action import NavigateToPose
from rclpy.action import ActionClient


class Navigation:
    def __init__(self, node):
        self.node = node
        self.client = ActionClient(node, NavigateToPose, 'navigate_to_pose')
        self.status = 'idle'
        self.distance = -1.0
        self.pending = None
        self.handle = None
        self.result = None
        self.cancel_request = None
        self.stopping = False
        self.deadline = 0.0
        self.generation = 0

    @property
    def busy(self):
        return self.pending is not None or self.handle is not None

    def send(self, pose):
        if self.busy or not self.client.server_is_ready():
            return False
        self.generation += 1
        generation = self.generation

        def feedback(msg):
            if self.generation == generation and self.busy and not self.stopping:
                self.distance = msg.feedback.distance_remaining

        goal = NavigateToPose.Goal()
        goal.pose = deepcopy(pose)
        goal.pose.header.stamp = self.node.get_clock().now().to_msg()
        self.distance = -1.0
        self.stopping = False
        self.pending = self.client.send_goal_async(goal, feedback_callback=feedback)
        self.deadline = monotonic() + self.node.cfg.nav_timeout
        self.status = 'sending'
        return True

    def cancel(self):
        if not self.busy:
            return
        if not self.stopping:
            self.deadline = monotonic() + self.node.cfg.nav_timeout
            self.stopping = True
            self.status = 'canceling'
        if self.handle is not None and self.cancel_request is None:
            self.cancel_request = self.handle.cancel_goal_async()

    def poll(self):
        """Keep polling after a state exit, including an as-yet unaccepted goal."""
        if not self.busy:
            return
        if self.pending is not None:
            if not self.pending.done():
                if monotonic() > self.deadline:
                    self.cancel()
                    self.status = 'accept_timeout'
                return
            handle = self.pending.result()
            self.pending = None
            if not handle.accepted:
                self.status = 'rejected'
                return
            self.handle = handle
            self.result = handle.get_result_async()
            if self.stopping:
                self.cancel()
            else:
                self.status = 'active'

        if self.result.done():
            result = self.result.result()
            self.status = {
                GoalStatus.STATUS_SUCCEEDED: 'succeeded',
                GoalStatus.STATUS_CANCELED: 'canceled',
                GoalStatus.STATUS_ABORTED: 'aborted',
            }.get(result.status, 'unknown_result')
            self.handle = self.result = self.cancel_request = None
            return
        if self.stopping:
            if self.cancel_request.done() and not self.cancel_request.result().goals_canceling:
                self.status = 'cancel_refused'
            if monotonic() > self.deadline:
                self.status = 'cancel_timeout'
        elif not self.client.server_is_ready():
            self.cancel()
            self.status = 'server_lost'
