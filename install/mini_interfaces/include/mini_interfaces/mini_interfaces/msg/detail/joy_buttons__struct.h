// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mini_interfaces:msg/JoyButtons.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__STRUCT_H_
#define MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/JoyButtons in the package mini_interfaces.
typedef struct mini_interfaces__msg__JoyButtons
{
  int8_t updown;
  int8_t leftright;
  int8_t left_bump;
  int8_t right_bump;
} mini_interfaces__msg__JoyButtons;

// Struct for a sequence of mini_interfaces__msg__JoyButtons.
typedef struct mini_interfaces__msg__JoyButtons__Sequence
{
  mini_interfaces__msg__JoyButtons * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mini_interfaces__msg__JoyButtons__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__STRUCT_H_
