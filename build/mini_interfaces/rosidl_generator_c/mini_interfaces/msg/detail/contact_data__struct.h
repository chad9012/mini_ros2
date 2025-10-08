// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mini_interfaces:msg/ContactData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__STRUCT_H_
#define MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/ContactData in the package mini_interfaces.
typedef struct mini_interfaces__msg__ContactData
{
  bool fl;
  bool fr;
  bool bl;
  bool br;
} mini_interfaces__msg__ContactData;

// Struct for a sequence of mini_interfaces__msg__ContactData.
typedef struct mini_interfaces__msg__ContactData__Sequence
{
  mini_interfaces__msg__ContactData * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mini_interfaces__msg__ContactData__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__STRUCT_H_
