// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mission_interfaces:msg/RobotReport.idl
// generated code does not contain a copyright notice
#include "mission_interfaces/msg/detail/robot_report__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `state`
// Member `reason`
// Member `interlock`
// Member `stale_inputs`
// Member `nav_status`
#include "rosidl_runtime_c/string_functions.h"
// Member `sensors`
#include "mission_interfaces/msg/detail/sensor_states__functions.h"
// Member `scan`
#include "sensor_msgs/msg/detail/laser_scan__functions.h"
// Member `distances`
// Member `line_values`
#include "std_msgs/msg/detail/float32_multi_array__functions.h"
// Member `imu`
#include "sensor_msgs/msg/detail/imu__functions.h"
// Member `odometry`
#include "nav_msgs/msg/detail/odometry__functions.h"
// Member `cmd_vel`
#include "geometry_msgs/msg/detail/twist__functions.h"
// Member `target`
#include "geometry_msgs/msg/detail/pose_stamped__functions.h"

bool
mission_interfaces__msg__RobotReport__init(mission_interfaces__msg__RobotReport * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // state
  if (!rosidl_runtime_c__String__init(&msg->state)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // paused
  // reason
  if (!rosidl_runtime_c__String__init(&msg->reason)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // interlock
  if (!rosidl_runtime_c__String__init(&msg->interlock)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // step
  // total_steps
  // stale_inputs
  if (!rosidl_runtime_c__String__Sequence__init(&msg->stale_inputs, 0)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // sensors
  if (!mission_interfaces__msg__SensorStates__init(&msg->sensors)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // scan
  if (!sensor_msgs__msg__LaserScan__init(&msg->scan)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // distances
  if (!std_msgs__msg__Float32MultiArray__init(&msg->distances)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // line_values
  if (!std_msgs__msg__Float32MultiArray__init(&msg->line_values)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // imu
  if (!sensor_msgs__msg__Imu__init(&msg->imu)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // odometry
  if (!nav_msgs__msg__Odometry__init(&msg->odometry)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // cmd_vel
  if (!geometry_msgs__msg__Twist__init(&msg->cmd_vel)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // target
  if (!geometry_msgs__msg__PoseStamped__init(&msg->target)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // nav_status
  if (!rosidl_runtime_c__String__init(&msg->nav_status)) {
    mission_interfaces__msg__RobotReport__fini(msg);
    return false;
  }
  // distance_remaining
  return true;
}

void
mission_interfaces__msg__RobotReport__fini(mission_interfaces__msg__RobotReport * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // state
  rosidl_runtime_c__String__fini(&msg->state);
  // paused
  // reason
  rosidl_runtime_c__String__fini(&msg->reason);
  // interlock
  rosidl_runtime_c__String__fini(&msg->interlock);
  // step
  // total_steps
  // stale_inputs
  rosidl_runtime_c__String__Sequence__fini(&msg->stale_inputs);
  // sensors
  mission_interfaces__msg__SensorStates__fini(&msg->sensors);
  // scan
  sensor_msgs__msg__LaserScan__fini(&msg->scan);
  // distances
  std_msgs__msg__Float32MultiArray__fini(&msg->distances);
  // line_values
  std_msgs__msg__Float32MultiArray__fini(&msg->line_values);
  // imu
  sensor_msgs__msg__Imu__fini(&msg->imu);
  // odometry
  nav_msgs__msg__Odometry__fini(&msg->odometry);
  // cmd_vel
  geometry_msgs__msg__Twist__fini(&msg->cmd_vel);
  // target
  geometry_msgs__msg__PoseStamped__fini(&msg->target);
  // nav_status
  rosidl_runtime_c__String__fini(&msg->nav_status);
  // distance_remaining
}

bool
mission_interfaces__msg__RobotReport__are_equal(const mission_interfaces__msg__RobotReport * lhs, const mission_interfaces__msg__RobotReport * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->state), &(rhs->state)))
  {
    return false;
  }
  // paused
  if (lhs->paused != rhs->paused) {
    return false;
  }
  // reason
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->reason), &(rhs->reason)))
  {
    return false;
  }
  // interlock
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->interlock), &(rhs->interlock)))
  {
    return false;
  }
  // step
  if (lhs->step != rhs->step) {
    return false;
  }
  // total_steps
  if (lhs->total_steps != rhs->total_steps) {
    return false;
  }
  // stale_inputs
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->stale_inputs), &(rhs->stale_inputs)))
  {
    return false;
  }
  // sensors
  if (!mission_interfaces__msg__SensorStates__are_equal(
      &(lhs->sensors), &(rhs->sensors)))
  {
    return false;
  }
  // scan
  if (!sensor_msgs__msg__LaserScan__are_equal(
      &(lhs->scan), &(rhs->scan)))
  {
    return false;
  }
  // distances
  if (!std_msgs__msg__Float32MultiArray__are_equal(
      &(lhs->distances), &(rhs->distances)))
  {
    return false;
  }
  // line_values
  if (!std_msgs__msg__Float32MultiArray__are_equal(
      &(lhs->line_values), &(rhs->line_values)))
  {
    return false;
  }
  // imu
  if (!sensor_msgs__msg__Imu__are_equal(
      &(lhs->imu), &(rhs->imu)))
  {
    return false;
  }
  // odometry
  if (!nav_msgs__msg__Odometry__are_equal(
      &(lhs->odometry), &(rhs->odometry)))
  {
    return false;
  }
  // cmd_vel
  if (!geometry_msgs__msg__Twist__are_equal(
      &(lhs->cmd_vel), &(rhs->cmd_vel)))
  {
    return false;
  }
  // target
  if (!geometry_msgs__msg__PoseStamped__are_equal(
      &(lhs->target), &(rhs->target)))
  {
    return false;
  }
  // nav_status
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->nav_status), &(rhs->nav_status)))
  {
    return false;
  }
  // distance_remaining
  if (lhs->distance_remaining != rhs->distance_remaining) {
    return false;
  }
  return true;
}

