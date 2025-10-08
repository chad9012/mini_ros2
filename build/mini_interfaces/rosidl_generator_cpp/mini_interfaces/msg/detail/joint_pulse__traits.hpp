// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from mini_interfaces:msg/JointPulse.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__TRAITS_HPP_
#define MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "mini_interfaces/msg/detail/joint_pulse__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace mini_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const JointPulse & msg,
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
  const JointPulse & msg,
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

inline std::string to_yaml(const JointPulse & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace mini_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use mini_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const mini_interfaces::msg::JointPulse & msg,
  std::ostream & out, size_t indentation = 0)
{
  mini_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mini_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const mini_interfaces::msg::JointPulse & msg)
{
  return mini_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<mini_interfaces::msg::JointPulse>()
{
  return "mini_interfaces::msg::JointPulse";
}

template<>
inline const char * name<mini_interfaces::msg::JointPulse>()
{
  return "mini_interfaces/msg/JointPulse";
}

template<>
struct has_fixed_size<mini_interfaces::msg::JointPulse>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<mini_interfaces::msg::JointPulse>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<mini_interfaces::msg::JointPulse>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__TRAITS_HPP_
