// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from claude_visualizer_interface:msg/ActualStates.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/actual_states.h"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ACTUAL_STATES__STRUCT_H_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ACTUAL_STATES__STRUCT_H_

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

/// Struct defined in msg/ActualStates in the package claude_visualizer_interface.
/**
  * Actual robot state telemetry.
  * Phase 2: produced by mock_robot_controller.py via LSL and bridged into ROS 2 by
  * web_visualizer. Fields can be extended as the robot controller scope grows.
 */
typedef struct claude_visualizer_interface__msg__ActualStates
{
  /// timestamp assigned by the source / bridge
  std_msgs__msg__Header header;
  /// Actual states (measured / computed by the controller)
  /// actual position
  double actual_position;
  /// actual velocity
  double actual_velocity;
  /// actual acceleration
  double actual_acceleration;
} claude_visualizer_interface__msg__ActualStates;

// Struct for a sequence of claude_visualizer_interface__msg__ActualStates.
typedef struct claude_visualizer_interface__msg__ActualStates__Sequence
{
  claude_visualizer_interface__msg__ActualStates * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} claude_visualizer_interface__msg__ActualStates__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ACTUAL_STATES__STRUCT_H_