bool
mission_interfaces__msg__RobotReport__copy(
  const mission_interfaces__msg__RobotReport * input,
  mission_interfaces__msg__RobotReport * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // state
  if (!rosidl_runtime_c__String__copy(
      &(input->state), &(output->state)))
  {
    return false;
  }
  // paused
  output->paused = input->paused;
  // reason
  if (!rosidl_runtime_c__String__copy(
      &(input->reason), &(output->reason)))
  {
    return false;
  }
  // interlock
  if (!rosidl_runtime_c__String__copy(
      &(input->interlock), &(output->interlock)))
  {
    return false;
  }
  // step
  output->step = input->step;
  // total_steps
  output->total_steps = input->total_steps;
  // stale_inputs
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->stale_inputs), &(output->stale_inputs)))
  {
    return false;
  }
  // sensors
  if (!mission_interfaces__msg__SensorStates__copy(
      &(input->sensors), &(output->sensors)))
  {
    return false;
  }
  // scan
  if (!sensor_msgs__msg__LaserScan__copy(
      &(input->scan), &(output->scan)))
  {
    return false;
  }
  // distances
  if (!std_msgs__msg__Float32MultiArray__copy(
      &(input->distances), &(output->distances)))
  {
    return false;
  }
  // line_values
  if (!std_msgs__msg__Float32MultiArray__copy(
      &(input->line_values), &(output->line_values)))
  {
    return false;
  }
  // imu
  if (!sensor_msgs__msg__Imu__copy(
      &(input->imu), &(output->imu)))
  {
    return false;
  }
  // odometry
  if (!nav_msgs__msg__Odometry__copy(
      &(input->odometry), &(output->odometry)))
  {
    return false;
  }
  // cmd_vel
  if (!geometry_msgs__msg__Twist__copy(
      &(input->cmd_vel), &(output->cmd_vel)))
  {
    return false;
  }
  // target
  if (!geometry_msgs__msg__PoseStamped__copy(
      &(input->target), &(output->target)))
  {
    return false;
  }
  // nav_status
  if (!rosidl_runtime_c__String__copy(
      &(input->nav_status), &(output->nav_status)))
  {
    return false;
  }
  // distance_remaining
  output->distance_remaining = input->distance_remaining;
  return true;
}

mission_interfaces__msg__RobotReport *
mission_interfaces__msg__RobotReport__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__RobotReport * msg = (mission_interfaces__msg__RobotReport *)allocator.allocate(sizeof(mission_interfaces__msg__RobotReport), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mission_interfaces__msg__RobotReport));
  bool success = mission_interfaces__msg__RobotReport__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mission_interfaces__msg__RobotReport__destroy(mission_interfaces__msg__RobotReport * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mission_interfaces__msg__RobotReport__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mission_interfaces__msg__RobotReport__Sequence__init(mission_interfaces__msg__RobotReport__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__RobotReport * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(mission_interfaces__msg__RobotReport)) {
      return false;
    }
    data = (mission_interfaces__msg__RobotReport *)allocator.zero_allocate(size, sizeof(mission_interfaces__msg__RobotReport), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mission_interfaces__msg__RobotReport__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mission_interfaces__msg__RobotReport__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
mission_interfaces__msg__RobotReport__Sequence__fini(mission_interfaces__msg__RobotReport__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      mission_interfaces__msg__RobotReport__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

mission_interfaces__msg__RobotReport__Sequence *
mission_interfaces__msg__RobotReport__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__RobotReport__Sequence * array = (mission_interfaces__msg__RobotReport__Sequence *)allocator.allocate(sizeof(mission_interfaces__msg__RobotReport__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mission_interfaces__msg__RobotReport__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mission_interfaces__msg__RobotReport__Sequence__destroy(mission_interfaces__msg__RobotReport__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mission_interfaces__msg__RobotReport__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mission_interfaces__msg__RobotReport__Sequence__are_equal(const mission_interfaces__msg__RobotReport__Sequence * lhs, const mission_interfaces__msg__RobotReport__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mission_interfaces__msg__RobotReport__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mission_interfaces__msg__RobotReport__Sequence__copy(
  const mission_interfaces__msg__RobotReport__Sequence * input,
  mission_interfaces__msg__RobotReport__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(mission_interfaces__msg__RobotReport)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(mission_interfaces__msg__RobotReport);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mission_interfaces__msg__RobotReport * data =
      (mission_interfaces__msg__RobotReport *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mission_interfaces__msg__RobotReport__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mission_interfaces__msg__RobotReport__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mission_interfaces__msg__RobotReport__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
