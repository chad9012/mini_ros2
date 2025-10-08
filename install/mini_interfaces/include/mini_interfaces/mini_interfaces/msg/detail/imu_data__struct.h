// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mini_interfaces:msg/IMUData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__IMU_DATA__STRUCT_H_
#define MINI_INTERFACES__MSG__DETAIL__IMU_DATA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/IMUData in the package mini_interfaces.
typedef struct mini_interfaces__msg__IMUData
{
  float roll;
  float pitch;
  float acc_x;
  float acc_y;
  float acc_z;
  float gyro_x;
  float gyro_y;
  float gyro_z;
} mini_interfaces__msg__IMUData;

// Struct for a sequence of mini_interfaces__msg__IMUData.
typedef struct mini_interfaces__msg__IMUData__Sequence
{
  mini_interfaces__msg__IMUData * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mini_interfaces__msg__IMUData__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MINI_INTERFACES__MSG__DETAIL__IMU_DATA__STRUCT_H_
