// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from claude_visualizer_interface:msg/EventTrigger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/event_trigger.h"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__FUNCTIONS_H_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "claude_visualizer_interface/msg/rosidl_generator_c__visibility_control.h"

#include "claude_visualizer_interface/msg/detail/event_trigger__struct.h"

/// Initialize msg/EventTrigger message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * claude_visualizer_interface__msg__EventTrigger
 * )) before or use
 * claude_visualizer_interface__msg__EventTrigger__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
bool
claude_visualizer_interface__msg__EventTrigger__init(claude_visualizer_interface__msg__EventTrigger * msg);

/// Finalize msg/EventTrigger message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
void
claude_visualizer_interface__msg__EventTrigger__fini(claude_visualizer_interface__msg__EventTrigger * msg);

/// Create msg/EventTrigger message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * claude_visualizer_interface__msg__EventTrigger__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
claude_visualizer_interface__msg__EventTrigger *
claude_visualizer_interface__msg__EventTrigger__create(void);

/// Destroy msg/EventTrigger message.
/**
 * It calls
 * claude_visualizer_interface__msg__EventTrigger__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
void
claude_visualizer_interface__msg__EventTrigger__destroy(claude_visualizer_interface__msg__EventTrigger * msg);

/// Check for msg/EventTrigger message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
bool
claude_visualizer_interface__msg__EventTrigger__are_equal(const claude_visualizer_interface__msg__EventTrigger * lhs, const claude_visualizer_interface__msg__EventTrigger * rhs);

/// Copy a msg/EventTrigger message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
bool
claude_visualizer_interface__msg__EventTrigger__copy(
  const claude_visualizer_interface__msg__EventTrigger * input,
  claude_visualizer_interface__msg__EventTrigger * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
const rosidl_type_hash_t *
claude_visualizer_interface__msg__EventTrigger__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
const rosidl_runtime_c__type_description__TypeDescription *
claude_visualizer_interface__msg__EventTrigger__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
const rosidl_runtime_c__type_description__TypeSource *
claude_visualizer_interface__msg__EventTrigger__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
const rosidl_runtime_c__type_description__TypeSource__Sequence *
claude_visualizer_interface__msg__EventTrigger__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/EventTrigger messages.
/**
 * It allocates the memory for the number of elements and calls
 * claude_visualizer_interface__msg__EventTrigger__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
bool
claude_visualizer_interface__msg__EventTrigger__Sequence__init(claude_visualizer_interface__msg__EventTrigger__Sequence * array, size_t size);

/// Finalize array of msg/EventTrigger messages.
/**
 * It calls
 * claude_visualizer_interface__msg__EventTrigger__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
void
claude_visualizer_interface__msg__EventTrigger__Sequence__fini(claude_visualizer_interface__msg__EventTrigger__Sequence * array);

/// Create array of msg/EventTrigger messages.
/**
 * It allocates the memory for the array and calls
 * claude_visualizer_interface__msg__EventTrigger__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
claude_visualizer_interface__msg__EventTrigger__Sequence *
claude_visualizer_interface__msg__EventTrigger__Sequence__create(size_t size);

/// Destroy array of msg/EventTrigger messages.
/**
 * It calls
 * claude_visualizer_interface__msg__EventTrigger__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
void
claude_visualizer_interface__msg__EventTrigger__Sequence__destroy(claude_visualizer_interface__msg__EventTrigger__Sequence * array);

/// Check for msg/EventTrigger message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
bool
claude_visualizer_interface__msg__EventTrigger__Sequence__are_equal(const claude_visualizer_interface__msg__EventTrigger__Sequence * lhs, const claude_visualizer_interface__msg__EventTrigger__Sequence * rhs);

/// Copy an array of msg/EventTrigger messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_claude_visualizer_interface
bool
claude_visualizer_interface__msg__EventTrigger__Sequence__copy(
  const claude_visualizer_interface__msg__EventTrigger__Sequence * input,
  claude_visualizer_interface__msg__EventTrigger__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__FUNCTIONS_H_
