// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from claude_visualizer_interface:msg/EncoderState.idl
// generated code does not contain a copyright notice
#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "claude_visualizer_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "claude_visualizer_interface/msg/detail/encoder_state__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_claude_visualizer_interface
bool cdr_serialize_claude_visualizer_interface__msg__EncoderState(
  const claude_visualizer_interface__msg__EncoderState * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_claude_visualizer_interface
bool cdr_deserialize_claude_visualizer_interface__msg__EncoderState(
  eprosima::fastcdr::Cdr &,
  claude_visualizer_interface__msg__EncoderState * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_claude_visualizer_interface
size_t get_serialized_size_claude_visualizer_interface__msg__EncoderState(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_claude_visualizer_interface
size_t max_serialized_size_claude_visualizer_interface__msg__EncoderState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_claude_visualizer_interface
bool cdr_serialize_key_claude_visualizer_interface__msg__EncoderState(
  const claude_visualizer_interface__msg__EncoderState * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_claude_visualizer_interface
size_t get_serialized_size_key_claude_visualizer_interface__msg__EncoderState(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_claude_visualizer_interface
size_t max_serialized_size_key_claude_visualizer_interface__msg__EncoderState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_claude_visualizer_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, claude_visualizer_interface, msg, EncoderState)();

#ifdef __cplusplus
}
#endif

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
