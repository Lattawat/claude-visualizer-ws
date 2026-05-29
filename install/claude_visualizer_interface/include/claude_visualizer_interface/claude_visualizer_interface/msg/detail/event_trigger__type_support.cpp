// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from claude_visualizer_interface:msg/EventTrigger.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "claude_visualizer_interface/msg/detail/event_trigger__functions.h"
#include "claude_visualizer_interface/msg/detail/event_trigger__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace claude_visualizer_interface
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void EventTrigger_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) claude_visualizer_interface::msg::EventTrigger(_init);
}

void EventTrigger_fini_function(void * message_memory)
{
  auto typed_message = static_cast<claude_visualizer_interface::msg::EventTrigger *>(message_memory);
  typed_message->~EventTrigger();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember EventTrigger_message_member_array[2] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(claude_visualizer_interface::msg::EventTrigger, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "event",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(claude_visualizer_interface::msg::EventTrigger, event),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers EventTrigger_message_members = {
  "claude_visualizer_interface::msg",  // message namespace
  "EventTrigger",  // message name
  2,  // number of fields
  sizeof(claude_visualizer_interface::msg::EventTrigger),
  false,  // has_any_key_member_
  EventTrigger_message_member_array,  // message members
  EventTrigger_init_function,  // function to initialize message memory (memory has to be allocated)
  EventTrigger_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t EventTrigger_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &EventTrigger_message_members,
  get_message_typesupport_handle_function,
  &claude_visualizer_interface__msg__EventTrigger__get_type_hash,
  &claude_visualizer_interface__msg__EventTrigger__get_type_description,
  &claude_visualizer_interface__msg__EventTrigger__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace claude_visualizer_interface


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<claude_visualizer_interface::msg::EventTrigger>()
{
  return &::claude_visualizer_interface::msg::rosidl_typesupport_introspection_cpp::EventTrigger_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, claude_visualizer_interface, msg, EventTrigger)() {
  return &::claude_visualizer_interface::msg::rosidl_typesupport_introspection_cpp::EventTrigger_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
