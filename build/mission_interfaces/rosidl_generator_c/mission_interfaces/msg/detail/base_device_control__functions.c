// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mission_interfaces:msg/BaseDeviceControl.idl
// generated code does not contain a copyright notice
#include "mission_interfaces/msg/detail/base_device_control__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `device`
#include "rosidl_runtime_c/string_functions.h"

bool
mission_interfaces__msg__BaseDeviceControl__init(mission_interfaces__msg__BaseDeviceControl * msg)
{
  if (!msg) {
    return false;
  }
  // device
  if (!rosidl_runtime_c__String__init(&msg->device)) {
    mission_interfaces__msg__BaseDeviceControl__fini(msg);
    return false;
  }
  // enabled
  return true;
}

void
mission_interfaces__msg__BaseDeviceControl__fini(mission_interfaces__msg__BaseDeviceControl * msg)
{
  if (!msg) {
    return;
  }
  // device
  rosidl_runtime_c__String__fini(&msg->device);
  // enabled
}

bool
mission_interfaces__msg__BaseDeviceControl__are_equal(const mission_interfaces__msg__BaseDeviceControl * lhs, const mission_interfaces__msg__BaseDeviceControl * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // device
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->device), &(rhs->device)))
  {
    return false;
  }
  // enabled
  if (lhs->enabled != rhs->enabled) {
    return false;
  }
  return true;
}

bool
mission_interfaces__msg__BaseDeviceControl__copy(
  const mission_interfaces__msg__BaseDeviceControl * input,
  mission_interfaces__msg__BaseDeviceControl * output)
{
  if (!input || !output) {
    return false;
  }
  // device
  if (!rosidl_runtime_c__String__copy(
      &(input->device), &(output->device)))
  {
    return false;
  }
  // enabled
  output->enabled = input->enabled;
  return true;
}

mission_interfaces__msg__BaseDeviceControl *
mission_interfaces__msg__BaseDeviceControl__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__BaseDeviceControl * msg = (mission_interfaces__msg__BaseDeviceControl *)allocator.allocate(sizeof(mission_interfaces__msg__BaseDeviceControl), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mission_interfaces__msg__BaseDeviceControl));
  bool success = mission_interfaces__msg__BaseDeviceControl__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mission_interfaces__msg__BaseDeviceControl__destroy(mission_interfaces__msg__BaseDeviceControl * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mission_interfaces__msg__BaseDeviceControl__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mission_interfaces__msg__BaseDeviceControl__Sequence__init(mission_interfaces__msg__BaseDeviceControl__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__BaseDeviceControl * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(mission_interfaces__msg__BaseDeviceControl)) {
      return false;
    }
    data = (mission_interfaces__msg__BaseDeviceControl *)allocator.zero_allocate(size, sizeof(mission_interfaces__msg__BaseDeviceControl), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mission_interfaces__msg__BaseDeviceControl__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mission_interfaces__msg__BaseDeviceControl__fini(&data[i - 1]);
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
mission_interfaces__msg__BaseDeviceControl__Sequence__fini(mission_interfaces__msg__BaseDeviceControl__Sequence * array)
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
      mission_interfaces__msg__BaseDeviceControl__fini(&array->data[i]);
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

mission_interfaces__msg__BaseDeviceControl__Sequence *
mission_interfaces__msg__BaseDeviceControl__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mission_interfaces__msg__BaseDeviceControl__Sequence * array = (mission_interfaces__msg__BaseDeviceControl__Sequence *)allocator.allocate(sizeof(mission_interfaces__msg__BaseDeviceControl__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mission_interfaces__msg__BaseDeviceControl__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mission_interfaces__msg__BaseDeviceControl__Sequence__destroy(mission_interfaces__msg__BaseDeviceControl__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mission_interfaces__msg__BaseDeviceControl__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mission_interfaces__msg__BaseDeviceControl__Sequence__are_equal(const mission_interfaces__msg__BaseDeviceControl__Sequence * lhs, const mission_interfaces__msg__BaseDeviceControl__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mission_interfaces__msg__BaseDeviceControl__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mission_interfaces__msg__BaseDeviceControl__Sequence__copy(
  const mission_interfaces__msg__BaseDeviceControl__Sequence * input,
  mission_interfaces__msg__BaseDeviceControl__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(mission_interfaces__msg__BaseDeviceControl)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(mission_interfaces__msg__BaseDeviceControl);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mission_interfaces__msg__BaseDeviceControl * data =
      (mission_interfaces__msg__BaseDeviceControl *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mission_interfaces__msg__BaseDeviceControl__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mission_interfaces__msg__BaseDeviceControl__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mission_interfaces__msg__BaseDeviceControl__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
