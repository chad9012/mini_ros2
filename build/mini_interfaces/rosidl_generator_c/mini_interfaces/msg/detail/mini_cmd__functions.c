// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mini_interfaces:msg/MiniCmd.idl
// generated code does not contain a copyright notice
#include "mini_interfaces/msg/detail/mini_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `motion`
// Member `movement`
#include "rosidl_runtime_c/string_functions.h"

bool
mini_interfaces__msg__MiniCmd__init(mini_interfaces__msg__MiniCmd * msg)
{
  if (!msg) {
    return false;
  }
  // motion
  if (!rosidl_runtime_c__String__init(&msg->motion)) {
    mini_interfaces__msg__MiniCmd__fini(msg);
    return false;
  }
  // movement
  if (!rosidl_runtime_c__String__init(&msg->movement)) {
    mini_interfaces__msg__MiniCmd__fini(msg);
    return false;
  }
  // x_velocity
  // y_velocity
  // rate
  // roll
  // pitch
  // yaw
  // z
  // faster
  // slower
  return true;
}

void
mini_interfaces__msg__MiniCmd__fini(mini_interfaces__msg__MiniCmd * msg)
{
  if (!msg) {
    return;
  }
  // motion
  rosidl_runtime_c__String__fini(&msg->motion);
  // movement
  rosidl_runtime_c__String__fini(&msg->movement);
  // x_velocity
  // y_velocity
  // rate
  // roll
  // pitch
  // yaw
  // z
  // faster
  // slower
}

bool
mini_interfaces__msg__MiniCmd__are_equal(const mini_interfaces__msg__MiniCmd * lhs, const mini_interfaces__msg__MiniCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // motion
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->motion), &(rhs->motion)))
  {
    return false;
  }
  // movement
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->movement), &(rhs->movement)))
  {
    return false;
  }
  // x_velocity
  if (lhs->x_velocity != rhs->x_velocity) {
    return false;
  }
  // y_velocity
  if (lhs->y_velocity != rhs->y_velocity) {
    return false;
  }
  // rate
  if (lhs->rate != rhs->rate) {
    return false;
  }
  // roll
  if (lhs->roll != rhs->roll) {
    return false;
  }
  // pitch
  if (lhs->pitch != rhs->pitch) {
    return false;
  }
  // yaw
  if (lhs->yaw != rhs->yaw) {
    return false;
  }
  // z
  if (lhs->z != rhs->z) {
    return false;
  }
  // faster
  if (lhs->faster != rhs->faster) {
    return false;
  }
  // slower
  if (lhs->slower != rhs->slower) {
    return false;
  }
  return true;
}

bool
mini_interfaces__msg__MiniCmd__copy(
  const mini_interfaces__msg__MiniCmd * input,
  mini_interfaces__msg__MiniCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // motion
  if (!rosidl_runtime_c__String__copy(
      &(input->motion), &(output->motion)))
  {
    return false;
  }
  // movement
  if (!rosidl_runtime_c__String__copy(
      &(input->movement), &(output->movement)))
  {
    return false;
  }
  // x_velocity
  output->x_velocity = input->x_velocity;
  // y_velocity
  output->y_velocity = input->y_velocity;
  // rate
  output->rate = input->rate;
  // roll
  output->roll = input->roll;
  // pitch
  output->pitch = input->pitch;
  // yaw
  output->yaw = input->yaw;
  // z
  output->z = input->z;
  // faster
  output->faster = input->faster;
  // slower
  output->slower = input->slower;
  return true;
}

mini_interfaces__msg__MiniCmd *
mini_interfaces__msg__MiniCmd__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__MiniCmd * msg = (mini_interfaces__msg__MiniCmd *)allocator.allocate(sizeof(mini_interfaces__msg__MiniCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mini_interfaces__msg__MiniCmd));
  bool success = mini_interfaces__msg__MiniCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mini_interfaces__msg__MiniCmd__destroy(mini_interfaces__msg__MiniCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mini_interfaces__msg__MiniCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mini_interfaces__msg__MiniCmd__Sequence__init(mini_interfaces__msg__MiniCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__MiniCmd * data = NULL;

  if (size) {
    data = (mini_interfaces__msg__MiniCmd *)allocator.zero_allocate(size, sizeof(mini_interfaces__msg__MiniCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mini_interfaces__msg__MiniCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mini_interfaces__msg__MiniCmd__fini(&data[i - 1]);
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
mini_interfaces__msg__MiniCmd__Sequence__fini(mini_interfaces__msg__MiniCmd__Sequence * array)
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
      mini_interfaces__msg__MiniCmd__fini(&array->data[i]);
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

mini_interfaces__msg__MiniCmd__Sequence *
mini_interfaces__msg__MiniCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__MiniCmd__Sequence * array = (mini_interfaces__msg__MiniCmd__Sequence *)allocator.allocate(sizeof(mini_interfaces__msg__MiniCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mini_interfaces__msg__MiniCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mini_interfaces__msg__MiniCmd__Sequence__destroy(mini_interfaces__msg__MiniCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mini_interfaces__msg__MiniCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mini_interfaces__msg__MiniCmd__Sequence__are_equal(const mini_interfaces__msg__MiniCmd__Sequence * lhs, const mini_interfaces__msg__MiniCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mini_interfaces__msg__MiniCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mini_interfaces__msg__MiniCmd__Sequence__copy(
  const mini_interfaces__msg__MiniCmd__Sequence * input,
  mini_interfaces__msg__MiniCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(mini_interfaces__msg__MiniCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mini_interfaces__msg__MiniCmd * data =
      (mini_interfaces__msg__MiniCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mini_interfaces__msg__MiniCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mini_interfaces__msg__MiniCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mini_interfaces__msg__MiniCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
