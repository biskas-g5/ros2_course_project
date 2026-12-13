// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mission_interfaces:msg/DisplayData.idl
// generated code does not contain a copyright notice
#include "mission_interfaces/msg/detail/display_data__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `state`
// Member `stale_inputs`
#include "rosidl_runtime_c/string_functions.h"
// Member `distances`
// Member `line_values`
// Member `motor_speeds`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `imu`
#include "sensor_msgs/msg/detail/imu__functions.h"

bool
mission_interfaces__msg__DisplayData__init(mission_interfaces__msg__DisplayData * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    mission_interfaces__msg__DisplayData__fini(msg);
    return false;
  }
  // state
  if (!rosidl_runtime_c__String__init(&msg->state)) {
    mission_interfaces__msg__DisplayData__fini(msg);
    return false;
  }
  // paused
  // stale_inputs
  if (!rosidl_runtime_c__String__Sequence__init(&msg->stale_inputs, 0)) {
    mission_interfaces__msg__DisplayData__fini(msg);
    return false;
  }
  // distances
  if (!rosidl_runtime_c__float__Sequence__init(&msg->distances, 0)) {
    mission_interfaces__msg__DisplayData__fini(msg);
    return false;
  }
  // line_values
  if (!rosidl_runtime_c__float__Sequence__init(&msg->line_values, 0)) {
    mission_interfaces__msg__DisplayData__fini(msg);
    return false;
  }
  // motor_speeds
  if (!rosidl_runtime_c__float__Sequence__init(&msg->motor_speeds, 0)) {
    mission_interfaces__msg__DisplayData__fini(msg);
    return false;
  }
  // imu
  if (!sensor_msgs__msg__Imu__init(&msg->imu)) {
    mission_interfaces__msg__DisplayData__fini(msg);
    return false;
  }
  return true;
}

void
mission_interfaces__msg__DisplayData__fini(mission_interfaces__msg__DisplayData * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // state
  rosidl_runtime_c__String__fini(&msg->state);
  // paused
  // stale_inputs
  rosidl_runtime_c__String__Sequence__fini(&msg->stale_inputs);
  // distances
  rosidl_runtime_c__float__Sequence__fini(&msg->distances);
  // line_values
  rosidl_runtime_c__float__Sequence__fini(&msg->line_values);
  // motor_speeds
  rosidl_runtime_c__float__Sequence__fini(&msg->motor_speeds);
  // imu
  sensor_msgs__msg__Imu__fini(&msg->imu);
}

bool
mission_interfaces__msg__DisplayData__are_equal(const mission_interfaces__msg__DisplayData * lhs, const mission_interfaces__msg__DisplayData * rhs)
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
  // stale_inputs
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->stale_inputs), &(rhs->stale_inputs)))
  {
    return false;
  }
  // distances
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->distances), &(rhs->distances)))
  {
    return false;
  }
  // line_values
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->line_values), &(rhs->line_values)))
  {
    return false;
  }
  // motor_speeds
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->motor_speeds), &(rhs->motor_speeds)))
  {
    return false;
  }
  // imu
  if (!sensor_msgs__msg__Imu__are_equal(
      &(lhs->imu), &(rhs->imu)))
  {
    return false;
  }
  return true;
}

bool
mission_interfaces__msg__DisplayData__copy(
  const mission_interfaces__msg__DisplayData * input,
  mission_interfaces__msg__DisplayData * output)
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
  // stale_inputs
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->stale_inputs), &(output->stale_inputs)))
  {
    return false;
  }
  // distances
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->distances), &(output->distances)))
  {
    return false;
  }
  // line_values
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->line_values), &(output->line_values)))
  {
    return false;
  }
  // motor_speeds
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->motor_speeds), &(output->motor_speeds)))
  {
    return false;
  }
  // imu
  if (!sensor_msgs__msg__Imu__copy(
      &(input->imu), &(output->imu)))
  {
    return false;
  }
  return true;
}

mission_interfaces__msg__DisplayData *
mission_interfaces__msg__DisplayData__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__DisplayData * msg = (mission_interfaces__msg__DisplayData *)allocator.allocate(sizeof(mission_interfaces__msg__DisplayData), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mission_interfaces__msg__DisplayData));
  bool success = mission_interfaces__msg__DisplayData__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mission_interfaces__msg__DisplayData__destroy(mission_interfaces__msg__DisplayData * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mission_interfaces__msg__DisplayData__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mission_interfaces__msg__DisplayData__Sequence__init(mission_interfaces__msg__DisplayData__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__DisplayData * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(mission_interfaces__msg__DisplayData)) {
      return false;
    }
    data = (mission_interfaces__msg__DisplayData *)allocator.zero_allocate(size, sizeof(mission_interfaces__msg__DisplayData), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mission_interfaces__msg__DisplayData__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mission_interfaces__msg__DisplayData__fini(&data[i - 1]);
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
mission_interfaces__msg__DisplayData__Sequence__fini(mission_interfaces__msg__DisplayData__Sequence * array)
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
      mission_interfaces__msg__DisplayData__fini(&array->data[i]);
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

mission_interfaces__msg__DisplayData__Sequence *
mission_interfaces__msg__DisplayData__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__DisplayData__Sequence * array = (mission_interfaces__msg__DisplayData__Sequence *)allocator.allocate(sizeof(mission_interfaces__msg__DisplayData__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mission_interfaces__msg__DisplayData__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mission_interfaces__msg__DisplayData__Sequence__destroy(mission_interfaces__msg__DisplayData__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mission_interfaces__msg__DisplayData__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mission_interfaces__msg__DisplayData__Sequence__are_equal(const mission_interfaces__msg__DisplayData__Sequence * lhs, const mission_interfaces__msg__DisplayData__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mission_interfaces__msg__DisplayData__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mission_interfaces__msg__DisplayData__Sequence__copy(
  const mission_interfaces__msg__DisplayData__Sequence * input,
  mission_interfaces__msg__DisplayData__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(mission_interfaces__msg__DisplayData)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(mission_interfaces__msg__DisplayData);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mission_interfaces__msg__DisplayData * data =
      (mission_interfaces__msg__DisplayData *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mission_interfaces__msg__DisplayData__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mission_interfaces__msg__DisplayData__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mission_interfaces__msg__DisplayData__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
