import rclpy
from rclpy.node import Node
from rclpy.executors import ExternalShutdownException
from rclpy.publisher import Publisher
from rclpy.subscription import Subscription
from rclpy.timer import Timer
from geometry_msgs.msg import PoseStamped, PoseWithCovarianceStamped
import MissionStateMachineNode
import states
from states import BaseState, IdleState, GoToPointState, OnlineControlState, MapExploringState

class MissionStateMachine():
    def __init__(self, node: MissionStateMachineNode, initial_state: BaseState):
        self._current_state: BaseState
        self._parent: MissionStateMachineNode = node
        
    def HandleStates(self):
        pass






