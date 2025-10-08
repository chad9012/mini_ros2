// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from mini_interfaces:msg/ContactData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__FUNCTIONS_H_
#define MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "mini_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "mini_interfaces/msg/detail/contact_data__struct.h"

/// Initialize msg/ContactData message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * mini_interfaces__msg__ContactData
 * )) before or use
 * mini_interfaces__msg__ContactData__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
bool
mini_interfaces__msg__ContactData__init(mini_interfaces__msg__ContactData * msg);

/// Finalize msg/ContactData message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
void
mini_interfaces__msg__ContactData__fini(mini_interfaces__msg__ContactData * msg);

/// Create msg/ContactData message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * mini_interfaces__msg__ContactData__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
mini_interfaces__msg__ContactData *
mini_interfaces__msg__ContactData__create();

/// Destroy msg/ContactData message.
/**
 * It calls
 * mini_interfaces__msg__ContactData__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
void
mini_interfaces__msg__ContactData__destroy(mini_interfaces__msg__ContactData * msg);

/// Check for msg/ContactData message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
bool
mini_interfaces__msg__ContactData__are_equal(const mini_interfaces__msg__ContactData * lhs, const mini_interfaces__msg__ContactData * rhs);

/// Copy a msg/ContactData message.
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
mini_interfaces__msg__ContactData__copy(
  const mini_interfaces__msg__ContactData * input,
  mini_interfaces__msg__ContactData * output);

/// Initialize array of msg/ContactData messages.
/**
 * It allocates the memory for the number of elements and calls
 * mini_interfaces__msg__ContactData__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
bool
mini_interfaces__msg__ContactData__Sequence__init(mini_interfaces__msg__ContactData__Sequence * array, size_t size);

/// Finalize array of msg/ContactData messages.
/**
 * It calls
 * mini_interfaces__msg__ContactData__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
void
mini_interfaces__msg__ContactData__Sequence__fini(mini_interfaces__msg__ContactData__Sequence * array);

/// Create array of msg/ContactData messages.
/**
 * It allocates the memory for the array and calls
 * mini_interfaces__msg__ContactData__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
mini_interfaces__msg__ContactData__Sequence *
mini_interfaces__msg__ContactData__Sequence__create(size_t size);

/// Destroy array of msg/ContactData messages.
/**
 * It calls
 * mini_interfaces__msg__ContactData__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
void
mini_interfaces__msg__ContactData__Sequence__destroy(mini_interfaces__msg__ContactData__Sequence * array);

/// Check for msg/ContactData message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_mini_interfaces
bool
mini_interfaces__msg__ContactData__Sequence__are_equal(const mini_interfaces__msg__ContactData__Sequence * lhs, const mini_interfaces__msg__ContactData__Sequence * rhs);

/// Copy an array of msg/ContactData messages.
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
mini_interfaces__msg__ContactData__Sequence__copy(
  const mini_interfaces__msg__ContactData__Sequence * input,
  mini_interfaces__msg__ContactData__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__FUNCTIONS_H_
