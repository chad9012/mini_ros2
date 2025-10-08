// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mini_interfaces:msg/JointPulse.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__STRUCT_H_
#define MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/JointPulse in the package mini_interfaces.
typedef struct mini_interfaces__msg__JointPulse
{
  int8_t servo_num;
  int32_t servo_pulse;
} mini_interfaces__msg__JointPulse;

// Struct for a sequence of mini_interfaces__msg__JointPulse.
typedef struct mini_interfaces__msg__JointPulse__Sequence
{
  mini_interfaces__msg__JointPulse * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mini_interfaces__msg__JointPulse__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__STRUCT_H_
