// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from mini_interfaces:msg/AgentData.idl
// generated code does not contain a copyright notice
#include "mini_interfaces/msg/detail/agent_data__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "mini_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "mini_interfaces/msg/detail/agent_data__struct.h"
#include "mini_interfaces/msg/detail/agent_data__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _AgentData__ros_msg_type = mini_interfaces__msg__AgentData;

static bool _AgentData__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _AgentData__ros_msg_type * ros_message = static_cast<const _AgentData__ros_msg_type *>(untyped_ros_message);
  // Field name: action0
  {
    cdr << ros_message->action0;
  }

  // Field name: action1
  {
    cdr << ros_message->action1;
  }

  // Field name: action2
  {
    cdr << ros_message->action2;
  }

  // Field name: action3
  {
    cdr << ros_message->action3;
  }

  // Field name: action4
  {
    cdr << ros_message->action4;
  }

  // Field name: action5
  {
    cdr << ros_message->action5;
  }

  // Field name: action6
  {
    cdr << ros_message->action6;
  }

  // Field name: action7
  {
    cdr << ros_message->action7;
  }

  // Field name: action8
  {
    cdr << ros_message->action8;
  }

  // Field name: action9
  {
    cdr << ros_message->action9;
  }

  // Field name: action10
  {
    cdr << ros_message->action10;
  }

  // Field name: action11
  {
    cdr << ros_message->action11;
  }

  // Field name: action12
  {
    cdr << ros_message->action12;
  }

  // Field name: action13
  {
    cdr << ros_message->action13;
  }

  return true;
}

static bool _AgentData__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _AgentData__ros_msg_type * ros_message = static_cast<_AgentData__ros_msg_type *>(untyped_ros_message);
  // Field name: action0
  {
    cdr >> ros_message->action0;
  }

  // Field name: action1
  {
    cdr >> ros_message->action1;
  }

  // Field name: action2
  {
    cdr >> ros_message->action2;
  }

  // Field name: action3
  {
    cdr >> ros_message->action3;
  }

  // Field name: action4
  {
    cdr >> ros_message->action4;
  }

  // Field name: action5
  {
    cdr >> ros_message->action5;
  }

  // Field name: action6
  {
    cdr >> ros_message->action6;
  }

  // Field name: action7
  {
    cdr >> ros_message->action7;
  }

  // Field name: action8
  {
    cdr >> ros_message->action8;
  }

  // Field name: action9
  {
    cdr >> ros_message->action9;
  }

  // Field name: action10
  {
    cdr >> ros_message->action10;
  }

  // Field name: action11
  {
    cdr >> ros_message->action11;
  }

  // Field name: action12
  {
    cdr >> ros_message->action12;
  }

  // Field name: action13
  {
    cdr >> ros_message->action13;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_mini_interfaces
size_t get_serialized_size_mini_interfaces__msg__AgentData(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _AgentData__ros_msg_type * ros_message = static_cast<const _AgentData__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name action0
  {
    size_t item_size = sizeof(ros_message->action0);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action1
  {
    size_t item_size = sizeof(ros_message->action1);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action2
  {
    size_t item_size = sizeof(ros_message->action2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action3
  {
    size_t item_size = sizeof(ros_message->action3);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action4
  {
    size_t item_size = sizeof(ros_message->action4);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action5
  {
    size_t item_size = sizeof(ros_message->action5);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action6
  {
    size_t item_size = sizeof(ros_message->action6);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action7
  {
    size_t item_size = sizeof(ros_message->action7);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action8
  {
    size_t item_size = sizeof(ros_message->action8);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action9
  {
    size_t item_size = sizeof(ros_message->action9);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action10
  {
    size_t item_size = sizeof(ros_message->action10);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action11
  {
    size_t item_size = sizeof(ros_message->action11);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action12
  {
    size_t item_size = sizeof(ros_message->action12);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name action13
  {
    size_t item_size = sizeof(ros_message->action13);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _AgentData__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_mini_interfaces__msg__AgentData(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_mini_interfaces
size_t max_serialized_size_mini_interfaces__msg__AgentData(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: action0
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action1
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action2
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action3
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action4
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action5
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action6
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action7
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action8
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action9
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action10
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action11
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action12
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: action13
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = mini_interfaces__msg__AgentData;
    is_plain =
      (
      offsetof(DataType, action13) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _AgentData__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_mini_interfaces__msg__AgentData(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_AgentData = {
  "mini_interfaces::msg",
  "AgentData",
  _AgentData__cdr_serialize,
  _AgentData__cdr_deserialize,
  _AgentData__get_serialized_size,
  _AgentData__max_serialized_size
};

static rosidl_message_type_support_t _AgentData__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_AgentData,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, mini_interfaces, msg, AgentData)() {
  return &_AgentData__type_support;
}

#if defined(__cplusplus)
}
#endif
