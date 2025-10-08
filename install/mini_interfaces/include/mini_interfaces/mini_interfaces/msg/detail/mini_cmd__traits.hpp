// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from mini_interfaces:msg/MiniCmd.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__MINI_CMD__TRAITS_HPP_
#define MINI_INTERFACES__MSG__DETAIL__MINI_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "mini_interfaces/msg/detail/mini_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace mini_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MiniCmd & msg,
  std::ostream & out)
{
  out << "{";
  // member: motion
  {
    out << "motion: ";
    rosidl_generator_traits::value_to_yaml(msg.motion, out);
    out << ", ";
  }

  // member: movement
  {
    out << "movement: ";
    rosidl_generator_traits::value_to_yaml(msg.movement, out);
    out << ", ";
  }

  // member: x_velocity
  {
    out << "x_velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.x_velocity, out);
    out << ", ";
  }

  // member: y_velocity
  {
    out << "y_velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.y_velocity, out);
    out << ", ";
  }

  // member: rate
  {
    out << "rate: ";
    rosidl_generator_traits::value_to_yaml(msg.rate, out);
    out << ", ";
  }

  // member: roll
  {
    out << "roll: ";
    rosidl_generator_traits::value_to_yaml(msg.roll, out);
    out << ", ";
  }

  // member: pitch
  {
    out << "pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch, out);
    out << ", ";
  }

  // member: yaw
  {
    out << "yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw, out);
    out << ", ";
  }

  // member: z
  {
    out << "z: ";
    rosidl_generator_traits::value_to_yaml(msg.z, out);
    out << ", ";
  }

  // member: faster
  {
    out << "faster: ";
    rosidl_generator_traits::value_to_yaml(msg.faster, out);
    out << ", ";
  }

  // member: slower
  {
    out << "slower: ";
    rosidl_generator_traits::value_to_yaml(msg.slower, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MiniCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: motion
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motion: ";
    rosidl_generator_traits::value_to_yaml(msg.motion, out);
    out << "\n";
  }

  // member: movement
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "movement: ";
    rosidl_generator_traits::value_to_yaml(msg.movement, out);
    out << "\n";
  }

  // member: x_velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x_velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.x_velocity, out);
    out << "\n";
  }

  // member: y_velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y_velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.y_velocity, out);
    out << "\n";
  }

  // member: rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rate: ";
    rosidl_generator_traits::value_to_yaml(msg.rate, out);
    out << "\n";
  }

  // member: roll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "roll: ";
    rosidl_generator_traits::value_to_yaml(msg.roll, out);
    out << "\n";
  }

  // member: pitch
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.pitch, out);
    out << "\n";
  }

  // member: yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw, out);
    out << "\n";
  }

  // member: z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "z: ";
    rosidl_generator_traits::value_to_yaml(msg.z, out);
    out << "\n";
  }

  // member: faster
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "faster: ";
    rosidl_generator_traits::value_to_yaml(msg.faster, out);
    out << "\n";
  }

  // member: slower
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "slower: ";
    rosidl_generator_traits::value_to_yaml(msg.slower, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MiniCmd & msg, bool use_flow_style = false)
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
  const mini_interfaces::msg::MiniCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  mini_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mini_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const mini_interfaces::msg::MiniCmd & msg)
{
  return mini_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<mini_interfaces::msg::MiniCmd>()
{
  return "mini_interfaces::msg::MiniCmd";
}

template<>
inline const char * name<mini_interfaces::msg::MiniCmd>()
{
  return "mini_interfaces/msg/MiniCmd";
}

template<>
struct has_fixed_size<mini_interfaces::msg::MiniCmd>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<mini_interfaces::msg::MiniCmd>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<mini_interfaces::msg::MiniCmd>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MINI_INTERFACES__MSG__DETAIL__MINI_CMD__TRAITS_HPP_
