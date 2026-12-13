// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mission_interfaces:msg/RobotControl.idl
// generated code does not contain a copyright notice
#include "mission_interfaces/msg/detail/robot_control__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `goal`
#include "geometry_msgs/msg/detail/pose_stamped__functions.h"
// Member `velocity`
#include "geometry_msgs/msg/detail/twist__functions.h"
// Member `base_device`
#include "mission_interfaces/msg/detail/base_device_control__functions.h"

bool
mission_interfaces__msg__RobotControl__init(mission_interfaces__msg__RobotControl * msg)
{
  if (!msg) {
    return false;
  }
  // command
  // goal
  if (!geometry_msgs__msg__PoseStamped__init(&msg->goal)) {
    mission_interfaces__msg__RobotControl__fini(msg);
    return false;
  }
  // velocity
  if (!geometry_msgs__msg__Twist__init(&msg->velocity)) {
    mission_interfaces__msg__RobotControl__fini(msg);
    return false;
  }
  // base_device
  if (!mission_interfaces__msg__BaseDeviceControl__init(&msg->base_device)) {
    mission_interfaces__msg__RobotControl__fini(msg);
    return false;
  }
  return true;
}

void
mission_interfaces__msg__RobotControl__fini(mission_interfaces__msg__RobotControl * msg)
{
  if (!msg) {
    return;
  }
  // command
  // goal
  geometry_msgs__msg__PoseStamped__fini(&msg->goal);
  // velocity
  geometry_msgs__msg__Twist__fini(&msg->velocity);
  // base_device
  mission_interfaces__msg__BaseDeviceControl__fini(&msg->base_device);
}

bool
mission_interfaces__msg__RobotControl__are_equal(const mission_interfaces__msg__RobotControl * lhs, const mission_interfaces__msg__RobotControl * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // command
  if (lhs->command != rhs->command) {
    return false;
  }
  // goal
  if (!geometry_msgs__msg__PoseStamped__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  // velocity
  if (!geometry_msgs__msg__Twist__are_equal(
      &(lhs->velocity), &(rhs->velocity)))
  {
    return false;
  }
  // base_device
  if (!mission_interfaces__msg__BaseDeviceControl__are_equal(
      &(lhs->base_device), &(rhs->base_device)))
  {
    return false;
  }
  return true;
}

bool
mission_interfaces__msg__RobotControl__copy(
  const mission_interfaces__msg__RobotControl * input,
  mission_interfaces__msg__RobotControl * output)
{
  if (!input || !output) {
    return false;
  }
  // command
  output->command = input->command;
  // goal
  if (!geometry_msgs__msg__PoseStamped__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  // velocity
  if (!geometry_msgs__msg__Twist__copy(
      &(input->velocity), &(output->velocity)))
  {
    return false;
  }
  // base_device
  if (!mission_interfaces__msg__BaseDeviceControl__copy(
      &(input->base_device), &(output->base_device)))
  {
    return false;
  }
  return true;
}

mission_interfaces__msg__RobotControl *
mission_interfaces__msg__RobotControl__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__RobotControl * msg = (mission_interfaces__msg__RobotControl *)allocator.allocate(sizeof(mission_interfaces__msg__RobotControl), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mission_interfaces__msg__RobotControl));
  bool success = mission_interfaces__msg__RobotControl__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mission_interfaces__msg__RobotControl__destroy(mission_interfaces__msg__RobotControl * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mission_interfaces__msg__RobotControl__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mission_interfaces__msg__RobotControl__Sequence__init(mission_interfaces__msg__RobotControl__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__RobotControl * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(mission_interfaces__msg__RobotControl)) {
      return false;
    }
    data = (mission_interfaces__msg__RobotControl *)allocator.zero_allocate(size, sizeof(mission_interfaces__msg__RobotControl), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mission_interfaces__msg__RobotControl__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mission_interfaces__msg__RobotControl__fini(&data[i - 1]);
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
mission_interfaces__msg__RobotControl__Sequence__fini(mission_interfaces__msg__RobotControl__Sequence * array)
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
      mission_interfaces__msg__RobotControl__fini(&array->data[i]);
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

mission_interfaces__msg__RobotControl__Sequence *
mission_interfaces__msg__RobotControl__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__RobotControl__Sequence * array = (mission_interfaces__msg__RobotControl__Sequence *)allocator.allocate(sizeof(mission_interfaces__msg__RobotControl__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mission_interfaces__msg__RobotControl__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mission_interfaces__msg__RobotControl__Sequence__destroy(mission_interfaces__msg__RobotControl__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mission_interfaces__msg__RobotControl__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mission_interfaces__msg__RobotControl__Sequence__are_equal(const mission_interfaces__msg__RobotControl__Sequence * lhs, const mission_interfaces__msg__RobotControl__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mission_interfaces__msg__RobotControl__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mission_interfaces__msg__RobotControl__Sequence__copy(
  const mission_interfaces__msg__RobotControl__Sequence * input,
  mission_interfaces__msg__RobotControl__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(mission_interfaces__msg__RobotControl)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(mission_interfaces__msg__RobotControl);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mission_interfaces__msg__RobotControl * data =
      (mission_interfaces__msg__RobotControl *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mission_interfaces__msg__RobotControl__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mission_interfaces__msg__RobotControl__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mission_interfaces__msg__RobotControl__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
