// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mission_interfaces:msg/RobotControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/robot_control.h"


#ifndef MISSION_INTERFACES__MSG__DETAIL__ROBOT_CONTROL__STRUCT_H_
#define MISSION_INTERFACES__MSG__DETAIL__ROBOT_CONTROL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'IDLE'.
enum
{
  mission_interfaces__msg__RobotControl__IDLE = 0
};

/// Constant 'GO_TO_POINT'.
enum
{
  mission_interfaces__msg__RobotControl__GO_TO_POINT = 1
};

/// Constant 'ONLINE_CONTROL'.
enum
{
  mission_interfaces__msg__RobotControl__ONLINE_CONTROL = 2
};

/// Constant 'MAP_EXPLORING'.
enum
{
  mission_interfaces__msg__RobotControl__MAP_EXPLORING = 3
};

/// Constant 'PAUSE'.
enum
{
  mission_interfaces__msg__RobotControl__PAUSE = 4
};

/// Constant 'RESUME'.
enum
{
  mission_interfaces__msg__RobotControl__RESUME = 5
};

/// Constant 'VELOCITY'.
enum
{
  mission_interfaces__msg__RobotControl__VELOCITY = 6
};

/// Constant 'STOP'.
enum
{
  mission_interfaces__msg__RobotControl__STOP = 7
};

/// Constant 'BASE_DEVICE'.
enum
{
  mission_interfaces__msg__RobotControl__BASE_DEVICE = 8
};

// Include directives for member types
// Member 'goal'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"
// Member 'velocity'
#include "geometry_msgs/msg/detail/twist__struct.h"
// Member 'base_device'
#include "mission_interfaces/msg/detail/base_device_control__struct.h"

/// Struct defined in msg/RobotControl in the package mission_interfaces.
typedef struct mission_interfaces__msg__RobotControl
{
  uint8_t command;
  geometry_msgs__msg__PoseStamped goal;
  geometry_msgs__msg__Twist velocity;
  mission_interfaces__msg__BaseDeviceControl base_device;
} mission_interfaces__msg__RobotControl;

// Struct for a sequence of mission_interfaces__msg__RobotControl.
typedef struct mission_interfaces__msg__RobotControl__Sequence
{
  mission_interfaces__msg__RobotControl * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mission_interfaces__msg__RobotControl__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MISSION_INTERFACES__MSG__DETAIL__ROBOT_CONTROL__STRUCT_H_
