"""Integration tests in an isolated ROS namespace. No chassis or Nav2 installation."""
from math import inf, nan, pi
from time import monotonic
from uuid import uuid4

import pytest
import rclpy
from geometry_msgs.msg import Twist, TwistStamped
from mission_interfaces.msg import (
    BaseDeviceControl, DisplayData, RobotControl as Cmd, RobotReport, SensorStates,
)
from nav2_msgs.action import NavigateToPose
from nav_msgs.msg import Odometry
from rclpy.action import ActionServer, CancelResponse, GoalResponse
from rclpy.executors import SingleThreadedExecutor
from rclpy.node import Node
from rclpy.parameter import Parameter
from sensor_msgs.msg import Imu, LaserScan
from std_msgs.msg import Float32MultiArray

from mission_state_machine.rosnode import MissionStateMachineNode


def scan(front=3.0):
    return LaserScan(angle_min=-pi, angle_increment=pi / 2, angle_max=pi,
                     range_min=0.05, range_max=8.0, ranges=[0.1, 2.0, front, 2.0, 0.1])


def goal(x=2.0):
    command = Cmd(command=Cmd.GO_TO_POINT)
    command.goal.pose.position.x = x
    command.goal.pose.orientation.w = 1.0
    return command


def twist(speed):
    msg = Twist()
    msg.linear.x = speed
    return msg


class Rig:
    def __init__(self, stamped=False):
        ns = '/mission_test_' + uuid4().hex
        self.executor = SingleThreadedExecutor()
        self.node = MissionStateMachineNode(namespace=ns, parameter_overrides=[
            Parameter('sensor_timeout', value=2.0), Parameter('nav_stamped', value=stamped),
            Parameter('velocity_timeout', value=0.18), Parameter('nav_timeout', value=1.5)])
        self.machine = self.node.mission_state_machine
        self.peer = Node('peer', namespace=ns)
        self.executor.add_node(self.node)
        self.executor.add_node(self.peer)
        self.reports, self.displays, self.speeds, self.base, self.goals = [], [], [], [], []
        self.peer.create_subscription(RobotReport, 'robot_report', self.reports.append, 10)
        self.peer.create_subscription(DisplayData, 'display_data', self.displays.append, 10)
        self.peer.create_subscription(Twist, 'cmd_vel', self.speeds.append, 10)
        self.peer.create_subscription(BaseDeviceControl, 'base_device_ctrl', self.base.append, 10)
        self.publishers = {
            name: self.peer.create_publisher(kind, name, 10) for name, kind in [
                ('robot_control', Cmd), ('scan', LaserScan), ('sensor_states', SensorStates),
                ('distances', Float32MultiArray), ('line_sen_vals', Float32MultiArray),
                ('imu_vectors', Imu), ('odometry_vectors', Odometry),
                ('cmd_vel_navx', TwistStamped if stamped else Twist)]}
        self.reject = False
        self.server = ActionServer(
            self.peer, NavigateToPose, 'navigate_to_pose', execute_callback=self.finish,
            handle_accepted_callback=self.goals.append,
            cancel_callback=lambda _: CancelResponse.ACCEPT,
            goal_callback=lambda _: GoalResponse.REJECT if self.reject else GoalResponse.ACCEPT)
        self.until(lambda: self.reports and self.displays and self.speeds
                   and self.node.nav.client.server_is_ready() and all(
                       p.get_subscription_count() for key, p in self.publishers.items()
                       if key != 'cmd_vel_navx'))

    @staticmethod
    def finish(handle):
        if handle.is_cancel_requested:
            handle.canceled()
        else:
            handle.succeed()
        return NavigateToPose.Result()

    def until(self, condition, timeout=3.0):
        end = monotonic() + timeout
        while not condition():
            assert monotonic() < end, (self.machine.reason, self.node.nav.status)
            self.executor.spin_once(timeout_sec=0.02)

    def publish(self, key, msg):
        self.publishers[key].publish(msg)

    def command(self, cmd):
        self.publish('robot_control', Cmd(command=cmd) if isinstance(cmd, int) else cmd)

    def ready(self):
        self.publish('sensor_states', SensorStates(lid_valid=True, motor_speeds=[2.5, 1.0]))
        self.publish('scan', scan())
        self.publish('distances', Float32MultiArray(data=[1.0, 1.5]))
        self.until(lambda: not self.node.sensors.navigation())

    def close(self):
        for handle in self.goals:
            if handle.is_active:
                handle.execute()
        self.node.stop(self.executor)
        self.server.destroy()
        self.executor.shutdown()
        self.node.destroy_node()
        self.peer.destroy_node()


@pytest.fixture
def rig(request):
    rclpy.init()
    try:
        robot = Rig(getattr(request, 'param', False))
        try:
            yield robot
        finally:
            robot.close()
    finally:
        rclpy.try_shutdown()


