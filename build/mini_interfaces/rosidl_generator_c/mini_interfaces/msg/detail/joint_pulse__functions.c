// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mini_interfaces:msg/JointPulse.idl
// generated code does not contain a copyright notice
#include "mini_interfaces/msg/detail/joint_pulse__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
mini_interfaces__msg__JointPulse__init(mini_interfaces__msg__JointPulse * msg)
{
  if (!msg) {
    return false;
  }
  // servo_num
  // servo_pulse
  return true;
}

void
mini_interfaces__msg__JointPulse__fini(mini_interfaces__msg__JointPulse * msg)
{
  if (!msg) {
    return;
  }
  // servo_num
  // servo_pulse
}

bool
mini_interfaces__msg__JointPulse__are_equal(const mini_interfaces__msg__JointPulse * lhs, const mini_interfaces__msg__JointPulse * rhs)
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
mini_interfaces__msg__JointPulse__copy(
  const mini_interfaces__msg__JointPulse * input,
  mini_interfaces__msg__JointPulse * output)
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

mini_interfaces__msg__JointPulse *
mini_interfaces__msg__JointPulse__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__JointPulse * msg = (mini_interfaces__msg__JointPulse *)allocator.allocate(sizeof(mini_interfaces__msg__JointPulse), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mini_interfaces__msg__JointPulse));
  bool success = mini_interfaces__msg__JointPulse__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mini_interfaces__msg__JointPulse__destroy(mini_interfaces__msg__JointPulse * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mini_interfaces__msg__JointPulse__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mini_interfaces__msg__JointPulse__Sequence__init(mini_interfaces__msg__JointPulse__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__JointPulse * data = NULL;

  if (size) {
    data = (mini_interfaces__msg__JointPulse *)allocator.zero_allocate(size, sizeof(mini_interfaces__msg__JointPulse), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mini_interfaces__msg__JointPulse__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mini_interfaces__msg__JointPulse__fini(&data[i - 1]);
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
mini_interfaces__msg__JointPulse__Sequence__fini(mini_interfaces__msg__JointPulse__Sequence * array)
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
      mini_interfaces__msg__JointPulse__fini(&array->data[i]);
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

mini_interfaces__msg__JointPulse__Sequence *
mini_interfaces__msg__JointPulse__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__JointPulse__Sequence * array = (mini_interfaces__msg__JointPulse__Sequence *)allocator.allocate(sizeof(mini_interfaces__msg__JointPulse__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mini_interfaces__msg__JointPulse__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mini_interfaces__msg__JointPulse__Sequence__destroy(mini_interfaces__msg__JointPulse__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mini_interfaces__msg__JointPulse__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mini_interfaces__msg__JointPulse__Sequence__are_equal(const mini_interfaces__msg__JointPulse__Sequence * lhs, const mini_interfaces__msg__JointPulse__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mini_interfaces__msg__JointPulse__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mini_interfaces__msg__JointPulse__Sequence__copy(
  const mini_interfaces__msg__JointPulse__Sequence * input,
  mini_interfaces__msg__JointPulse__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(mini_interfaces__msg__JointPulse);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mini_interfaces__msg__JointPulse * data =
      (mini_interfaces__msg__JointPulse *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mini_interfaces__msg__JointPulse__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mini_interfaces__msg__JointPulse__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mini_interfaces__msg__JointPulse__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
