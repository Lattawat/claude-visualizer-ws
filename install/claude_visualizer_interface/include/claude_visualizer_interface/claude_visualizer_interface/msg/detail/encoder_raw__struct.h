// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from claude_visualizer_interface:msg/EncoderRaw.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/encoder_raw.h"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__STRUCT_H_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__STRUCT_H_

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

/// Struct defined in msg/EncoderRaw in the package claude_visualizer_interface.
/**
  * Raw quadrature encoder ticks published by micro-ROS on Teensy 4.1.
  * In Phase 1 this is published by mock_encoder.py instead.
 */
typedef struct claude_visualizer_interface__msg__EncoderRaw
{
  /// ROS 2 standard header (timestamp + frame_id)
  std_msgs__msg__Header header;
  /// cumulative tick count (signed)
  int32_t ticks;
  /// position converted from ticks
  double raw_position;
  /// microseconds since last sample
  uint32_t dt_us;
} claude_visualizer_interface__msg__EncoderRaw;

// Struct for a sequence of claude_visualizer_interface__msg__EncoderRaw.
typedef struct claude_visualizer_interface__msg__EncoderRaw__Sequence
{
  claude_visualizer_interface__msg__EncoderRaw * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} claude_visualizer_interface__msg__EncoderRaw__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__STRUCT_H_