def test_reports_in_idle_and_pause(rig):
    assert rig.reports[-1].state == 'idle'
    rig.ready()
    rig.publish('line_sen_vals', Float32MultiArray(data=[0.5]))
    imu = Imu()
    imu.angular_velocity.z = 0.2
    rig.publish('imu_vectors', imu)
    odom = Odometry()
    odom.pose.pose.position.x = 2.0
    rig.publish('odometry_vectors', odom)
    rig.until(lambda: not rig.reports[-1].stale_inputs and not rig.displays[-1].stale_inputs)
    assert rig.reports[-1].odometry.pose.pose.position.x == 2.0
    assert rig.reports[-1].scan.ranges[2] == 3.0
    assert list(rig.displays[-1].motor_speeds) == [2.5, 1.0]
    assert list(rig.displays[-1].distances) == [1.0, 1.5]
    assert rig.displays[-1].imu.angular_velocity.z == 0.2
    rig.command(Cmd.MAP_EXPLORING)
    rig.publish('scan', scan(0.1))
    rig.until(lambda: rig.reports[-1].state == 'map_exploring')
    assert not rig.reports[-1].paused
    rig.publish('sensor_states', SensorStates(lid_valid=True, lid_open=True))
    rig.until(lambda: rig.reports[-1].paused and rig.displays[-1].paused)
    rig.publish('line_sen_vals', Float32MultiArray(data=[0.9]))
    rig.until(lambda: rig.displays[-1].line_values[0] > 0.8)
    rig.command(Cmd.RESUME)
    rig.until(lambda: rig.reports[-1].reason == 'resume_blocked')
    rig.command(Cmd.STOP)
    rig.until(lambda: rig.reports[-1].state == 'idle')
    assert not rig.reports[-1].interlock
    assert all(v.linear.x == 0 for v in rig.speeds)


def test_online_interlocks_timeout_and_resume(rig):
    rig.command(Cmd.ONLINE_CONTROL)
    rig.until(lambda: rig.reports[-1].interlock == 'lid_unknown')
    rig.publish('sensor_states', SensorStates(lid_valid=True))
    rig.publish('scan', scan(0.1))
    rig.publish('distances', Float32MultiArray(data=[0.05]))
    rig.until(lambda: not rig.machine.interlock)
    rig.command(Cmd.RESUME)
    rig.command(Cmd(command=Cmd.VELOCITY, velocity=twist(1.0)))
    rig.until(lambda: rig.speeds[-1].linear.x == 0.3)
    rig.until(lambda: rig.speeds[-1].linear.x == 0.0)
    rig.command(Cmd(command=Cmd.VELOCITY, velocity=twist(0.2)))
    rig.until(lambda: rig.speeds[-1].linear.x == 0.2)
    rig.publish('sensor_states', SensorStates(lid_valid=True, lid_open=True))
    rig.until(lambda: rig.machine.interlock == 'lid_open' and rig.speeds[-1].linear.x == 0.0)
    rig.publish('sensor_states', SensorStates(lid_valid=True))
    rig.until(lambda: not rig.machine.interlock)
    rig.command(Cmd.RESUME)
    rig.until(lambda: not rig.reports[-1].paused and rig.reports[-1].reason == 'resumed')
    assert rig.speeds[-1].linear.x == 0.0
    rig.node.sensors.received['sensors'] -= 3
    rig.until(lambda: rig.machine.interlock == 'lid_unknown')
    assert rig.machine.current_state.paused


@pytest.mark.parametrize('rig', [False, True], indirect=True)
def test_nav2_feedback_obstacle_cancel_and_resume(rig):
    rig.ready()
    rig.command(goal())
    rig.until(lambda: rig.goals and rig.node.nav.status == 'active'
              and rig.publishers['cmd_vel_navx'].get_subscription_count())
    first = rig.goals[0]
    assert first.request.pose.header.frame_id == 'map'
    first.publish_feedback(NavigateToPose.Feedback(distance_remaining=1.25))
    rig.until(lambda: rig.reports[-1].distance_remaining == 1.25)
    velocity = twist(0.15)
    if rig.node.cfg.nav_stamped:
        velocity = TwistStamped(twist=velocity)
    rig.publish('cmd_vel_navx', velocity)
    rig.until(lambda: rig.speeds[-1].linear.x == 0.15)
    rig.publish('scan', scan(0.15))
    rig.until(lambda: first.is_cancel_requested and rig.speeds[-1].linear.x == 0.0)
    assert rig.machine.current_state.paused
    rig.publish('scan', scan(inf))
    rig.until(lambda: not rig.machine.interlock)
    rig.command(Cmd.RESUME)
    rig.until(lambda: not rig.machine.current_state.paused)
    assert len(rig.goals) == 1
    first.execute()
    rig.until(lambda: len(rig.goals) == 2 and rig.node.nav.status == 'active')
    assert rig.goals[1].request.pose.pose == first.request.pose.pose
    assert rig.speeds[-1].linear.x == 0
    rig.goals[1].execute()
    rig.until(lambda: rig.reports[-1].reason == 'nav_succeeded')
    assert rig.reports[-1].state == 'idle'
    rig.until(lambda: rig.publishers['cmd_vel_navx'].get_subscription_count() == 0)


