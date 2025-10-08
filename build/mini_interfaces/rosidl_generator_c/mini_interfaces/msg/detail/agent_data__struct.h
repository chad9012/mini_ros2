// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from mini_interfaces:msg/AgentData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__STRUCT_H_
#define MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/AgentData in the package mini_interfaces.
typedef struct mini_interfaces__msg__AgentData
{
  float action0;
  float action1;
  float action2;
  float action3;
  float action4;
  float action5;
  float action6;
  float action7;
  float action8;
  float action9;
  float action10;
  float action11;
  float action12;
  float action13;
} mini_interfaces__msg__AgentData;

// Struct for a sequence of mini_interfaces__msg__AgentData.
typedef struct mini_interfaces__msg__AgentData__Sequence
{
  mini_interfaces__msg__AgentData * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} mini_interfaces__msg__AgentData__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__STRUCT_H_
