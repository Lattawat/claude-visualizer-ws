// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from claude_visualizer_interface:srv/UpdateCriteria.idl
// generated code does not contain a copyright notice
#include "claude_visualizer_interface/srv/detail/update_criteria__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `criteria_json`
#include "rosidl_runtime_c/string_functions.h"

bool
claude_visualizer_interface__srv__UpdateCriteria_Request__init(claude_visualizer_interface__srv__UpdateCriteria_Request * msg)
{
  if (!msg) {
    return false;
  }
  // criteria_json
  if (!rosidl_runtime_c__String__init(&msg->criteria_json)) {
    claude_visualizer_interface__srv__UpdateCriteria_Request__fini(msg);
    return false;
  }
  return true;
}

void
claude_visualizer_interface__srv__UpdateCriteria_Request__fini(claude_visualizer_interface__srv__UpdateCriteria_Request * msg)
{
  if (!msg) {
    return;
  }
  // criteria_json
  rosidl_runtime_c__String__fini(&msg->criteria_json);
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Request__are_equal(const claude_visualizer_interface__srv__UpdateCriteria_Request * lhs, const claude_visualizer_interface__srv__UpdateCriteria_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // criteria_json
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->criteria_json), &(rhs->criteria_json)))
  {
    return false;
  }
  return true;
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Request__copy(
  const claude_visualizer_interface__srv__UpdateCriteria_Request * input,
  claude_visualizer_interface__srv__UpdateCriteria_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // criteria_json
  if (!rosidl_runtime_c__String__copy(
      &(input->criteria_json), &(output->criteria_json)))
  {
    return false;
  }
  return true;
}

