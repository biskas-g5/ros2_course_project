"""ROS 2 transport for the mission state machine."""
from math import hypot, isfinite
import signal
from time import monotonic
from types import SimpleNamespace

import rclpy
from geometry_msgs.msg import Twist
from mission_interfaces.msg import BaseDeviceControl, DisplayData, RobotControl, RobotReport
from rcl_interfaces.msg import ParameterDescriptor
from rclpy.clock import Clock, ClockType
from rclpy.executors import ExternalShutdownException, SingleThreadedExecutor
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy
from rclpy.signals import SignalHandlerOptions

from .navigation import Navigation
from .sensors import INPUTS, SensorCache
from .statemachine import MissionStateMachine
from .states import GoToPointState, IdleState


def configuration(node):
    defaults = dict(loop_hz=30.0, report_hz=10.0, sensor_timeout=0.6,
                    velocity_timeout=0.3, nav_timeout=5.0, stop_distance=0.45,
                    scan_half_angle_deg=30.0, scan_forward_deg=0.0, front_indices=[-1],
                    require_scan=True, require_distances=True, max_linear=0.3,
                    max_angular=0.8, nav_stamped=False, goal_frame='map')
    cfg = SimpleNamespace()
    for name, default in defaults.items():
        value = node.declare_parameter(name, default, ParameterDescriptor(read_only=True)).value
        if isinstance(default, float) and (
            not isfinite(value) or (value <= 0 and name != 'scan_forward_deg')
        ):
            raise ValueError(f'Invalid parameter {name}: {value}')
        setattr(cfg, name, value)
    cfg.front_indices = list(cfg.front_indices)
    if cfg.front_indices != [-1] and (not cfg.front_indices or min(cfg.front_indices) < 0):
        raise ValueError('front_indices must be [-1] or non-negative indices')
    if not cfg.require_scan and not cfg.require_distances:
        raise ValueError('GoToPoint requires at least one obstacle sensor')
    if cfg.report_hz > cfg.loop_hz or cfg.scan_half_angle_deg > 180 or not cfg.goal_frame.strip():
        raise ValueError('Check report_hz, scan_half_angle_deg and goal_frame')
    return cfg


class MissionStateMachineNode(Node):
    def __init__(self, **kwargs):
        super().__init__('mission_state_machine', **kwargs)
        self.cfg = configuration(self)
        self.sensors = SensorCache(self.cfg)
        self.nav = Navigation(self)
        self.last_cmd = Twist()
        self.next_report = 0.0
        self.chassis = self.create_publisher(Twist, 'cmd_vel', 1)
        self.base_control = self.create_publisher(BaseDeviceControl, 'base_device_ctrl', 10)
        self.report_pub = self.create_publisher(RobotReport, 'robot_report', 2)
        self.display_pub = self.create_publisher(DisplayData, 'display_data', 2)
        self.mission_state_machine = MissionStateMachine(self, IdleState())
        self.create_subscription(RobotControl, 'robot_control', self.mission_state_machine.control, 20)
        for key, (topic, msg_type) in INPUTS.items():
            # Retain short lid transitions between executor ticks.
            qos = QoSProfile(depth=10 if key == 'sensors' else 1,
                             reliability=ReliabilityPolicy.BEST_EFFORT)
            self.create_subscription(msg_type, topic, self._receiver(key), qos)
        # Keep the watchdog ticking even when the ROS simulation clock is frozen.
        self._steady = Clock(clock_type=ClockType.STEADY_TIME)
        self._tick = self.create_timer(1 / self.cfg.loop_hz, self.mission_state_machine.HandleStates,
                                       clock=self._steady)
        self.get_logger().info('Mission state machine started in idle')

    def _receiver(self, key):
        def receive(msg):
            self.sensors.update(key, msg)
            if key in ('sensors', 'scan', 'distances'):
                self.mission_state_machine.check_safety()
        return receive

    def halt(self):
        self.last_cmd = Twist()
        self.chassis.publish(self.last_cmd)

    def drive(self, velocity):
        x, y, w = velocity.linear.x, velocity.linear.y, velocity.angular.z
        speed = hypot(x, y)
        if not isfinite(speed) or not isfinite(w):
            self.halt()
            return
        scale = self.cfg.max_linear / speed if speed > self.cfg.max_linear else 1.0
        cmd = Twist()
        cmd.linear.x, cmd.linear.y = x * scale, y * scale
        cmd.angular.z = max(-self.cfg.max_angular, min(w, self.cfg.max_angular))
        self.last_cmd = cmd
        self.chassis.publish(cmd)

    def publish_snapshot(self, machine):
        now = monotonic()
        if now < self.next_report:
            return
        period = 1.0 / self.cfg.report_hz
        self.next_report += period
        if self.next_report <= now:
            self.next_report = now + period
        state = machine.current_state
        report = RobotReport()
        report.header.stamp = self.get_clock().now().to_msg()
        report.state, report.paused = state.name, state.paused
        report.reason, report.interlock = machine.reason, machine.interlock
        report.step, report.total_steps = state.state_completion_step
        report.stale_inputs = self.sensors.stale_inputs()
        for key, value in self.sensors.values.items():
            setattr(report, key, value)
        report.cmd_vel = self.last_cmd
        report.nav_status = self.nav.status
        report.distance_remaining = -1.0
        if isinstance(state, GoToPointState):
            report.target = state.goal
            if state.sent:
                report.distance_remaining = self.nav.distance
        display = DisplayData()
        display.header = report.header
        display.state, display.paused = report.state, report.paused
        display.stale_inputs = report.stale_inputs
        display.distances = report.distances.data
        display.line_values = report.line_values.data
        display.motor_speeds = report.sensors.motor_speeds
        display.imu = report.imu
        self.report_pub.publish(report)
        self.display_pub.publish(display)

    def stop(self, executor):
        self._tick.cancel()
        self.mission_state_machine.close()
        deadline = monotonic() + 1.0
        while self.nav.busy and monotonic() < deadline and self.context.ok():
            executor.spin_once(timeout_sec=0.02)
            self.nav.poll()
            self.halt()
        self.nav.client.destroy()


def main(args=None):
    rclpy.init(args=args, signal_handler_options=SignalHandlerOptions.NO)
    stopping = False

    def request_stop(*_):
        nonlocal stopping
        stopping = True

    signal.signal(signal.SIGINT, request_stop)
    signal.signal(signal.SIGTERM, request_stop)
    executor = SingleThreadedExecutor()
    node = None
    try:
        node = MissionStateMachineNode()
        executor.add_node(node)
        while rclpy.ok() and not stopping:
            executor.spin_once(timeout_sec=0.1)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass
    finally:
        try:
            if node is not None and rclpy.ok():
                node.stop(executor)
        finally:
            executor.shutdown()
            if node is not None:
                node.destroy_node()
            rclpy.try_shutdown()


if __name__ == '__main__':
    main()
