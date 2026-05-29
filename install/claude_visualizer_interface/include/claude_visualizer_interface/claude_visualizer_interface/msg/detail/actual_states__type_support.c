// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from claude_visualizer_interface:msg/ActualStates.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "claude_visualizer_interface/msg/detail/actual_states__rosidl_typesupport_introspection_c.h"
#include "claude_visualizer_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "claude_visualizer_interface/msg/detail/actual_states__functions.h"
#include "claude_visualizer_interface/msg/detail/actual_states__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  claude_visualizer_interface__msg__ActualStates__init(message_memory);
}

void claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_fini_function(void * message_memory)
{
  claude_visualizer_interface__msg__ActualStates__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_message_member_array[4] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(claude_visualizer_interface__msg__ActualStates, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "actual_position",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(claude_visualizer_interface__msg__ActualStates, actual_position),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "actual_velocity",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(claude_visualizer_interface__msg__ActualStates, actual_velocity),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "actual_acceleration",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(claude_visualizer_interface__msg__ActualStates, actual_acceleration),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_message_members = {
  "claude_visualizer_interface__msg",  // message namespace
  "ActualStates",  // message name
  4,  // number of fields
  sizeof(claude_visualizer_interface__msg__ActualStates),
  false,  // has_any_key_member_
  claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_message_member_array,  // message members
  claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_init_function,  // function to initialize message memory (memory has to be allocated)
  claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_message_type_support_handle = {
  0,
  &claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_message_members,
  get_message_typesupport_handle_function,
  &claude_visualizer_interface__msg__ActualStates__get_type_hash,
  &claude_visualizer_interface__msg__ActualStates__get_type_description,
  &claude_visualizer_interface__msg__ActualStates__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_claude_visualizer_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, claude_visualizer_interface, msg, ActualStates)() {
  claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_message_type_support_handle.typesupport_identifier) {
    claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &claude_visualizer_interface__msg__ActualStates__rosidl_typesupport_introspection_c__ActualStates_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
