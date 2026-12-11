import rclpy
from rclpy.node import Node
import states

class MissionStateMachineNode(Node):
    def __init__(self):
        super().__init__('mission_state_machine')
        self.get_logger().info('Mission State Machine Node has been started.')
        self.mission_state_machine = MissionStateMachine(self, states["idle"])

def main(args=None):
    rclpy.init(args=args)
    node = MissionStateMachineNode()

    try:
        rclpy.spin(node)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass
    finally:
        node.destroy_node()
        rclpy.try_shutdown()


if __name__ == '__main__':
    main()