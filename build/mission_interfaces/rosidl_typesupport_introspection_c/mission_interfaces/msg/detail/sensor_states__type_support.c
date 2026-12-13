// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from mission_interfaces:msg/SensorStates.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "mission_interfaces/msg/detail/sensor_states__rosidl_typesupport_introspection_c.h"
#include "mission_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "mission_interfaces/msg/detail/sensor_states__functions.h"
#include "mission_interfaces/msg/detail/sensor_states__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `battery`
#include "sensor_msgs/msg/battery_state.h"
// Member `battery`
#include "sensor_msgs/msg/detail/battery_state__rosidl_typesupport_introspection_c.h"
// Member `motor_speeds`
// Member `device_states`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `device_names`
// Member `faults`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  mission_interfaces__msg__SensorStates__init(message_memory);
}

void mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_fini_function(void * message_memory)
{
  mission_interfaces__msg__SensorStates__fini(message_memory);
}

size_t mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__size_function__SensorStates__motor_speeds(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__motor_speeds(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__motor_speeds(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__fetch_function__SensorStates__motor_speeds(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__motor_speeds(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__assign_function__SensorStates__motor_speeds(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__motor_speeds(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__resize_function__SensorStates__motor_speeds(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__size_function__SensorStates__device_names(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__device_names(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__device_names(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__fetch_function__SensorStates__device_names(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__device_names(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__assign_function__SensorStates__device_names(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__device_names(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__resize_function__SensorStates__device_names(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

size_t mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__size_function__SensorStates__device_states(
  const void * untyped_member)
{
  const rosidl_runtime_c__boolean__Sequence * member =
    (const rosidl_runtime_c__boolean__Sequence *)(untyped_member);
  return member->size;
}

const void * mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__device_states(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__boolean__Sequence * member =
    (const rosidl_runtime_c__boolean__Sequence *)(untyped_member);
  return &member->data[index];
}

void * mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__device_states(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__boolean__Sequence * member =
    (rosidl_runtime_c__boolean__Sequence *)(untyped_member);
  return &member->data[index];
}

void mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__fetch_function__SensorStates__device_states(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const bool * item =
    ((const bool *)
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__device_states(untyped_member, index));
  bool * value =
    (bool *)(untyped_value);
  *value = *item;
}

void mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__assign_function__SensorStates__device_states(
  void * untyped_member, size_t index, const void * untyped_value)
{
  bool * item =
    ((bool *)
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__device_states(untyped_member, index));
  const bool * value =
    (const bool *)(untyped_value);
  *item = *value;
}

bool mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__resize_function__SensorStates__device_states(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__boolean__Sequence * member =
    (rosidl_runtime_c__boolean__Sequence *)(untyped_member);
  rosidl_runtime_c__boolean__Sequence__fini(member);
  return rosidl_runtime_c__boolean__Sequence__init(member, size);
}

size_t mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__size_function__SensorStates__faults(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__faults(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__faults(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__fetch_function__SensorStates__faults(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__faults(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__assign_function__SensorStates__faults(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__faults(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__resize_function__SensorStates__faults(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_message_member_array[8] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__SensorStates, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "lid_valid",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__SensorStates, lid_valid),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "lid_open",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__SensorStates, lid_open),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "battery",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__SensorStates, battery),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "motor_speeds",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__SensorStates, motor_speeds),  // bytes offset in struct
    NULL,  // default value
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__size_function__SensorStates__motor_speeds,  // size() function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__motor_speeds,  // get_const(index) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__motor_speeds,  // get(index) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__fetch_function__SensorStates__motor_speeds,  // fetch(index, &value) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__assign_function__SensorStates__motor_speeds,  // assign(index, value) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__resize_function__SensorStates__motor_speeds  // resize(index) function pointer
  },
  {
    "device_names",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__SensorStates, device_names),  // bytes offset in struct
    NULL,  // default value
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__size_function__SensorStates__device_names,  // size() function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__device_names,  // get_const(index) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__device_names,  // get(index) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__fetch_function__SensorStates__device_names,  // fetch(index, &value) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__assign_function__SensorStates__device_names,  // assign(index, value) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__resize_function__SensorStates__device_names  // resize(index) function pointer
  },
  {
    "device_states",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__SensorStates, device_states),  // bytes offset in struct
    NULL,  // default value
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__size_function__SensorStates__device_states,  // size() function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__device_states,  // get_const(index) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__device_states,  // get(index) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__fetch_function__SensorStates__device_states,  // fetch(index, &value) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__assign_function__SensorStates__device_states,  // assign(index, value) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__resize_function__SensorStates__device_states  // resize(index) function pointer
  },
  {
    "faults",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mission_interfaces__msg__SensorStates, faults),  // bytes offset in struct
    NULL,  // default value
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__size_function__SensorStates__faults,  // size() function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_const_function__SensorStates__faults,  // get_const(index) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__get_function__SensorStates__faults,  // get(index) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__fetch_function__SensorStates__faults,  // fetch(index, &value) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__assign_function__SensorStates__faults,  // assign(index, value) function pointer
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__resize_function__SensorStates__faults  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_message_members = {
  "mission_interfaces__msg",  // message namespace
  "SensorStates",  // message name
  8,  // number of fields
  sizeof(mission_interfaces__msg__SensorStates),
  false,  // has_any_key_member_
  mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_message_member_array,  // message members
  mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_init_function,  // function to initialize message memory (memory has to be allocated)
  mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_message_type_support_handle = {
  0,
  &mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_message_members,
  get_message_typesupport_handle_function,
  &mission_interfaces__msg__SensorStates__get_type_hash,
  &mission_interfaces__msg__SensorStates__get_type_description,
  &mission_interfaces__msg__SensorStates__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_mission_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, mission_interfaces, msg, SensorStates)() {
  mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sensor_msgs, msg, BatteryState)();
  if (!mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_message_type_support_handle.typesupport_identifier) {
    mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &mission_interfaces__msg__SensorStates__rosidl_typesupport_introspection_c__SensorStates_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
