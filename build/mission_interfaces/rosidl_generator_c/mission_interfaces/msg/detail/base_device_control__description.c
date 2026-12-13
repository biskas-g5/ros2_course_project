// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from mission_interfaces:msg/BaseDeviceControl.idl
// generated code does not contain a copyright notice

#include "mission_interfaces/msg/detail/base_device_control__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_mission_interfaces
const rosidl_type_hash_t *
mission_interfaces__msg__BaseDeviceControl__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf1, 0xf5, 0xf5, 0x85, 0xe7, 0x5c, 0xf0, 0xcd,
      0xa8, 0x9c, 0x15, 0x3b, 0xd0, 0x9e, 0xf3, 0x8f,
      0x04, 0xab, 0x43, 0x17, 0xbf, 0x32, 0x40, 0xcd,
      0xdf, 0xc3, 0x8d, 0x46, 0xd1, 0x66, 0x71, 0x3e,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char mission_interfaces__msg__BaseDeviceControl__TYPE_NAME[] = "mission_interfaces/msg/BaseDeviceControl";

// Define type names, field names, and default values
static char mission_interfaces__msg__BaseDeviceControl__FIELD_NAME__device[] = "device";
static char mission_interfaces__msg__BaseDeviceControl__FIELD_NAME__enabled[] = "enabled";

static rosidl_runtime_c__type_description__Field mission_interfaces__msg__BaseDeviceControl__FIELDS[] = {
  {
    {mission_interfaces__msg__BaseDeviceControl__FIELD_NAME__device, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {mission_interfaces__msg__BaseDeviceControl__FIELD_NAME__enabled, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
mission_interfaces__msg__BaseDeviceControl__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {mission_interfaces__msg__BaseDeviceControl__TYPE_NAME, 40, 40},
      {mission_interfaces__msg__BaseDeviceControl__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# A single named device, e.g. headlights.\n"
  "string device\n"
  "bool enabled";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
mission_interfaces__msg__BaseDeviceControl__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {mission_interfaces__msg__BaseDeviceControl__TYPE_NAME, 40, 40},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 69, 69},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
mission_interfaces__msg__BaseDeviceControl__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *mission_interfaces__msg__BaseDeviceControl__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
