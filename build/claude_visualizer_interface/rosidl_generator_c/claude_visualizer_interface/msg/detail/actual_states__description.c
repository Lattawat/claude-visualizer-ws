// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from claude_visualizer_interface:msg/ActualStates.idl
// generated code does not contain a copyright notice

#include "claude_visualizer_interface/msg/detail/actual_states__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
const rosidl_type_hash_t *
claude_visualizer_interface__msg__ActualStates__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x44, 0x80, 0x7e, 0x27, 0x88, 0xcc, 0x49, 0x4e,
      0x6a, 0x65, 0x59, 0x57, 0x4e, 0x5d, 0x9e, 0x5d,
      0x6b, 0x8d, 0x3e, 0x4a, 0x2b, 0x21, 0x09, 0xd2,
      0x19, 0xd6, 0x22, 0x6c, 0x2c, 0x8b, 0x9a, 0xc2,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "std_msgs/msg/detail/header__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char claude_visualizer_interface__msg__ActualStates__TYPE_NAME[] = "claude_visualizer_interface/msg/ActualStates";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char claude_visualizer_interface__msg__ActualStates__FIELD_NAME__header[] = "header";
static char claude_visualizer_interface__msg__ActualStates__FIELD_NAME__actual_position[] = "actual_position";
static char claude_visualizer_interface__msg__ActualStates__FIELD_NAME__actual_velocity[] = "actual_velocity";
static char claude_visualizer_interface__msg__ActualStates__FIELD_NAME__actual_acceleration[] = "actual_acceleration";

static rosidl_runtime_c__type_description__Field claude_visualizer_interface__msg__ActualStates__FIELDS[] = {
  {
    {claude_visualizer_interface__msg__ActualStates__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {claude_visualizer_interface__msg__ActualStates__FIELD_NAME__actual_position, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {claude_visualizer_interface__msg__ActualStates__FIELD_NAME__actual_velocity, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {claude_visualizer_interface__msg__ActualStates__FIELD_NAME__actual_acceleration, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription claude_visualizer_interface__msg__ActualStates__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
claude_visualizer_interface__msg__ActualStates__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {claude_visualizer_interface__msg__ActualStates__TYPE_NAME, 44, 44},
      {claude_visualizer_interface__msg__ActualStates__FIELDS, 4, 4},
    },
    {claude_visualizer_interface__msg__ActualStates__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Actual robot state telemetry.\n"
  "# Phase 2: produced by mock_robot_controller.py via LSL and bridged into ROS 2 by\n"
  "# web_visualizer. Fields can be extended as the robot controller scope grows.\n"
  "\n"
  "std_msgs/Header header          # timestamp assigned by the source / bridge\n"
  "\n"
  "# Actual states (measured / computed by the controller)\n"
  "float64 actual_position         # actual position     [rad or m]\n"
  "float64 actual_velocity         # actual velocity     [rad/s or m/s]\n"
  "float64 actual_acceleration     # actual acceleration [rad/s\\xc2\\xb2 or m/s\\xc2\\xb2]";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
claude_visualizer_interface__msg__ActualStates__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {claude_visualizer_interface__msg__ActualStates__TYPE_NAME, 44, 44},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 531, 531},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
claude_visualizer_interface__msg__ActualStates__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *claude_visualizer_interface__msg__ActualStates__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
