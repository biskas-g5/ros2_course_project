# generated from rosidl_generator_py/resource/_idl.py.em
# with input from mission_interfaces:msg/SensorStates.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

# Member 'motor_speeds'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SensorStates(type):
    """Metaclass of message 'SensorStates'."""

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
                'mission_interfaces.msg.SensorStates')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__sensor_states
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__sensor_states
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__sensor_states
            cls._TYPE_SUPPORT = module.type_support_msg__msg__sensor_states
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__sensor_states

            from sensor_msgs.msg import BatteryState
            if BatteryState.__class__._TYPE_SUPPORT is None:
                BatteryState.__class__.__import_type_support__()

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


class SensorStates(metaclass=Metaclass_SensorStates):
    """Message class 'SensorStates'."""

    __slots__ = [
        '_header',
        '_lid_valid',
        '_lid_open',
        '_battery',
        '_motor_speeds',
        '_device_names',
        '_device_states',
        '_faults',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'lid_valid': 'boolean',
        'lid_open': 'boolean',
        'battery': 'sensor_msgs/BatteryState',
        'motor_speeds': 'sequence<float>',
        'device_names': 'sequence<string>',
        'device_states': 'sequence<boolean>',
        'faults': 'sequence<string>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'BatteryState'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.UnboundedString()),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('boolean')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.UnboundedString()),  # noqa: E501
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
        self.lid_valid = kwargs.get('lid_valid', bool())
        self.lid_open = kwargs.get('lid_open', bool())
        from sensor_msgs.msg import BatteryState
        self.battery = kwargs.get('battery', BatteryState())
        self.motor_speeds = array.array('f', kwargs.get('motor_speeds', []))
        self.device_names = kwargs.get('device_names', [])
        self.device_states = kwargs.get('device_states', [])
        self.faults = kwargs.get('faults', [])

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
        if self.lid_valid != other.lid_valid:
            return False
        if self.lid_open != other.lid_open:
            return False
        if self.battery != other.battery:
            return False
        if self.motor_speeds != other.motor_speeds:
            return False
        if self.device_names != other.device_names:
            return False
        if self.device_states != other.device_states:
            return False
        if self.faults != other.faults:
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
    def lid_valid(self):
        """Message field 'lid_valid'."""
        return self._lid_valid

    @lid_valid.setter
    def lid_valid(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'lid_valid' field must be of type 'bool'"
        self._lid_valid = value

    @builtins.property
    def lid_open(self):
        """Message field 'lid_open'."""
        return self._lid_open

    @lid_open.setter
    def lid_open(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'lid_open' field must be of type 'bool'"
        self._lid_open = value

    @builtins.property
    def battery(self):
        """Message field 'battery'."""
        return self._battery

    @battery.setter
    def battery(self, value):
        if self._check_fields:
            from sensor_msgs.msg import BatteryState
            assert \
                isinstance(value, BatteryState), \
                "The 'battery' field must be a sub message of type 'BatteryState'"
        self._battery = value

    @builtins.property
    def motor_speeds(self):
        """Message field 'motor_speeds'."""
        return self._motor_speeds

    @motor_speeds.setter
    def motor_speeds(self, value):
        if self._check_fields:
            if isinstance(value, array.array):
                assert value.typecode == 'f', \
                    "The 'motor_speeds' array.array() must have the type code of 'f'"
                self._motor_speeds = value
                return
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
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'motor_speeds' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._motor_speeds = array.array('f', value)

    @builtins.property
    def device_names(self):
        """Message field 'device_names'."""
        return self._device_names

    @device_names.setter
    def device_names(self, value):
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
                "The 'device_names' field must be a set or sequence and each value of type 'str'"
        self._device_names = value

    @builtins.property
    def device_states(self):
        """Message field 'device_states'."""
        return self._device_states

    @device_states.setter
    def device_states(self, value):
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
                 all(isinstance(v, bool) for v in value) and
                 True), \
                "The 'device_states' field must be a set or sequence and each value of type 'bool'"
        self._device_states = value

    @builtins.property
    def faults(self):
        """Message field 'faults'."""
        return self._faults

    @faults.setter
    def faults(self, value):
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
                "The 'faults' field must be a set or sequence and each value of type 'str'"
        self._faults = value
