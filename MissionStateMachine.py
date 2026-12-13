import rclpy
from rclpy.node import Node
from rclpy.executors import ExternalShutdownException
from abc import ABC, abstractmethod

class BaseState(ABC):
    def __init__(self):
        self.state_completion_step: tuple[int, int]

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

class MissionStateMachine():
    def __init__(self, node: MissionStateMachineNode, initial_state: BaseState):
        self._current_state: BaseState
        self._parent: MissionStateMachineNode = node
        
    def HandleStates(self):
        pass

class MissionStateMachineNode(Node):
    def __init__(self):
        super().__init__('mission_state_machine')
        self.get_logger().info('Mission State Machine Node has been started.')
        self.mission_state_machine = MissionStateMachine(self, states["idle"])


states = {
    "idle": IdleState(),
    "go_to_point": GoToPointState(),
    "online_control": OnlineControlState(),
    "map_exploring": MapExploringState()
}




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
