// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from mini_interfaces:msg/JoyButtons.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__TRAITS_HPP_
#define MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "mini_interfaces/msg/detail/joy_buttons__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace mini_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const JoyButtons & msg,
  std::ostream & out)
{
  out << "{";
  // member: updown
  {
    out << "updown: ";
    rosidl_generator_traits::value_to_yaml(msg.updown, out);
    out << ", ";
  }

  // member: leftright
  {
    out << "leftright: ";
    rosidl_generator_traits::value_to_yaml(msg.leftright, out);
    out << ", ";
  }

  // member: left_bump
  {
    out << "left_bump: ";
    rosidl_generator_traits::value_to_yaml(msg.left_bump, out);
    out << ", ";
  }

  // member: right_bump
  {
    out << "right_bump: ";
    rosidl_generator_traits::value_to_yaml(msg.right_bump, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const JoyButtons & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: updown
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "updown: ";
    rosidl_generator_traits::value_to_yaml(msg.updown, out);
    out << "\n";
  }

  // member: leftright
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "leftright: ";
    rosidl_generator_traits::value_to_yaml(msg.leftright, out);
    out << "\n";
  }

  // member: left_bump
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_bump: ";
    rosidl_generator_traits::value_to_yaml(msg.left_bump, out);
    out << "\n";
  }

  // member: right_bump
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_bump: ";
    rosidl_generator_traits::value_to_yaml(msg.right_bump, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const JoyButtons & msg, bool use_flow_style = false)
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
  const mini_interfaces::msg::JoyButtons & msg,
  std::ostream & out, size_t indentation = 0)
{
  mini_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mini_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const mini_interfaces::msg::JoyButtons & msg)
{
  return mini_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<mini_interfaces::msg::JoyButtons>()
{
  return "mini_interfaces::msg::JoyButtons";
}

template<>
inline const char * name<mini_interfaces::msg::JoyButtons>()
{
  return "mini_interfaces/msg/JoyButtons";
}

template<>
struct has_fixed_size<mini_interfaces::msg::JoyButtons>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<mini_interfaces::msg::JoyButtons>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<mini_interfaces::msg::JoyButtons>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__TRAITS_HPP_
