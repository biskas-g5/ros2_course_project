// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from mission_interfaces:msg/RobotControl.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "mission_interfaces/msg/detail/robot_control__rosidl_typesupport_introspection_c.h"
#include "mission_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "mission_interfaces/msg/detail/robot_control__functions.h"
#include "mission_interfaces/msg/detail/robot_control__struct.h"


// Include directives for member types
// Member `goal`
#include "geometry_msgs/msg/pose_stamped.h"
// Member `goal`
#include "geometry_msgs/msg/detail/pose_stamped__rosidl_typesupport_introspection_c.h"
// Member `velocity`
#include "geometry_msgs/msg/twist.h"
// Member `velocity`
#include "geometry_msgs/msg/detail/twist__rosidl_typesupport_introspection_c.h"
// Member `base_device`
#include "mission_interfaces/msg/base_device_control.h"
// Member `base_device`
#include "mission_interfaces/msg/detail/base_device_control__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  mission_interfaces__msg__RobotControl__init(message_memory);
}

void mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_fini_function(void * message_memory)
{
  mission_interfaces__msg__RobotControl__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_member_array[4] = {
  {
    "command",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__RobotControl, command),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "goal",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__RobotControl, goal),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "velocity",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__RobotControl, velocity),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "base_device",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__RobotControl, base_device),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_members = {
  "mission_interfaces__msg",  // message namespace
  "RobotControl",  // message name
  4,  // number of fields
  sizeof(mission_interfaces__msg__RobotControl),
  false,  // has_any_key_member_
  mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_member_array,  // message members
  mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_init_function,  // function to initialize message memory (memory has to be allocated)
  mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_type_support_handle = {
  0,
  &mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_members,
  get_message_typesupport_handle_function,
  &mission_interfaces__msg__RobotControl__get_type_hash,
  &mission_interfaces__msg__RobotControl__get_type_description,
  &mission_interfaces__msg__RobotControl__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_mission_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, mission_interfaces, msg, RobotControl)() {
  mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, PoseStamped)();
  mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Twist)();
  mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, mission_interfaces, msg, BaseDeviceControl)();
  if (!mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_type_support_handle.typesupport_identifier) {
    mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &mission_interfaces__msg__RobotControl__rosidl_typesupport_introspection_c__RobotControl_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
