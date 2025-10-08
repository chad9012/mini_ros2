// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from mini_interfaces:msg/JointAngles.idl
// generated code does not contain a copyright notice
#include "mini_interfaces/msg/detail/joint_angles__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "mini_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "mini_interfaces/msg/detail/joint_angles__struct.h"
#include "mini_interfaces/msg/detail/joint_angles__functions.h"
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


using _JointAngles__ros_msg_type = mini_interfaces__msg__JointAngles;

static bool _JointAngles__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _JointAngles__ros_msg_type * ros_message = static_cast<const _JointAngles__ros_msg_type *>(untyped_ros_message);
  // Field name: fls
  {
    cdr << ros_message->fls;
  }

  // Field name: fle
  {
    cdr << ros_message->fle;
  }

  // Field name: flw
  {
    cdr << ros_message->flw;
  }

  // Field name: frs
  {
    cdr << ros_message->frs;
  }

  // Field name: fre
  {
    cdr << ros_message->fre;
  }

  // Field name: frw
  {
    cdr << ros_message->frw;
  }

  // Field name: bls
  {
    cdr << ros_message->bls;
  }

  // Field name: ble
  {
    cdr << ros_message->ble;
  }

  // Field name: blw
  {
    cdr << ros_message->blw;
  }

  // Field name: brs
  {
    cdr << ros_message->brs;
  }

  // Field name: bre
  {
    cdr << ros_message->bre;
  }

  // Field name: brw
  {
    cdr << ros_message->brw;
  }

  // Field name: step_or_view
  {
    cdr << (ros_message->step_or_view ? true : false);
  }

  return true;
}

static bool _JointAngles__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _JointAngles__ros_msg_type * ros_message = static_cast<_JointAngles__ros_msg_type *>(untyped_ros_message);
  // Field name: fls
  {
    cdr >> ros_message->fls;
  }

  // Field name: fle
  {
    cdr >> ros_message->fle;
  }

  // Field name: flw
  {
    cdr >> ros_message->flw;
  }

  // Field name: frs
  {
    cdr >> ros_message->frs;
  }

  // Field name: fre
  {
    cdr >> ros_message->fre;
  }

  // Field name: frw
  {
    cdr >> ros_message->frw;
  }

  // Field name: bls
  {
    cdr >> ros_message->bls;
  }

  // Field name: ble
  {
    cdr >> ros_message->ble;
  }

  // Field name: blw
  {
    cdr >> ros_message->blw;
  }

  // Field name: brs
  {
    cdr >> ros_message->brs;
  }

  // Field name: bre
  {
    cdr >> ros_message->bre;
  }

  // Field name: brw
  {
    cdr >> ros_message->brw;
  }

  // Field name: step_or_view
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->step_or_view = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_mini_interfaces
size_t get_serialized_size_mini_interfaces__msg__JointAngles(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _JointAngles__ros_msg_type * ros_message = static_cast<const _JointAngles__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name fls
  {
    size_t item_size = sizeof(ros_message->fls);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fle
  {
    size_t item_size = sizeof(ros_message->fle);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name flw
  {
    size_t item_size = sizeof(ros_message->flw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name frs
  {
    size_t item_size = sizeof(ros_message->frs);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name fre
  {
    size_t item_size = sizeof(ros_message->fre);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name frw
  {
    size_t item_size = sizeof(ros_message->frw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name bls
  {
    size_t item_size = sizeof(ros_message->bls);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name ble
  {
    size_t item_size = sizeof(ros_message->ble);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name blw
  {
    size_t item_size = sizeof(ros_message->blw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name brs
  {
    size_t item_size = sizeof(ros_message->brs);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name bre
  {
    size_t item_size = sizeof(ros_message->bre);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name brw
  {
    size_t item_size = sizeof(ros_message->brw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name step_or_view
  {
    size_t item_size = sizeof(ros_message->step_or_view);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _JointAngles__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_mini_interfaces__msg__JointAngles(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_mini_interfaces
size_t max_serialized_size_mini_interfaces__msg__JointAngles(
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

  // member: fls
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: fle
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: flw
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: frs
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: fre
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: frw
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: bls
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: ble
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: blw
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: brs
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: bre
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: brw
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: step_or_view
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = mini_interfaces__msg__JointAngles;
    is_plain =
      (
      offsetof(DataType, step_or_view) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _JointAngles__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_mini_interfaces__msg__JointAngles(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_JointAngles = {
  "mini_interfaces::msg",
  "JointAngles",
  _JointAngles__cdr_serialize,
  _JointAngles__cdr_deserialize,
  _JointAngles__get_serialized_size,
  _JointAngles__max_serialized_size
};

static rosidl_message_type_support_t _JointAngles__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_JointAngles,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, mini_interfaces, msg, JointAngles)() {
  return &_JointAngles__type_support;
}

#if defined(__cplusplus)
}
#endif
