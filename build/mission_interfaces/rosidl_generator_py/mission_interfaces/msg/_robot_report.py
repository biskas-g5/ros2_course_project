# generated from rosidl_generator_py/resource/_idl.py.em
# with input from mission_interfaces:msg/RobotReport.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_RobotReport(type):
    """Metaclass of message 'RobotReport'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('mission_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'mission_interfaces.msg.RobotReport')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__robot_report
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__robot_report
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__robot_report
            cls._TYPE_SUPPORT = module.type_support_msg__msg__robot_report
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__robot_report

            from geometry_msgs.msg import PoseStamped
            if PoseStamped.__class__._TYPE_SUPPORT is None:
                PoseStamped.__class__.__import_type_support__()

            from geometry_msgs.msg import Twist
            if Twist.__class__._TYPE_SUPPORT is None:
                Twist.__class__.__import_type_support__()

            from mission_interfaces.msg import SensorStates
            if SensorStates.__class__._TYPE_SUPPORT is None:
                SensorStates.__class__.__import_type_support__()

            from nav_msgs.msg import Odometry
            if Odometry.__class__._TYPE_SUPPORT is None:
                Odometry.__class__.__import_type_support__()

            from sensor_msgs.msg import Imu
            if Imu.__class__._TYPE_SUPPORT is None:
                Imu.__class__.__import_type_support__()

            from sensor_msgs.msg import LaserScan
            if LaserScan.__class__._TYPE_SUPPORT is None:
                LaserScan.__class__.__import_type_support__()

            from std_msgs.msg import Float32MultiArray
            if Float32MultiArray.__class__._TYPE_SUPPORT is None:
                Float32MultiArray.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class RobotReport(metaclass=Metaclass_RobotReport):
    """Message class 'RobotReport'."""

    __slots__ = [
        '_header',
        '_state',
        '_paused',
        '_reason',
        '_interlock',
        '_step',
        '_total_steps',
        '_stale_inputs',
        '_sensors',
        '_scan',
        '_distances',
        '_line_values',
        '_imu',
        '_odometry',
        '_cmd_vel',
        '_target',
        '_nav_status',
        '_distance_remaining',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'state': 'string',
        'paused': 'boolean',
        'reason': 'string',
        'interlock': 'string',
        'step': 'uint32',
        'total_steps': 'uint32',
        'stale_inputs': 'sequence<string>',
        'sensors': 'mission_interfaces/SensorStates',
        'scan': 'sensor_msgs/LaserScan',
        'distances': 'std_msgs/Float32MultiArray',
        'line_values': 'std_msgs/Float32MultiArray',
        'imu': 'sensor_msgs/Imu',
        'odometry': 'nav_msgs/Odometry',
        'cmd_vel': 'geometry_msgs/Twist',
        'target': 'geometry_msgs/PoseStamped',
        'nav_status': 'string',
        'distance_remaining': 'float',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.UnboundedString()),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['mission_interfaces', 'msg'], 'SensorStates'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'LaserScan'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Float32MultiArray'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Float32MultiArray'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'Imu'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['nav_msgs', 'msg'], 'Odometry'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Twist'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'PoseStamped'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.state = kwargs.get('state', str())
        self.paused = kwargs.get('paused', bool())
        self.reason = kwargs.get('reason', str())
        self.interlock = kwargs.get('interlock', str())
        self.step = kwargs.get('step', int())
        self.total_steps = kwargs.get('total_steps', int())
        self.stale_inputs = kwargs.get('stale_inputs', [])
        from mission_interfaces.msg import SensorStates
        self.sensors = kwargs.get('sensors', SensorStates())
        from sensor_msgs.msg import LaserScan
        self.scan = kwargs.get('scan', LaserScan())
        from std_msgs.msg import Float32MultiArray
        self.distances = kwargs.get('distances', Float32MultiArray())
        from std_msgs.msg import Float32MultiArray
        self.line_values = kwargs.get('line_values', Float32MultiArray())
        from sensor_msgs.msg import Imu
        self.imu = kwargs.get('imu', Imu())
        from nav_msgs.msg import Odometry
        self.odometry = kwargs.get('odometry', Odometry())
        from geometry_msgs.msg import Twist
        self.cmd_vel = kwargs.get('cmd_vel', Twist())
        from geometry_msgs.msg import PoseStamped
        self.target = kwargs.get('target', PoseStamped())
        self.nav_status = kwargs.get('nav_status', str())
        self.distance_remaining = kwargs.get('distance_remaining', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.state != other.state:
            return False
        if self.paused != other.paused:
            return False
        if self.reason != other.reason:
            return False
        if self.interlock != other.interlock:
            return False
        if self.step != other.step:
            return False
        if self.total_steps != other.total_steps:
            return False
        if self.stale_inputs != other.stale_inputs:
            return False
        if self.sensors != other.sensors:
            return False
        if self.scan != other.scan:
            return False
        if self.distances != other.distances:
            return False
        if self.line_values != other.line_values:
            return False
        if self.imu != other.imu:
            return False
        if self.odometry != other.odometry:
            return False
        if self.cmd_vel != other.cmd_vel:
            return False
        if self.target != other.target:
            return False
        if self.nav_status != other.nav_status:
            return False
        if self.distance_remaining != other.distance_remaining:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if self._check_fields:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def state(self):
        """Message field 'state'."""
        return self._state

    @state.setter
    def state(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'state' field must be of type 'str'"
        self._state = value

    @builtins.property
    def paused(self):
        """Message field 'paused'."""
        return self._paused

    @paused.setter
    def paused(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'paused' field must be of type 'bool'"
        self._paused = value

    @builtins.property
    def reason(self):
        """Message field 'reason'."""
        return self._reason

    @reason.setter
    def reason(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'reason' field must be of type 'str'"
        self._reason = value

    @builtins.property
    def interlock(self):
        """Message field 'interlock'."""
        return self._interlock

    @interlock.setter
    def interlock(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'interlock' field must be of type 'str'"
        self._interlock = value

    @builtins.property
    def step(self):
        """Message field 'step'."""
        return self._step

    @step.setter
    def step(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'step' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'step' field must be an unsigned integer in [0, 4294967295]"
        self._step = value

    @builtins.property
    def total_steps(self):
        """Message field 'total_steps'."""
        return self._total_steps

    @total_steps.setter
    def total_steps(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'total_steps' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'total_steps' field must be an unsigned integer in [0, 4294967295]"
        self._total_steps = value

    @builtins.property
    def stale_inputs(self):
        """Message field 'stale_inputs'."""
        return self._stale_inputs

    @stale_inputs.setter
    def stale_inputs(self, value):
        if self._check_fields:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, str) for v in value) and
                 True), \
                "The 'stale_inputs' field must be a set or sequence and each value of type 'str'"
        self._stale_inputs = value

    @builtins.property
    def sensors(self):
        """Message field 'sensors'."""
        return self._sensors

    @sensors.setter
    def sensors(self, value):
        if self._check_fields:
            from mission_interfaces.msg import SensorStates
            assert \
                isinstance(value, SensorStates), \
                "The 'sensors' field must be a sub message of type 'SensorStates'"
        self._sensors = value

    @builtins.property
    def scan(self):
        """Message field 'scan'."""
        return self._scan

    @scan.setter
    def scan(self, value):
        if self._check_fields:
            from sensor_msgs.msg import LaserScan
            assert \
                isinstance(value, LaserScan), \
                "The 'scan' field must be a sub message of type 'LaserScan'"
        self._scan = value

    @builtins.property
    def distances(self):
        """Message field 'distances'."""
        return self._distances

    @distances.setter
    def distances(self, value):
        if self._check_fields:
            from std_msgs.msg import Float32MultiArray
            assert \
                isinstance(value, Float32MultiArray), \
                "The 'distances' field must be a sub message of type 'Float32MultiArray'"
        self._distances = value

    @builtins.property
    def line_values(self):
        """Message field 'line_values'."""
        return self._line_values

    @line_values.setter
    def line_values(self, value):
        if self._check_fields:
            from std_msgs.msg import Float32MultiArray
            assert \
                isinstance(value, Float32MultiArray), \
                "The 'line_values' field must be a sub message of type 'Float32MultiArray'"
        self._line_values = value

    @builtins.property
    def imu(self):
        """Message field 'imu'."""
        return self._imu

    @imu.setter
    def imu(self, value):
        if self._check_fields:
            from sensor_msgs.msg import Imu
            assert \
                isinstance(value, Imu), \
                "The 'imu' field must be a sub message of type 'Imu'"
        self._imu = value

    @builtins.property
    def odometry(self):
        """Message field 'odometry'."""
        return self._odometry

    @odometry.setter
    def odometry(self, value):
        if self._check_fields:
            from nav_msgs.msg import Odometry
            assert \
                isinstance(value, Odometry), \
                "The 'odometry' field must be a sub message of type 'Odometry'"
        self._odometry = value

    @builtins.property
    def cmd_vel(self):
        """Message field 'cmd_vel'."""
        return self._cmd_vel

    @cmd_vel.setter
    def cmd_vel(self, value):
        if self._check_fields:
            from geometry_msgs.msg import Twist
            assert \
                isinstance(value, Twist), \
                "The 'cmd_vel' field must be a sub message of type 'Twist'"
        self._cmd_vel = value

    @builtins.property
    def target(self):
        """Message field 'target'."""
        return self._target

    @target.setter
    def target(self, value):
        if self._check_fields:
            from geometry_msgs.msg import PoseStamped
            assert \
                isinstance(value, PoseStamped), \
                "The 'target' field must be a sub message of type 'PoseStamped'"
        self._target = value

    @builtins.property
    def nav_status(self):
        """Message field 'nav_status'."""
        return self._nav_status

    @nav_status.setter
    def nav_status(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'nav_status' field must be of type 'str'"
        self._nav_status = value

    @builtins.property
    def distance_remaining(self):
        """Message field 'distance_remaining'."""
        return self._distance_remaining

    @distance_remaining.setter
    def distance_remaining(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'distance_remaining' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'distance_remaining' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._distance_remaining = value
