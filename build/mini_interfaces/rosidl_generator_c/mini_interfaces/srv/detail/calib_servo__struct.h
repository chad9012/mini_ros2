// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mini_interfaces:srv/CalibServo.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__STRUCT_H_
#define MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/CalibServo in the package mini_interfaces.
typedef struct mini_interfaces__srv__CalibServo_Request
{
  int8_t servo_num;
  int32_t servo_pulse;
} mini_interfaces__srv__CalibServo_Request;

// Struct for a sequence of mini_interfaces__srv__CalibServo_Request.
typedef struct mini_interfaces__srv__CalibServo_Request__Sequence
{
  mini_interfaces__srv__CalibServo_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mini_interfaces__srv__CalibServo_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'response'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/CalibServo in the package mini_interfaces.
typedef struct mini_interfaces__srv__CalibServo_Response
{
  rosidl_runtime_c__String response;
} mini_interfaces__srv__CalibServo_Response;

// Struct for a sequence of mini_interfaces__srv__CalibServo_Response.
typedef struct mini_interfaces__srv__CalibServo_Response__Sequence
{
  mini_interfaces__srv__CalibServo_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mini_interfaces__srv__CalibServo_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__STRUCT_H_
