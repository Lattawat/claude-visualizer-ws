// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from claude_visualizer_interface:msg/ExperimentEval.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/experiment_eval.h"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__STRUCT_H_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__STRUCT_H_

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
// Member 'action'
// Member 'data'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ExperimentEval in the package claude_visualizer_interface.
typedef struct claude_visualizer_interface__msg__ExperimentEval
{
  std_msgs__msg__Header header;
  /// experiment type: point_to_point | pick_place | performance | precision
  rosidl_runtime_c__String action;
  /// JSON metrics (eval_live) or summary with pass/fail (eval_summary)
  rosidl_runtime_c__String data;
} claude_visualizer_interface__msg__ExperimentEval;

// Struct for a sequence of claude_visualizer_interface__msg__ExperimentEval.
typedef struct claude_visualizer_interface__msg__ExperimentEval__Sequence
{
  claude_visualizer_interface__msg__ExperimentEval * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} claude_visualizer_interface__msg__ExperimentEval__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__STRUCT_H_