claude_visualizer_interface__srv__UpdateCriteria_Request *
claude_visualizer_interface__srv__UpdateCriteria_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__srv__UpdateCriteria_Request * msg = (claude_visualizer_interface__srv__UpdateCriteria_Request *)allocator.allocate(sizeof(claude_visualizer_interface__srv__UpdateCriteria_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(claude_visualizer_interface__srv__UpdateCriteria_Request));
  bool success = claude_visualizer_interface__srv__UpdateCriteria_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
claude_visualizer_interface__srv__UpdateCriteria_Request__destroy(claude_visualizer_interface__srv__UpdateCriteria_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    claude_visualizer_interface__srv__UpdateCriteria_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__init(claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__srv__UpdateCriteria_Request * data = NULL;

  if (size) {
    data = (claude_visualizer_interface__srv__UpdateCriteria_Request *)allocator.zero_allocate(size, sizeof(claude_visualizer_interface__srv__UpdateCriteria_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = claude_visualizer_interface__srv__UpdateCriteria_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        claude_visualizer_interface__srv__UpdateCriteria_Request__fini(&data[i - 1]);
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
claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__fini(claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence * array)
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
      claude_visualizer_interface__srv__UpdateCriteria_Request__fini(&array->data[i]);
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

claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence *
claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence * array = (claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence *)allocator.allocate(sizeof(claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__destroy(claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__are_equal(const claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence * lhs, const claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!claude_visualizer_interface__srv__UpdateCriteria_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__copy(
  const claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence * input,
  claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(claude_visualizer_interface__srv__UpdateCriteria_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    claude_visualizer_interface__srv__UpdateCriteria_Request * data =
      (claude_visualizer_interface__srv__UpdateCriteria_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!claude_visualizer_interface__srv__UpdateCriteria_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          claude_visualizer_interface__srv__UpdateCriteria_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!claude_visualizer_interface__srv__UpdateCriteria_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// Member `current_criteria_json`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
claude_visualizer_interface__srv__UpdateCriteria_Response__init(claude_visualizer_interface__srv__UpdateCriteria_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    claude_visualizer_interface__srv__UpdateCriteria_Response__fini(msg);
    return false;
  }
  // current_criteria_json
  if (!rosidl_runtime_c__String__init(&msg->current_criteria_json)) {
    claude_visualizer_interface__srv__UpdateCriteria_Response__fini(msg);
    return false;
  }
  return true;
}

void
claude_visualizer_interface__srv__UpdateCriteria_Response__fini(claude_visualizer_interface__srv__UpdateCriteria_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // current_criteria_json
  rosidl_runtime_c__String__fini(&msg->current_criteria_json);
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Response__are_equal(const claude_visualizer_interface__srv__UpdateCriteria_Response * lhs, const claude_visualizer_interface__srv__UpdateCriteria_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // current_criteria_json
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->current_criteria_json), &(rhs->current_criteria_json)))
  {
    return false;
  }
  return true;
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Response__copy(
  const claude_visualizer_interface__srv__UpdateCriteria_Response * input,
  claude_visualizer_interface__srv__UpdateCriteria_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // current_criteria_json
  if (!rosidl_runtime_c__String__copy(
      &(input->current_criteria_json), &(output->current_criteria_json)))
  {
    return false;
  }
  return true;
}

claude_visualizer_interface__srv__UpdateCriteria_Response *
claude_visualizer_interface__srv__UpdateCriteria_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__srv__UpdateCriteria_Response * msg = (claude_visualizer_interface__srv__UpdateCriteria_Response *)allocator.allocate(sizeof(claude_visualizer_interface__srv__UpdateCriteria_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(claude_visualizer_interface__srv__UpdateCriteria_Response));
  bool success = claude_visualizer_interface__srv__UpdateCriteria_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
claude_visualizer_interface__srv__UpdateCriteria_Response__destroy(claude_visualizer_interface__srv__UpdateCriteria_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    claude_visualizer_interface__srv__UpdateCriteria_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__init(claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__srv__UpdateCriteria_Response * data = NULL;

  if (size) {
    data = (claude_visualizer_interface__srv__UpdateCriteria_Response *)allocator.zero_allocate(size, sizeof(claude_visualizer_interface__srv__UpdateCriteria_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = claude_visualizer_interface__srv__UpdateCriteria_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        claude_visualizer_interface__srv__UpdateCriteria_Response__fini(&data[i - 1]);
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
claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__fini(claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence * array)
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
      claude_visualizer_interface__srv__UpdateCriteria_Response__fini(&array->data[i]);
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

claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence *
claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence * array = (claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence *)allocator.allocate(sizeof(claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__destroy(claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__are_equal(const claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence * lhs, const claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!claude_visualizer_interface__srv__UpdateCriteria_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__copy(
  const claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence * input,
  claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(claude_visualizer_interface__srv__UpdateCriteria_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    claude_visualizer_interface__srv__UpdateCriteria_Response * data =
      (claude_visualizer_interface__srv__UpdateCriteria_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!claude_visualizer_interface__srv__UpdateCriteria_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          claude_visualizer_interface__srv__UpdateCriteria_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!claude_visualizer_interface__srv__UpdateCriteria_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "claude_visualizer_interface/srv/detail/update_criteria__functions.h"

bool
claude_visualizer_interface__srv__UpdateCriteria_Event__init(claude_visualizer_interface__srv__UpdateCriteria_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    claude_visualizer_interface__srv__UpdateCriteria_Event__fini(msg);
    return false;
  }
  // request
  if (!claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__init(&msg->request, 0)) {
    claude_visualizer_interface__srv__UpdateCriteria_Event__fini(msg);
    return false;
  }
  // response
  if (!claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__init(&msg->response, 0)) {
    claude_visualizer_interface__srv__UpdateCriteria_Event__fini(msg);
    return false;
  }
  return true;
}

void
claude_visualizer_interface__srv__UpdateCriteria_Event__fini(claude_visualizer_interface__srv__UpdateCriteria_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__fini(&msg->request);
  // response
  claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__fini(&msg->response);
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Event__are_equal(const claude_visualizer_interface__srv__UpdateCriteria_Event * lhs, const claude_visualizer_interface__srv__UpdateCriteria_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Event__copy(
  const claude_visualizer_interface__srv__UpdateCriteria_Event * input,
  claude_visualizer_interface__srv__UpdateCriteria_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

claude_visualizer_interface__srv__UpdateCriteria_Event *
claude_visualizer_interface__srv__UpdateCriteria_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__srv__UpdateCriteria_Event * msg = (claude_visualizer_interface__srv__UpdateCriteria_Event *)allocator.allocate(sizeof(claude_visualizer_interface__srv__UpdateCriteria_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(claude_visualizer_interface__srv__UpdateCriteria_Event));
  bool success = claude_visualizer_interface__srv__UpdateCriteria_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
claude_visualizer_interface__srv__UpdateCriteria_Event__destroy(claude_visualizer_interface__srv__UpdateCriteria_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    claude_visualizer_interface__srv__UpdateCriteria_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence__init(claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__srv__UpdateCriteria_Event * data = NULL;

  if (size) {
    data = (claude_visualizer_interface__srv__UpdateCriteria_Event *)allocator.zero_allocate(size, sizeof(claude_visualizer_interface__srv__UpdateCriteria_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = claude_visualizer_interface__srv__UpdateCriteria_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        claude_visualizer_interface__srv__UpdateCriteria_Event__fini(&data[i - 1]);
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
claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence__fini(claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence * array)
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
      claude_visualizer_interface__srv__UpdateCriteria_Event__fini(&array->data[i]);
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

claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence *
claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence * array = (claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence *)allocator.allocate(sizeof(claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence__destroy(claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence__are_equal(const claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence * lhs, const claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!claude_visualizer_interface__srv__UpdateCriteria_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence__copy(
  const claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence * input,
  claude_visualizer_interface__srv__UpdateCriteria_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(claude_visualizer_interface__srv__UpdateCriteria_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    claude_visualizer_interface__srv__UpdateCriteria_Event * data =
      (claude_visualizer_interface__srv__UpdateCriteria_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!claude_visualizer_interface__srv__UpdateCriteria_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          claude_visualizer_interface__srv__UpdateCriteria_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!claude_visualizer_interface__srv__UpdateCriteria_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
