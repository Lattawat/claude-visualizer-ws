// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from claude_visualizer_interface:msg/EncoderRaw.idl
// generated code does not contain a copyright notice
#include "claude_visualizer_interface/msg/detail/encoder_raw__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
claude_visualizer_interface__msg__EncoderRaw__init(claude_visualizer_interface__msg__EncoderRaw * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    claude_visualizer_interface__msg__EncoderRaw__fini(msg);
    return false;
  }
  // ticks
  // raw_position
  // dt_us
  return true;
}

void
claude_visualizer_interface__msg__EncoderRaw__fini(claude_visualizer_interface__msg__EncoderRaw * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // ticks
  // raw_position
  // dt_us
}

bool
claude_visualizer_interface__msg__EncoderRaw__are_equal(const claude_visualizer_interface__msg__EncoderRaw * lhs, const claude_visualizer_interface__msg__EncoderRaw * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // ticks
  if (lhs->ticks != rhs->ticks) {
    return false;
  }
  // raw_position
  if (lhs->raw_position != rhs->raw_position) {
    return false;
  }
  // dt_us
  if (lhs->dt_us != rhs->dt_us) {
    return false;
  }
  return true;
}

bool
claude_visualizer_interface__msg__EncoderRaw__copy(
  const claude_visualizer_interface__msg__EncoderRaw * input,
  claude_visualizer_interface__msg__EncoderRaw * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // ticks
  output->ticks = input->ticks;
  // raw_position
  output->raw_position = input->raw_position;
  // dt_us
  output->dt_us = input->dt_us;
  return true;
}

claude_visualizer_interface__msg__EncoderRaw *
claude_visualizer_interface__msg__EncoderRaw__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__msg__EncoderRaw * msg = (claude_visualizer_interface__msg__EncoderRaw *)allocator.allocate(sizeof(claude_visualizer_interface__msg__EncoderRaw), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(claude_visualizer_interface__msg__EncoderRaw));
  bool success = claude_visualizer_interface__msg__EncoderRaw__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
claude_visualizer_interface__msg__EncoderRaw__destroy(claude_visualizer_interface__msg__EncoderRaw * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    claude_visualizer_interface__msg__EncoderRaw__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
claude_visualizer_interface__msg__EncoderRaw__Sequence__init(claude_visualizer_interface__msg__EncoderRaw__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__msg__EncoderRaw * data = NULL;

  if (size) {
    data = (claude_visualizer_interface__msg__EncoderRaw *)allocator.zero_allocate(size, sizeof(claude_visualizer_interface__msg__EncoderRaw), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = claude_visualizer_interface__msg__EncoderRaw__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        claude_visualizer_interface__msg__EncoderRaw__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
claude_visualizer_interface__msg__EncoderRaw__Sequence__fini(claude_visualizer_interface__msg__EncoderRaw__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      claude_visualizer_interface__msg__EncoderRaw__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

claude_visualizer_interface__msg__EncoderRaw__Sequence *
claude_visualizer_interface__msg__EncoderRaw__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__msg__EncoderRaw__Sequence * array = (claude_visualizer_interface__msg__EncoderRaw__Sequence *)allocator.allocate(sizeof(claude_visualizer_interface__msg__EncoderRaw__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = claude_visualizer_interface__msg__EncoderRaw__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
claude_visualizer_interface__msg__EncoderRaw__Sequence__destroy(claude_visualizer_interface__msg__EncoderRaw__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    claude_visualizer_interface__msg__EncoderRaw__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
claude_visualizer_interface__msg__EncoderRaw__Sequence__are_equal(const claude_visualizer_interface__msg__EncoderRaw__Sequence * lhs, const claude_visualizer_interface__msg__EncoderRaw__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!claude_visualizer_interface__msg__EncoderRaw__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
claude_visualizer_interface__msg__EncoderRaw__Sequence__copy(
  const claude_visualizer_interface__msg__EncoderRaw__Sequence * input,
  claude_visualizer_interface__msg__EncoderRaw__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(claude_visualizer_interface__msg__EncoderRaw);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    claude_visualizer_interface__msg__EncoderRaw * data =
      (claude_visualizer_interface__msg__EncoderRaw *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!claude_visualizer_interface__msg__EncoderRaw__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          claude_visualizer_interface__msg__EncoderRaw__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!claude_visualizer_interface__msg__EncoderRaw__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
