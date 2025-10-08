// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mini_interfaces:srv/CalibServo.idl
// generated code does not contain a copyright notice
#include "mini_interfaces/srv/detail/calib_servo__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
mini_interfaces__srv__CalibServo_Request__init(mini_interfaces__srv__CalibServo_Request * msg)
{
  if (!msg) {
    return false;
  }
  // servo_num
  // servo_pulse
  return true;
}

void
mini_interfaces__srv__CalibServo_Request__fini(mini_interfaces__srv__CalibServo_Request * msg)
{
  if (!msg) {
    return;
  }
  // servo_num
  // servo_pulse
}

bool
mini_interfaces__srv__CalibServo_Request__are_equal(const mini_interfaces__srv__CalibServo_Request * lhs, const mini_interfaces__srv__CalibServo_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // servo_num
  if (lhs->servo_num != rhs->servo_num) {
    return false;
  }
  // servo_pulse
  if (lhs->servo_pulse != rhs->servo_pulse) {
    return false;
  }
  return true;
}

bool
mini_interfaces__srv__CalibServo_Request__copy(
  const mini_interfaces__srv__CalibServo_Request * input,
  mini_interfaces__srv__CalibServo_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // servo_num
  output->servo_num = input->servo_num;
  // servo_pulse
  output->servo_pulse = input->servo_pulse;
  return true;
}

mini_interfaces__srv__CalibServo_Request *
mini_interfaces__srv__CalibServo_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__srv__CalibServo_Request * msg = (mini_interfaces__srv__CalibServo_Request *)allocator.allocate(sizeof(mini_interfaces__srv__CalibServo_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mini_interfaces__srv__CalibServo_Request));
  bool success = mini_interfaces__srv__CalibServo_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mini_interfaces__srv__CalibServo_Request__destroy(mini_interfaces__srv__CalibServo_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mini_interfaces__srv__CalibServo_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mini_interfaces__srv__CalibServo_Request__Sequence__init(mini_interfaces__srv__CalibServo_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__srv__CalibServo_Request * data = NULL;

  if (size) {
    data = (mini_interfaces__srv__CalibServo_Request *)allocator.zero_allocate(size, sizeof(mini_interfaces__srv__CalibServo_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mini_interfaces__srv__CalibServo_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mini_interfaces__srv__CalibServo_Request__fini(&data[i - 1]);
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
mini_interfaces__srv__CalibServo_Request__Sequence__fini(mini_interfaces__srv__CalibServo_Request__Sequence * array)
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
      mini_interfaces__srv__CalibServo_Request__fini(&array->data[i]);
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

mini_interfaces__srv__CalibServo_Request__Sequence *
mini_interfaces__srv__CalibServo_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__srv__CalibServo_Request__Sequence * array = (mini_interfaces__srv__CalibServo_Request__Sequence *)allocator.allocate(sizeof(mini_interfaces__srv__CalibServo_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mini_interfaces__srv__CalibServo_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mini_interfaces__srv__CalibServo_Request__Sequence__destroy(mini_interfaces__srv__CalibServo_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mini_interfaces__srv__CalibServo_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mini_interfaces__srv__CalibServo_Request__Sequence__are_equal(const mini_interfaces__srv__CalibServo_Request__Sequence * lhs, const mini_interfaces__srv__CalibServo_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mini_interfaces__srv__CalibServo_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mini_interfaces__srv__CalibServo_Request__Sequence__copy(
  const mini_interfaces__srv__CalibServo_Request__Sequence * input,
  mini_interfaces__srv__CalibServo_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(mini_interfaces__srv__CalibServo_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mini_interfaces__srv__CalibServo_Request * data =
      (mini_interfaces__srv__CalibServo_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mini_interfaces__srv__CalibServo_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mini_interfaces__srv__CalibServo_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mini_interfaces__srv__CalibServo_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `response`
#include "rosidl_runtime_c/string_functions.h"

bool
mini_interfaces__srv__CalibServo_Response__init(mini_interfaces__srv__CalibServo_Response * msg)
{
  if (!msg) {
    return false;
  }
  // response
  if (!rosidl_runtime_c__String__init(&msg->response)) {
    mini_interfaces__srv__CalibServo_Response__fini(msg);
    return false;
  }
  return true;
}

void
mini_interfaces__srv__CalibServo_Response__fini(mini_interfaces__srv__CalibServo_Response * msg)
{
  if (!msg) {
    return;
  }
  // response
  rosidl_runtime_c__String__fini(&msg->response);
}

bool
mini_interfaces__srv__CalibServo_Response__are_equal(const mini_interfaces__srv__CalibServo_Response * lhs, const mini_interfaces__srv__CalibServo_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // response
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
mini_interfaces__srv__CalibServo_Response__copy(
  const mini_interfaces__srv__CalibServo_Response * input,
  mini_interfaces__srv__CalibServo_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // response
  if (!rosidl_runtime_c__String__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

mini_interfaces__srv__CalibServo_Response *
mini_interfaces__srv__CalibServo_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__srv__CalibServo_Response * msg = (mini_interfaces__srv__CalibServo_Response *)allocator.allocate(sizeof(mini_interfaces__srv__CalibServo_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mini_interfaces__srv__CalibServo_Response));
  bool success = mini_interfaces__srv__CalibServo_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mini_interfaces__srv__CalibServo_Response__destroy(mini_interfaces__srv__CalibServo_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mini_interfaces__srv__CalibServo_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mini_interfaces__srv__CalibServo_Response__Sequence__init(mini_interfaces__srv__CalibServo_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__srv__CalibServo_Response * data = NULL;

  if (size) {
    data = (mini_interfaces__srv__CalibServo_Response *)allocator.zero_allocate(size, sizeof(mini_interfaces__srv__CalibServo_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mini_interfaces__srv__CalibServo_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mini_interfaces__srv__CalibServo_Response__fini(&data[i - 1]);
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
mini_interfaces__srv__CalibServo_Response__Sequence__fini(mini_interfaces__srv__CalibServo_Response__Sequence * array)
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
      mini_interfaces__srv__CalibServo_Response__fini(&array->data[i]);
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

mini_interfaces__srv__CalibServo_Response__Sequence *
mini_interfaces__srv__CalibServo_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__srv__CalibServo_Response__Sequence * array = (mini_interfaces__srv__CalibServo_Response__Sequence *)allocator.allocate(sizeof(mini_interfaces__srv__CalibServo_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mini_interfaces__srv__CalibServo_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mini_interfaces__srv__CalibServo_Response__Sequence__destroy(mini_interfaces__srv__CalibServo_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mini_interfaces__srv__CalibServo_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mini_interfaces__srv__CalibServo_Response__Sequence__are_equal(const mini_interfaces__srv__CalibServo_Response__Sequence * lhs, const mini_interfaces__srv__CalibServo_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mini_interfaces__srv__CalibServo_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mini_interfaces__srv__CalibServo_Response__Sequence__copy(
  const mini_interfaces__srv__CalibServo_Response__Sequence * input,
  mini_interfaces__srv__CalibServo_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(mini_interfaces__srv__CalibServo_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mini_interfaces__srv__CalibServo_Response * data =
      (mini_interfaces__srv__CalibServo_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mini_interfaces__srv__CalibServo_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mini_interfaces__srv__CalibServo_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mini_interfaces__srv__CalibServo_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
