// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from mini_interfaces:msg/JointPulse.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__FUNCTIONS_H_
#define MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "mini_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "mini_interfaces/msg/detail/joint_pulse__struct.h"

/// Initialize msg/JointPulse message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * mini_interfaces__msg__JointPulse
 * )) before or use
 * mini_interfaces__msg__JointPulse__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
bool
mini_interfaces__msg__JointPulse__init(mini_interfaces__msg__JointPulse * msg);

/// Finalize msg/JointPulse message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
void
mini_interfaces__msg__JointPulse__fini(mini_interfaces__msg__JointPulse * msg);

/// Create msg/JointPulse message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * mini_interfaces__msg__JointPulse__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
mini_interfaces__msg__JointPulse *
mini_interfaces__msg__JointPulse__create();

/// Destroy msg/JointPulse message.
/**
 * It calls
 * mini_interfaces__msg__JointPulse__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
void
mini_interfaces__msg__JointPulse__destroy(mini_interfaces__msg__JointPulse * msg);

/// Check for msg/JointPulse message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
bool
mini_interfaces__msg__JointPulse__are_equal(const mini_interfaces__msg__JointPulse * lhs, const mini_interfaces__msg__JointPulse * rhs);

/// Copy a msg/JointPulse message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
bool
mini_interfaces__msg__JointPulse__copy(
  const mini_interfaces__msg__JointPulse * input,
  mini_interfaces__msg__JointPulse * output);

/// Initialize array of msg/JointPulse messages.
/**
 * It allocates the memory for the number of elements and calls
 * mini_interfaces__msg__JointPulse__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
bool
mini_interfaces__msg__JointPulse__Sequence__init(mini_interfaces__msg__JointPulse__Sequence * array, size_t size);

/// Finalize array of msg/JointPulse messages.
/**
 * It calls
 * mini_interfaces__msg__JointPulse__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
void
mini_interfaces__msg__JointPulse__Sequence__fini(mini_interfaces__msg__JointPulse__Sequence * array);

/// Create array of msg/JointPulse messages.
/**
 * It allocates the memory for the array and calls
 * mini_interfaces__msg__JointPulse__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
mini_interfaces__msg__JointPulse__Sequence *
mini_interfaces__msg__JointPulse__Sequence__create(size_t size);

/// Destroy array of msg/JointPulse messages.
/**
 * It calls
 * mini_interfaces__msg__JointPulse__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
void
mini_interfaces__msg__JointPulse__Sequence__destroy(mini_interfaces__msg__JointPulse__Sequence * array);

/// Check for msg/JointPulse message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
bool
mini_interfaces__msg__JointPulse__Sequence__are_equal(const mini_interfaces__msg__JointPulse__Sequence * lhs, const mini_interfaces__msg__JointPulse__Sequence * rhs);

/// Copy an array of msg/JointPulse messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
bool
mini_interfaces__msg__JointPulse__Sequence__copy(
  const mini_interfaces__msg__JointPulse__Sequence * input,
  mini_interfaces__msg__JointPulse__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__FUNCTIONS_H_
