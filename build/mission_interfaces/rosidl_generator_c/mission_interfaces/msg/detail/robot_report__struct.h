// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mission_interfaces:msg/RobotReport.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/robot_report.h"


#ifndef MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__STRUCT_H_
#define MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__STRUCT_H_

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
// Member 'reason'
// Member 'interlock'
// Member 'stale_inputs'
// Member 'nav_status'
#include "rosidl_runtime_c/string.h"
// Member 'sensors'
#include "mission_interfaces/msg/detail/sensor_states__struct.h"
// Member 'scan'
#include "sensor_msgs/msg/detail/laser_scan__struct.h"
// Member 'distances'
// Member 'line_values'
#include "std_msgs/msg/detail/float32_multi_array__struct.h"
// Member 'imu'
#include "sensor_msgs/msg/detail/imu__struct.h"
// Member 'odometry'
#include "nav_msgs/msg/detail/odometry__struct.h"
// Member 'cmd_vel'
#include "geometry_msgs/msg/detail/twist__struct.h"
// Member 'target'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"

/// Struct defined in msg/RobotReport in the package mission_interfaces.
typedef struct mission_interfaces__msg__RobotReport
{
  std_msgs__msg__Header header;
  rosidl_runtime_c__String state;
  bool paused;
  rosidl_runtime_c__String reason;
  rosidl_runtime_c__String interlock;
  uint32_t step;
  uint32_t total_steps;
  rosidl_runtime_c__String__Sequence stale_inputs;
  mission_interfaces__msg__SensorStates sensors;
  sensor_msgs__msg__LaserScan scan;
  std_msgs__msg__Float32MultiArray distances;
  std_msgs__msg__Float32MultiArray line_values;
  sensor_msgs__msg__Imu imu;
  nav_msgs__msg__Odometry odometry;
  geometry_msgs__msg__Twist cmd_vel;
  geometry_msgs__msg__PoseStamped target;
  rosidl_runtime_c__String nav_status;
  /// -1 until feedback arrives.
  float distance_remaining;
} mission_interfaces__msg__RobotReport;

// Struct for a sequence of mission_interfaces__msg__RobotReport.
typedef struct mission_interfaces__msg__RobotReport__Sequence
{
  mission_interfaces__msg__RobotReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mission_interfaces__msg__RobotReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__STRUCT_H_
