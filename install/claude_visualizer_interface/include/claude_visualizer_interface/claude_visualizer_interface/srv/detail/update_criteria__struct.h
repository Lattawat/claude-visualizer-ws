// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from claude_visualizer_interface:srv/UpdateCriteria.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/srv/update_criteria.h"


#ifndef CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__STRUCT_H_
#define CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'criteria_json'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/UpdateCriteria in the package claude_visualizer_interface.
typedef struct claude_visualizer_interface__srv__UpdateCriteria_Request
{
  rosidl_runtime_c__String criteria_json;
} claude_visualizer_interface__srv__UpdateCriteria_Request;

// Struct for a sequence of claude_visualizer_interface__srv__UpdateCriteria_Request.
typedef struct claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence
{
  claude_visualizer_interface__srv__UpdateCriteria_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
// Member 'current_criteria_json'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/UpdateCriteria in the package claude_visualizer_interface.
typedef struct claude_visualizer_interface__srv__UpdateCriteria_Response
{
  bool success;
  rosidl_runtime_c__String message;
  rosidl_runtime_c__String current_criteria_json;
} claude_visualizer_interface__srv__UpdateCriteria_Response;

// Struct for a sequence of claude_visualizer_interface__srv__UpdateCriteria_Response.
typedef struct claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence
{
  claude_visualizer_interface__srv__UpdateCriteria_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  claude_visualizer_interface__srv__UpdateCriteria_Event__request__MAX_SIZE = 1
};
// response
enum
{
  claude_visualizer_interface__srv__UpdateCriteria_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/UpdateCriteria in the package claude_visualizer_interface.
typedef struct claude_visualizer_interface__srv__UpdateCriteria_Event
{
  service_msgs__msg__ServiceEventInfo info;
  claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence request;
  claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence response;
} claude_visualizer_interface__srv__UpdateCriteria_Event;

// Struct for a sequence of claude_visualizer_interface__srv__UpdateCriteria_Event.
typedef struct claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence
{
  claude_visualizer_interface__srv__UpdateCriteria_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__STRUCT_H_
