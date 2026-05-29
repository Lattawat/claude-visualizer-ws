// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from claude_visualizer_interface:msg/EncoderState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/encoder_state.h"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__STRUCT_H_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__STRUCT_H_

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

/// Struct defined in msg/EncoderState in the package claude_visualizer_interface.
/**
  * Kalman-filtered kinematic estimates published by encoder_reader node.
  * Consumers: web_visualizer node, robot_controller.py (via LSL re-pub).
 */
typedef struct claude_visualizer_interface__msg__EncoderState
{
  /// ROS 2 standard header (timestamp + frame_id)
  std_msgs__msg__Header header;
  /// estimated position
  double position;
  /// estimated velocity
  double velocity;
  /// estimated acceleration
  double acceleration;
  /// Kalman filter diagnostics (optional but useful during tuning)
  /// posterior variance — position
  double pos_variance;
  /// posterior variance — velocity
  double vel_variance;
  /// posterior variance — acceleration
  double acc_variance;
  /// Raw tick count passed through for logging / sanity checks
  int32_t raw_ticks;
} claude_visualizer_interface__msg__EncoderState;

// Struct for a sequence of claude_visualizer_interface__msg__EncoderState.
typedef struct claude_visualizer_interface__msg__EncoderState__Sequence
{
  claude_visualizer_interface__msg__EncoderState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} claude_visualizer_interface__msg__EncoderState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__STRUCT_H_
