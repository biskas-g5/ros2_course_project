// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mission_interfaces:msg/SensorStates.idl
// generated code does not contain a copyright notice
#include "mission_interfaces/msg/detail/sensor_states__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `battery`
#include "sensor_msgs/msg/detail/battery_state__functions.h"
// Member `motor_speeds`
// Member `device_states`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `device_names`
// Member `faults`
#include "rosidl_runtime_c/string_functions.h"

bool
mission_interfaces__msg__SensorStates__init(mission_interfaces__msg__SensorStates * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    mission_interfaces__msg__SensorStates__fini(msg);
    return false;
  }
  // lid_valid
  // lid_open
  // battery
  if (!sensor_msgs__msg__BatteryState__init(&msg->battery)) {
    mission_interfaces__msg__SensorStates__fini(msg);
    return false;
  }
  // motor_speeds
  if (!rosidl_runtime_c__float__Sequence__init(&msg->motor_speeds, 0)) {
    mission_interfaces__msg__SensorStates__fini(msg);
    return false;
  }
  // device_names
  if (!rosidl_runtime_c__String__Sequence__init(&msg->device_names, 0)) {
    mission_interfaces__msg__SensorStates__fini(msg);
    return false;
  }
  // device_states
  if (!rosidl_runtime_c__boolean__Sequence__init(&msg->device_states, 0)) {
    mission_interfaces__msg__SensorStates__fini(msg);
    return false;
  }
  // faults
  if (!rosidl_runtime_c__String__Sequence__init(&msg->faults, 0)) {
    mission_interfaces__msg__SensorStates__fini(msg);
    return false;
  }
  return true;
}

void
mission_interfaces__msg__SensorStates__fini(mission_interfaces__msg__SensorStates * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // lid_valid
  // lid_open
  // battery
  sensor_msgs__msg__BatteryState__fini(&msg->battery);
  // motor_speeds
  rosidl_runtime_c__float__Sequence__fini(&msg->motor_speeds);
  // device_names
  rosidl_runtime_c__String__Sequence__fini(&msg->device_names);
  // device_states
  rosidl_runtime_c__boolean__Sequence__fini(&msg->device_states);
  // faults
  rosidl_runtime_c__String__Sequence__fini(&msg->faults);
}

bool
mission_interfaces__msg__SensorStates__are_equal(const mission_interfaces__msg__SensorStates * lhs, const mission_interfaces__msg__SensorStates * rhs)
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
  // lid_valid
  if (lhs->lid_valid != rhs->lid_valid) {
    return false;
  }
  // lid_open
  if (lhs->lid_open != rhs->lid_open) {
    return false;
  }
  // battery
  if (!sensor_msgs__msg__BatteryState__are_equal(
      &(lhs->battery), &(rhs->battery)))
  {
    return false;
  }
  // motor_speeds
  if (!rosidl_runtime_c__float__Sequence__are_equal(
      &(lhs->motor_speeds), &(rhs->motor_speeds)))
  {
    return false;
  }
  // device_names
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->device_names), &(rhs->device_names)))
  {
    return false;
  }
  // device_states
  if (!rosidl_runtime_c__boolean__Sequence__are_equal(
      &(lhs->device_states), &(rhs->device_states)))
  {
    return false;
  }
  // faults
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->faults), &(rhs->faults)))
  {
    return false;
  }
  return true;
}

bool
mission_interfaces__msg__SensorStates__copy(
  const mission_interfaces__msg__SensorStates * input,
  mission_interfaces__msg__SensorStates * output)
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
  // lid_valid
  output->lid_valid = input->lid_valid;
  // lid_open
  output->lid_open = input->lid_open;
  // battery
  if (!sensor_msgs__msg__BatteryState__copy(
      &(input->battery), &(output->battery)))
  {
    return false;
  }
  // motor_speeds
  if (!rosidl_runtime_c__float__Sequence__copy(
      &(input->motor_speeds), &(output->motor_speeds)))
  {
    return false;
  }
  // device_names
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->device_names), &(output->device_names)))
  {
    return false;
  }
  // device_states
  if (!rosidl_runtime_c__boolean__Sequence__copy(
      &(input->device_states), &(output->device_states)))
  {
    return false;
  }
  // faults
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->faults), &(output->faults)))
  {
    return false;
  }
  return true;
}

mission_interfaces__msg__SensorStates *
mission_interfaces__msg__SensorStates__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__SensorStates * msg = (mission_interfaces__msg__SensorStates *)allocator.allocate(sizeof(mission_interfaces__msg__SensorStates), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mission_interfaces__msg__SensorStates));
  bool success = mission_interfaces__msg__SensorStates__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mission_interfaces__msg__SensorStates__destroy(mission_interfaces__msg__SensorStates * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mission_interfaces__msg__SensorStates__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mission_interfaces__msg__SensorStates__Sequence__init(mission_interfaces__msg__SensorStates__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__SensorStates * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(mission_interfaces__msg__SensorStates)) {
      return false;
    }
    data = (mission_interfaces__msg__SensorStates *)allocator.zero_allocate(size, sizeof(mission_interfaces__msg__SensorStates), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mission_interfaces__msg__SensorStates__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mission_interfaces__msg__SensorStates__fini(&data[i - 1]);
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
mission_interfaces__msg__SensorStates__Sequence__fini(mission_interfaces__msg__SensorStates__Sequence * array)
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
      mission_interfaces__msg__SensorStates__fini(&array->data[i]);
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

mission_interfaces__msg__SensorStates__Sequence *
mission_interfaces__msg__SensorStates__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__SensorStates__Sequence * array = (mission_interfaces__msg__SensorStates__Sequence *)allocator.allocate(sizeof(mission_interfaces__msg__SensorStates__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mission_interfaces__msg__SensorStates__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mission_interfaces__msg__SensorStates__Sequence__destroy(mission_interfaces__msg__SensorStates__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mission_interfaces__msg__SensorStates__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mission_interfaces__msg__SensorStates__Sequence__are_equal(const mission_interfaces__msg__SensorStates__Sequence * lhs, const mission_interfaces__msg__SensorStates__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mission_interfaces__msg__SensorStates__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mission_interfaces__msg__SensorStates__Sequence__copy(
  const mission_interfaces__msg__SensorStates__Sequence * input,
  mission_interfaces__msg__SensorStates__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(mission_interfaces__msg__SensorStates)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(mission_interfaces__msg__SensorStates);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mission_interfaces__msg__SensorStates * data =
      (mission_interfaces__msg__SensorStates *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mission_interfaces__msg__SensorStates__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mission_interfaces__msg__SensorStates__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mission_interfaces__msg__SensorStates__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