def test_stop_before_acceptance_and_ignore_old_result(rig):
    rig.ready()
    rig.machine.control(goal())
    rig.machine.HandleStates()
    assert rig.node.nav.status == 'sending'
    rig.machine.control(Cmd(command=Cmd.STOP))
    rig.machine.control(Cmd(command=Cmd.ONLINE_CONTROL))
    rig.until(lambda: rig.goals and rig.goals[0].is_cancel_requested)
    rig.goals[0].execute()
    rig.until(lambda: not rig.node.nav.busy)
    assert rig.machine.current_state.name == 'online_control'
    rig.command(Cmd.PAUSE)
    rig.until(lambda: rig.machine.current_state.paused)


def test_rejection_invalid_goal_and_base_control(rig):
    rig.ready()
    rig.command(goal(nan))
    rig.until(lambda: rig.machine.reason == 'invalid_goal')
    rig.reject = True
    rig.command(goal())
    rig.until(lambda: rig.machine.reason == 'nav_rejected')
    assert rig.machine.current_state.name == 'idle'
    command = Cmd(command=Cmd.BASE_DEVICE)
    command.base_device.device = 'headlights'
    command.base_device.enabled = True
    rig.command(command)
    rig.until(lambda: rig.base)
    assert rig.base[-1] == command.base_device


def test_distance_and_scan_failure(rig):
    rig.ready()
    rig.publish('distances', Float32MultiArray(data=[0.05]))
    rig.until(lambda: rig.node.sensors.navigation() == 'distance_obstacle')
    rig.command(goal())
    rig.until(lambda: rig.reports[-1].interlock == 'distance_obstacle')
    assert not rig.goals
    rig.publish('distances', Float32MultiArray(data=[nan]))
    rig.until(lambda: rig.machine.interlock == 'invalid_distance')
    rig.publish('scan', scan(nan))
    rig.publish('distances', Float32MultiArray(data=[0.95]))
    rig.until(lambda: rig.machine.interlock == 'no_front_scan')
    rig.node.sensors.received['scan'] -= 3
    rig.until(lambda: rig.machine.interlock == 'scan_unavailable')
    assert not rig.goals


def test_replacement_waits_for_previous_result(rig):
    rig.ready()
    rig.command(goal(1.0))
    rig.until(lambda: rig.goals and rig.node.nav.status == 'active')
    rig.command(goal(3.0))
    rig.until(lambda: rig.goals[0].is_cancel_requested)
    assert len(rig.goals) == 1
    rig.goals[0].execute()
    rig.until(lambda: len(rig.goals) == 2 and rig.node.nav.status == 'active')
    assert rig.goals[1].request.pose.pose.position.x == 3.0
    rig.publish('distances', Float32MultiArray(data=[0.12]))
    rig.until(lambda: rig.goals[1].is_cancel_requested)
    assert rig.machine.current_state.paused
    rig.goals[1].execute()
    rig.until(lambda: not rig.node.nav.busy)
    rig.command(Cmd.STOP)
    rig.until(lambda: rig.machine.current_state.name == 'idle')


def test_acceptance_timeout_cancels_late_goal(rig):
    rig.ready()
    rig.machine.control(goal())
    rig.machine.HandleStates()
    # Force timeout before the server processes this request.
    rig.node.nav.deadline = 0.0
    rig.machine.HandleStates()
    assert rig.machine.reason == 'nav_accept_timeout'
    assert rig.machine.current_state.name == 'idle'
    rig.until(lambda: rig.goals and rig.goals[0].is_cancel_requested)
    rig.goals[0].execute()
    rig.until(lambda: not rig.node.nav.busy)
    assert all(v.linear.x == 0.0 for v in rig.speeds)


def test_online_operator_pause_discards_buffered_speed(rig):
    rig.ready()
    rig.command(Cmd.ONLINE_CONTROL)
    rig.command(Cmd(command=Cmd.VELOCITY, velocity=twist(0.2)))
    rig.until(lambda: rig.speeds[-1].linear.x == 0.2)
    rig.command(Cmd.PAUSE)
    rig.until(lambda: rig.machine.current_state.paused and rig.speeds[-1].linear.x == 0.0)
    rig.command(Cmd(command=Cmd.VELOCITY, velocity=twist(0.15)))
    rig.command(Cmd.RESUME)
    rig.until(lambda: rig.machine.reason == 'resumed')
    assert rig.machine.current_state.velocity is None
    rig.command(Cmd(command=Cmd.VELOCITY, velocity=twist(-0.15)))
    rig.until(lambda: rig.speeds[-1].linear.x == -0.15)
    rig.command(Cmd(command=Cmd.VELOCITY, velocity=twist(inf)))
    rig.until(lambda: rig.speeds[-1].linear.x == 0.0)
