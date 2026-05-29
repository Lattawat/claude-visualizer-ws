// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from claude_visualizer_interface:msg/EventTrigger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/event_trigger.h"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__STRUCT_H_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'event'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/EventTrigger in the package claude_visualizer_interface.
/**
  * Trigger signal from robot_controller.py via LSL marker stream,
  * bridged into ROS 2 by web_visualizer node.
 */
typedef struct claude_visualizer_interface__msg__EventTrigger
{
  /// timestamp assigned by the bridge on receipt
  std_msgs__msg__Header header;
  /// Full JSON payload string. Must contain an "event" key
  /// (the type discriminator). All other keys are event-specific.
  rosidl_runtime_c__String event;
} claude_visualizer_interface__msg__EventTrigger;

// Struct for a sequence of claude_visualizer_interface__msg__EventTrigger.
typedef struct claude_visualizer_interface__msg__EventTrigger__Sequence
{
  claude_visualizer_interface__msg__EventTrigger * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} claude_visualizer_interface__msg__EventTrigger__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__STRUCT_H_
