// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mini_interfaces:msg/AgentData.idl
// generated code does not contain a copyright notice
#include "mini_interfaces/msg/detail/agent_data__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
mini_interfaces__msg__AgentData__init(mini_interfaces__msg__AgentData * msg)
{
  if (!msg) {
    return false;
  }
  // action0
  // action1
  // action2
  // action3
  // action4
  // action5
  // action6
  // action7
  // action8
  // action9
  // action10
  // action11
  // action12
  // action13
  return true;
}

void
mini_interfaces__msg__AgentData__fini(mini_interfaces__msg__AgentData * msg)
{
  if (!msg) {
    return;
  }
  // action0
  // action1
  // action2
  // action3
  // action4
  // action5
  // action6
  // action7
  // action8
  // action9
  // action10
  // action11
  // action12
  // action13
}

bool
mini_interfaces__msg__AgentData__are_equal(const mini_interfaces__msg__AgentData * lhs, const mini_interfaces__msg__AgentData * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // action0
  if (lhs->action0 != rhs->action0) {
    return false;
  }
  // action1
  if (lhs->action1 != rhs->action1) {
    return false;
  }
  // action2
  if (lhs->action2 != rhs->action2) {
    return false;
  }
  // action3
  if (lhs->action3 != rhs->action3) {
    return false;
  }
  // action4
  if (lhs->action4 != rhs->action4) {
    return false;
  }
  // action5
  if (lhs->action5 != rhs->action5) {
    return false;
  }
  // action6
  if (lhs->action6 != rhs->action6) {
    return false;
  }
  // action7
  if (lhs->action7 != rhs->action7) {
    return false;
  }
  // action8
  if (lhs->action8 != rhs->action8) {
    return false;
  }
  // action9
  if (lhs->action9 != rhs->action9) {
    return false;
  }
  // action10
  if (lhs->action10 != rhs->action10) {
    return false;
  }
  // action11
  if (lhs->action11 != rhs->action11) {
    return false;
  }
  // action12
  if (lhs->action12 != rhs->action12) {
    return false;
  }
  // action13
  if (lhs->action13 != rhs->action13) {
    return false;
  }
  return true;
}

bool
mini_interfaces__msg__AgentData__copy(
  const mini_interfaces__msg__AgentData * input,
  mini_interfaces__msg__AgentData * output)
{
  if (!input || !output) {
    return false;
  }
  // action0
  output->action0 = input->action0;
  // action1
  output->action1 = input->action1;
  // action2
  output->action2 = input->action2;
  // action3
  output->action3 = input->action3;
  // action4
  output->action4 = input->action4;
  // action5
  output->action5 = input->action5;
  // action6
  output->action6 = input->action6;
  // action7
  output->action7 = input->action7;
  // action8
  output->action8 = input->action8;
  // action9
  output->action9 = input->action9;
  // action10
  output->action10 = input->action10;
  // action11
  output->action11 = input->action11;
  // action12
  output->action12 = input->action12;
  // action13
  output->action13 = input->action13;
  return true;
}

mini_interfaces__msg__AgentData *
mini_interfaces__msg__AgentData__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__AgentData * msg = (mini_interfaces__msg__AgentData *)allocator.allocate(sizeof(mini_interfaces__msg__AgentData), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mini_interfaces__msg__AgentData));
  bool success = mini_interfaces__msg__AgentData__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mini_interfaces__msg__AgentData__destroy(mini_interfaces__msg__AgentData * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mini_interfaces__msg__AgentData__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mini_interfaces__msg__AgentData__Sequence__init(mini_interfaces__msg__AgentData__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__AgentData * data = NULL;

  if (size) {
    data = (mini_interfaces__msg__AgentData *)allocator.zero_allocate(size, sizeof(mini_interfaces__msg__AgentData), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mini_interfaces__msg__AgentData__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mini_interfaces__msg__AgentData__fini(&data[i - 1]);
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
mini_interfaces__msg__AgentData__Sequence__fini(mini_interfaces__msg__AgentData__Sequence * array)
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
      mini_interfaces__msg__AgentData__fini(&array->data[i]);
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

mini_interfaces__msg__AgentData__Sequence *
mini_interfaces__msg__AgentData__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__AgentData__Sequence * array = (mini_interfaces__msg__AgentData__Sequence *)allocator.allocate(sizeof(mini_interfaces__msg__AgentData__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mini_interfaces__msg__AgentData__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mini_interfaces__msg__AgentData__Sequence__destroy(mini_interfaces__msg__AgentData__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mini_interfaces__msg__AgentData__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mini_interfaces__msg__AgentData__Sequence__are_equal(const mini_interfaces__msg__AgentData__Sequence * lhs, const mini_interfaces__msg__AgentData__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mini_interfaces__msg__AgentData__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mini_interfaces__msg__AgentData__Sequence__copy(
  const mini_interfaces__msg__AgentData__Sequence * input,
  mini_interfaces__msg__AgentData__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(mini_interfaces__msg__AgentData);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mini_interfaces__msg__AgentData * data =
      (mini_interfaces__msg__AgentData *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mini_interfaces__msg__AgentData__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mini_interfaces__msg__AgentData__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mini_interfaces__msg__AgentData__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
