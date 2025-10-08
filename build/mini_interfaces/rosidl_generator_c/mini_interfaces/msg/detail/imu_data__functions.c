// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from mini_interfaces:msg/IMUData.idl
// generated code does not contain a copyright notice
#include "mini_interfaces/msg/detail/imu_data__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
mini_interfaces__msg__IMUData__init(mini_interfaces__msg__IMUData * msg)
{
  if (!msg) {
    return false;
  }
  // roll
  // pitch
  // acc_x
  // acc_y
  // acc_z
  // gyro_x
  // gyro_y
  // gyro_z
  return true;
}

void
mini_interfaces__msg__IMUData__fini(mini_interfaces__msg__IMUData * msg)
{
  if (!msg) {
    return;
  }
  // roll
  // pitch
  // acc_x
  // acc_y
  // acc_z
  // gyro_x
  // gyro_y
  // gyro_z
}

bool
mini_interfaces__msg__IMUData__are_equal(const mini_interfaces__msg__IMUData * lhs, const mini_interfaces__msg__IMUData * rhs)
{
  if (!lhs || !rhs) {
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
  // acc_x
  if (lhs->acc_x != rhs->acc_x) {
    return false;
  }
  // acc_y
  if (lhs->acc_y != rhs->acc_y) {
    return false;
  }
  // acc_z
  if (lhs->acc_z != rhs->acc_z) {
    return false;
  }
  // gyro_x
  if (lhs->gyro_x != rhs->gyro_x) {
    return false;
  }
  // gyro_y
  if (lhs->gyro_y != rhs->gyro_y) {
    return false;
  }
  // gyro_z
  if (lhs->gyro_z != rhs->gyro_z) {
    return false;
  }
  return true;
}

bool
mini_interfaces__msg__IMUData__copy(
  const mini_interfaces__msg__IMUData * input,
  mini_interfaces__msg__IMUData * output)
{
  if (!input || !output) {
    return false;
  }
  // roll
  output->roll = input->roll;
  // pitch
  output->pitch = input->pitch;
  // acc_x
  output->acc_x = input->acc_x;
  // acc_y
  output->acc_y = input->acc_y;
  // acc_z
  output->acc_z = input->acc_z;
  // gyro_x
  output->gyro_x = input->gyro_x;
  // gyro_y
  output->gyro_y = input->gyro_y;
  // gyro_z
  output->gyro_z = input->gyro_z;
  return true;
}

mini_interfaces__msg__IMUData *
mini_interfaces__msg__IMUData__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__IMUData * msg = (mini_interfaces__msg__IMUData *)allocator.allocate(sizeof(mini_interfaces__msg__IMUData), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(mini_interfaces__msg__IMUData));
  bool success = mini_interfaces__msg__IMUData__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
mini_interfaces__msg__IMUData__destroy(mini_interfaces__msg__IMUData * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    mini_interfaces__msg__IMUData__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
mini_interfaces__msg__IMUData__Sequence__init(mini_interfaces__msg__IMUData__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__IMUData * data = NULL;

  if (size) {
    data = (mini_interfaces__msg__IMUData *)allocator.zero_allocate(size, sizeof(mini_interfaces__msg__IMUData), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = mini_interfaces__msg__IMUData__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        mini_interfaces__msg__IMUData__fini(&data[i - 1]);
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
mini_interfaces__msg__IMUData__Sequence__fini(mini_interfaces__msg__IMUData__Sequence * array)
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
      mini_interfaces__msg__IMUData__fini(&array->data[i]);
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

mini_interfaces__msg__IMUData__Sequence *
mini_interfaces__msg__IMUData__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  mini_interfaces__msg__IMUData__Sequence * array = (mini_interfaces__msg__IMUData__Sequence *)allocator.allocate(sizeof(mini_interfaces__msg__IMUData__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = mini_interfaces__msg__IMUData__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
mini_interfaces__msg__IMUData__Sequence__destroy(mini_interfaces__msg__IMUData__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    mini_interfaces__msg__IMUData__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
mini_interfaces__msg__IMUData__Sequence__are_equal(const mini_interfaces__msg__IMUData__Sequence * lhs, const mini_interfaces__msg__IMUData__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!mini_interfaces__msg__IMUData__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
mini_interfaces__msg__IMUData__Sequence__copy(
  const mini_interfaces__msg__IMUData__Sequence * input,
  mini_interfaces__msg__IMUData__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(mini_interfaces__msg__IMUData);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    mini_interfaces__msg__IMUData * data =
      (mini_interfaces__msg__IMUData *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!mini_interfaces__msg__IMUData__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          mini_interfaces__msg__IMUData__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!mini_interfaces__msg__IMUData__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
