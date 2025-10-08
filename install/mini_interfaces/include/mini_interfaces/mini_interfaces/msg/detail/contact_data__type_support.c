// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from mini_interfaces:msg/ContactData.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "mini_interfaces/msg/detail/contact_data__rosidl_typesupport_introspection_c.h"
#include "mini_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "mini_interfaces/msg/detail/contact_data__functions.h"
#include "mini_interfaces/msg/detail/contact_data__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  mini_interfaces__msg__ContactData__init(message_memory);
}

void mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_fini_function(void * message_memory)
{
  mini_interfaces__msg__ContactData__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_message_member_array[4] = {
  {
    "fl",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mini_interfaces__msg__ContactData, fl),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fr",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mini_interfaces__msg__ContactData, fr),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "bl",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mini_interfaces__msg__ContactData, bl),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "br",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(mini_interfaces__msg__ContactData, br),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_message_members = {
  "mini_interfaces__msg",  // message namespace
  "ContactData",  // message name
  4,  // number of fields
  sizeof(mini_interfaces__msg__ContactData),
  mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_message_member_array,  // message members
  mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_init_function,  // function to initialize message memory (memory has to be allocated)
  mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_message_type_support_handle = {
  0,
  &mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_mini_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, mini_interfaces, msg, ContactData)() {
  if (!mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_message_type_support_handle.typesupport_identifier) {
    mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &mini_interfaces__msg__ContactData__rosidl_typesupport_introspection_c__ContactData_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
