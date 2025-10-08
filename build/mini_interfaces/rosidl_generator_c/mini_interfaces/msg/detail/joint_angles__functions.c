// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mini_interfaces:msg/JointAngles.idl
// generated code does not contain a copyright notice
#include "mini_interfaces/msg/detail/joint_angles__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
mini_interfaces__msg__JointAngles__init(mini_interfaces__msg__JointAngles * msg)
{
  if (!msg) {
    return false;
  }
  // fls
  // fle
  // flw
  // frs
  // fre
  // frw
  // bls
  // ble
  // blw
  // brs
  // bre
  // brw
  // step_or_view
  return true;
}

void
mini_interfaces__msg__JointAngles__fini(mini_interfaces__msg__JointAngles * msg)
{
  if (!msg) {
    return;
  }
  // fls
  // fle
  // flw
  // frs
  // fre
  // frw
  // bls
  // ble
  // blw
  // brs
  // bre
  // brw
  // step_or_view
}

bool
mini_interfaces__msg__JointAngles__are_equal(const mini_interfaces__msg__JointAngles * lhs, const mini_interfaces__msg__JointAngles * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // fls
  if (lhs->fls != rhs->fls) {
    return false;
  }
  // fle
  if (lhs->fle != rhs->fle) {
    return false;
  }
  // flw
  if (lhs->flw != rhs->flw) {
    return false;
  }
  // frs
  if (lhs->frs != rhs->frs) {
    return false;
  }
  // fre
  if (lhs->fre != rhs->fre) {
    return false;
  }
  // frw
  if (lhs->frw != rhs->frw) {
    return false;
  }
  // bls
  if (lhs->bls != rhs->bls) {
    return false;
  }
  // ble
  if (lhs->ble != rhs->ble) {
    return false;
  }
  // blw
  if (lhs->blw != rhs->blw) {
    return false;
  }
  // brs
  if (lhs->brs != rhs->brs) {
    return false;
  }
  // bre
  if (lhs->bre != rhs->bre) {
    return false;
  }
  // brw
  if (lhs->brw != rhs->brw) {
    return false;
  }
  // step_or_view
  if (lhs->step_or_view != rhs->step_or_view) {
    return false;
  }
  return true;
}

bool
mini_interfaces__msg__JointAngles__copy(
  const mini_interfaces__msg__JointAngles * input,
  mini_interfaces__msg__JointAngles * output)
{
  if (!input || !output) {
    return false;
  }
  // fls
  output->fls = input->fls;
  // fle
  output->fle = input->fle;
  // flw
  output->flw = input->flw;
  // frs
  output->frs = input->frs;
  // fre
  output->fre = input->fre;
  // frw
  output->frw = input->frw;
  // bls
  output->bls = input->bls;
  // ble
  output->ble = input->ble;
  // blw
  output->blw = input->blw;
  // brs
  output->brs = input->brs;
  // bre
  output->bre = input->bre;
  // brw
  output->brw = input->brw;
  // step_or_view
  output->step_or_view = input->step_or_view;
  return true;
}

mini_interfaces__msg__JointAngles *
mini_interfaces__msg__JointAngles__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__JointAngles * msg = (mini_interfaces__msg__JointAngles *)allocator.allocate(sizeof(mini_interfaces__msg__JointAngles), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mini_interfaces__msg__JointAngles));
  bool success = mini_interfaces__msg__JointAngles__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mini_interfaces__msg__JointAngles__destroy(mini_interfaces__msg__JointAngles * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mini_interfaces__msg__JointAngles__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mini_interfaces__msg__JointAngles__Sequence__init(mini_interfaces__msg__JointAngles__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__JointAngles * data = NULL;

  if (size) {
    data = (mini_interfaces__msg__JointAngles *)allocator.zero_allocate(size, sizeof(mini_interfaces__msg__JointAngles), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mini_interfaces__msg__JointAngles__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mini_interfaces__msg__JointAngles__fini(&data[i - 1]);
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
mini_interfaces__msg__JointAngles__Sequence__fini(mini_interfaces__msg__JointAngles__Sequence * array)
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
      mini_interfaces__msg__JointAngles__fini(&array->data[i]);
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

mini_interfaces__msg__JointAngles__Sequence *
mini_interfaces__msg__JointAngles__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__JointAngles__Sequence * array = (mini_interfaces__msg__JointAngles__Sequence *)allocator.allocate(sizeof(mini_interfaces__msg__JointAngles__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mini_interfaces__msg__JointAngles__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mini_interfaces__msg__JointAngles__Sequence__destroy(mini_interfaces__msg__JointAngles__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mini_interfaces__msg__JointAngles__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mini_interfaces__msg__JointAngles__Sequence__are_equal(const mini_interfaces__msg__JointAngles__Sequence * lhs, const mini_interfaces__msg__JointAngles__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mini_interfaces__msg__JointAngles__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mini_interfaces__msg__JointAngles__Sequence__copy(
  const mini_interfaces__msg__JointAngles__Sequence * input,
  mini_interfaces__msg__JointAngles__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(mini_interfaces__msg__JointAngles);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mini_interfaces__msg__JointAngles * data =
      (mini_interfaces__msg__JointAngles *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mini_interfaces__msg__JointAngles__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mini_interfaces__msg__JointAngles__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mini_interfaces__msg__JointAngles__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
