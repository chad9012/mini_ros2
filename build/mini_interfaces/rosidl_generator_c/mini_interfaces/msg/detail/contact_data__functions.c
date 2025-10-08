// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mini_interfaces:msg/ContactData.idl
// generated code does not contain a copyright notice
#include "mini_interfaces/msg/detail/contact_data__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
mini_interfaces__msg__ContactData__init(mini_interfaces__msg__ContactData * msg)
{
  if (!msg) {
    return false;
  }
  // fl
  // fr
  // bl
  // br
  return true;
}

void
mini_interfaces__msg__ContactData__fini(mini_interfaces__msg__ContactData * msg)
{
  if (!msg) {
    return;
  }
  // fl
  // fr
  // bl
  // br
}

bool
mini_interfaces__msg__ContactData__are_equal(const mini_interfaces__msg__ContactData * lhs, const mini_interfaces__msg__ContactData * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // fl
  if (lhs->fl != rhs->fl) {
    return false;
  }
  // fr
  if (lhs->fr != rhs->fr) {
    return false;
  }
  // bl
  if (lhs->bl != rhs->bl) {
    return false;
  }
  // br
  if (lhs->br != rhs->br) {
    return false;
  }
  return true;
}

bool
mini_interfaces__msg__ContactData__copy(
  const mini_interfaces__msg__ContactData * input,
  mini_interfaces__msg__ContactData * output)
{
  if (!input || !output) {
    return false;
  }
  // fl
  output->fl = input->fl;
  // fr
  output->fr = input->fr;
  // bl
  output->bl = input->bl;
  // br
  output->br = input->br;
  return true;
}

mini_interfaces__msg__ContactData *
mini_interfaces__msg__ContactData__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__ContactData * msg = (mini_interfaces__msg__ContactData *)allocator.allocate(sizeof(mini_interfaces__msg__ContactData), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mini_interfaces__msg__ContactData));
  bool success = mini_interfaces__msg__ContactData__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mini_interfaces__msg__ContactData__destroy(mini_interfaces__msg__ContactData * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mini_interfaces__msg__ContactData__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mini_interfaces__msg__ContactData__Sequence__init(mini_interfaces__msg__ContactData__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__ContactData * data = NULL;

  if (size) {
    data = (mini_interfaces__msg__ContactData *)allocator.zero_allocate(size, sizeof(mini_interfaces__msg__ContactData), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mini_interfaces__msg__ContactData__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mini_interfaces__msg__ContactData__fini(&data[i - 1]);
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
mini_interfaces__msg__ContactData__Sequence__fini(mini_interfaces__msg__ContactData__Sequence * array)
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
      mini_interfaces__msg__ContactData__fini(&array->data[i]);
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

mini_interfaces__msg__ContactData__Sequence *
mini_interfaces__msg__ContactData__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__ContactData__Sequence * array = (mini_interfaces__msg__ContactData__Sequence *)allocator.allocate(sizeof(mini_interfaces__msg__ContactData__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mini_interfaces__msg__ContactData__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mini_interfaces__msg__ContactData__Sequence__destroy(mini_interfaces__msg__ContactData__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mini_interfaces__msg__ContactData__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mini_interfaces__msg__ContactData__Sequence__are_equal(const mini_interfaces__msg__ContactData__Sequence * lhs, const mini_interfaces__msg__ContactData__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mini_interfaces__msg__ContactData__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mini_interfaces__msg__ContactData__Sequence__copy(
  const mini_interfaces__msg__ContactData__Sequence * input,
  mini_interfaces__msg__ContactData__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(mini_interfaces__msg__ContactData);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mini_interfaces__msg__ContactData * data =
      (mini_interfaces__msg__ContactData *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mini_interfaces__msg__ContactData__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mini_interfaces__msg__ContactData__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mini_interfaces__msg__ContactData__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
