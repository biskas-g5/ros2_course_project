// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mission_interfaces:msg/SensorStates.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/sensor_states.h"


#ifndef MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__STRUCT_H_
#define MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'battery'
#include "sensor_msgs/msg/detail/battery_state__struct.h"
// Member 'motor_speeds'
// Member 'device_states'
#include "rosidl_runtime_c/primitives_sequence.h"
// Member 'device_names'
// Member 'faults'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/SensorStates in the package mission_interfaces.
typedef struct mission_interfaces__msg__SensorStates
{
  std_msgs__msg__Header header;
  /// False if any required lid switch is missing or stale.
  bool lid_valid;
  /// True if any lid switch reports open.
  bool lid_open;
  sensor_msgs__msg__BatteryState battery;
  /// Measured wheel angular velocities, in rad/s, in chassis order.
  rosidl_runtime_c__float__Sequence motor_speeds;
  rosidl_runtime_c__String__Sequence device_names;
  rosidl_runtime_c__boolean__Sequence device_states;
  rosidl_runtime_c__String__Sequence faults;
} mission_interfaces__msg__SensorStates;

// Struct for a sequence of mission_interfaces__msg__SensorStates.
typedef struct mission_interfaces__msg__SensorStates__Sequence
{
  mission_interfaces__msg__SensorStates * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mission_interfaces__msg__SensorStates__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__STRUCT_H_
