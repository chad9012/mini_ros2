// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mini_interfaces:msg/JointAngles.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__STRUCT_H_
#define MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/JointAngles in the package mini_interfaces.
/**
  * FL
  * Shoulder or x
 */
typedef struct mini_interfaces__msg__JointAngles
{
  float fls;
  /// Elbow or y
  float fle;
  /// Wrist or z
  float flw;
  /// FR
  /// Shoulder or x
  float frs;
  /// Elbow or y
  float fre;
  /// Wrist or z
  float frw;
  /// BL
  /// Shoulder or x
  float bls;
  /// Elbow or y
  float ble;
  /// Wrist or z
  float blw;
  /// BR
  /// Shoulder or x
  float brs;
  /// Elbow or y
  float bre;
  /// Wrist or z
  float brw;
  /// Move Type (for servo smoothness)
  /// step is 0
  /// view is 1
  bool step_or_view;
} mini_interfaces__msg__JointAngles;

// Struct for a sequence of mini_interfaces__msg__JointAngles.
typedef struct mini_interfaces__msg__JointAngles__Sequence
{
  mini_interfaces__msg__JointAngles * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mini_interfaces__msg__JointAngles__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__STRUCT_H_
