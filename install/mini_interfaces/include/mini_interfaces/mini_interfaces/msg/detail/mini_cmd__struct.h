// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mini_interfaces:msg/MiniCmd.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__MINI_CMD__STRUCT_H_
#define MINI_INTERFACES__MSG__DETAIL__MINI_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'motion'
// Member 'movement'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/MiniCmd in the package mini_interfaces.
/**
  * motion type: Go, Stop
 */
typedef struct mini_interfaces__msg__MiniCmd
{
  rosidl_runtime_c__String motion;
  /// movement type: Stepping, Viewing
  rosidl_runtime_c__String movement;
  /// linear velocity
  float x_velocity;
  float y_velocity;
  /// angular rate
  float rate;
  /// viewing params
  float roll;
  float pitch;
  float yaw;
  /// robot height
  float z;
  /// Step adjust
  float faster;
  float slower;
} mini_interfaces__msg__MiniCmd;

// Struct for a sequence of mini_interfaces__msg__MiniCmd.
typedef struct mini_interfaces__msg__MiniCmd__Sequence
{
  mini_interfaces__msg__MiniCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mini_interfaces__msg__MiniCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MINI_INTERFACES__MSG__DETAIL__MINI_CMD__STRUCT_H_
