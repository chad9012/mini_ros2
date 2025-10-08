// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from mini_interfaces:srv/CalibServo.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__TRAITS_HPP_
#define MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "mini_interfaces/srv/detail/calib_servo__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace mini_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const CalibServo_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: servo_num
  {
    out << "servo_num: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_num, out);
    out << ", ";
  }

  // member: servo_pulse
  {
    out << "servo_pulse: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_pulse, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CalibServo_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: servo_num
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_num: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_num, out);
    out << "\n";
  }

  // member: servo_pulse
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_pulse: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_pulse, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CalibServo_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace mini_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use mini_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const mini_interfaces::srv::CalibServo_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  mini_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mini_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const mini_interfaces::srv::CalibServo_Request & msg)
{
  return mini_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<mini_interfaces::srv::CalibServo_Request>()
{
  return "mini_interfaces::srv::CalibServo_Request";
}

template<>
inline const char * name<mini_interfaces::srv::CalibServo_Request>()
{
  return "mini_interfaces/srv/CalibServo_Request";
}

template<>
struct has_fixed_size<mini_interfaces::srv::CalibServo_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<mini_interfaces::srv::CalibServo_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<mini_interfaces::srv::CalibServo_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace mini_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const CalibServo_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: response
  {
    out << "response: ";
    rosidl_generator_traits::value_to_yaml(msg.response, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CalibServo_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "response: ";
    rosidl_generator_traits::value_to_yaml(msg.response, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CalibServo_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace mini_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use mini_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const mini_interfaces::srv::CalibServo_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  mini_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mini_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const mini_interfaces::srv::CalibServo_Response & msg)
{
  return mini_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<mini_interfaces::srv::CalibServo_Response>()
{
  return "mini_interfaces::srv::CalibServo_Response";
}

template<>
inline const char * name<mini_interfaces::srv::CalibServo_Response>()
{
  return "mini_interfaces/srv/CalibServo_Response";
}

template<>
struct has_fixed_size<mini_interfaces::srv::CalibServo_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<mini_interfaces::srv::CalibServo_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<mini_interfaces::srv::CalibServo_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<mini_interfaces::srv::CalibServo>()
{
  return "mini_interfaces::srv::CalibServo";
}

template<>
inline const char * name<mini_interfaces::srv::CalibServo>()
{
  return "mini_interfaces/srv/CalibServo";
}

template<>
struct has_fixed_size<mini_interfaces::srv::CalibServo>
  : std::integral_constant<
    bool,
    has_fixed_size<mini_interfaces::srv::CalibServo_Request>::value &&
    has_fixed_size<mini_interfaces::srv::CalibServo_Response>::value
  >
{
};

template<>
struct has_bounded_size<mini_interfaces::srv::CalibServo>
  : std::integral_constant<
    bool,
    has_bounded_size<mini_interfaces::srv::CalibServo_Request>::value &&
    has_bounded_size<mini_interfaces::srv::CalibServo_Response>::value
  >
{
};

template<>
struct is_service<mini_interfaces::srv::CalibServo>
  : std::true_type
{
};

template<>
struct is_service_request<mini_interfaces::srv::CalibServo_Request>
  : std::true_type
{
};

template<>
struct is_service_response<mini_interfaces::srv::CalibServo_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__TRAITS_HPP_
