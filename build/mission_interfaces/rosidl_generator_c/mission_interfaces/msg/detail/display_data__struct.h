// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mission_interfaces:msg/DisplayData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/display_data.h"


#ifndef MISSION_INTERFACES__MSG__DETAIL__DISPLAY_DATA__STRUCT_H_
#define MISSION_INTERFACES__MSG__DETAIL__DISPLAY_DATA__STRUCT_H_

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
// Member 'state'
// Member 'stale_inputs'
#include "rosidl_runtime_c/string.h"
// Member 'distances'
// Member 'line_values'
// Member 'motor_speeds'
#include "rosidl_runtime_c/primitives_sequence.h"
// Member 'imu'
#include "sensor_msgs/msg/detail/imu__struct.h"

/// Struct defined in msg/DisplayData in the package mission_interfaces.
typedef struct mission_interfaces__msg__DisplayData
{
  std_msgs__msg__Header header;
  rosidl_runtime_c__String state;
  bool paused;
  rosidl_runtime_c__String__Sequence stale_inputs;
  rosidl_runtime_c__float__Sequence distances;
  rosidl_runtime_c__float__Sequence line_values;
  rosidl_runtime_c__float__Sequence motor_speeds;
  sensor_msgs__msg__Imu imu;
} mission_interfaces__msg__DisplayData;

// Struct for a sequence of mission_interfaces__msg__DisplayData.
typedef struct mission_interfaces__msg__DisplayData__Sequence
{
  mission_interfaces__msg__DisplayData * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mission_interfaces__msg__DisplayData__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MISSION_INTERFACES__MSG__DETAIL__DISPLAY_DATA__STRUCT_H_
