// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from mini_interfaces:msg/JointAngles.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__TRAITS_HPP_
#define MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "mini_interfaces/msg/detail/joint_angles__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace mini_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const JointAngles & msg,
  std::ostream & out)
{
  out << "{";
  // member: fls
  {
    out << "fls: ";
    rosidl_generator_traits::value_to_yaml(msg.fls, out);
    out << ", ";
  }

  // member: fle
  {
    out << "fle: ";
    rosidl_generator_traits::value_to_yaml(msg.fle, out);
    out << ", ";
  }

  // member: flw
  {
    out << "flw: ";
    rosidl_generator_traits::value_to_yaml(msg.flw, out);
    out << ", ";
  }

  // member: frs
  {
    out << "frs: ";
    rosidl_generator_traits::value_to_yaml(msg.frs, out);
    out << ", ";
  }

  // member: fre
  {
    out << "fre: ";
    rosidl_generator_traits::value_to_yaml(msg.fre, out);
    out << ", ";
  }

  // member: frw
  {
    out << "frw: ";
    rosidl_generator_traits::value_to_yaml(msg.frw, out);
    out << ", ";
  }

  // member: bls
  {
    out << "bls: ";
    rosidl_generator_traits::value_to_yaml(msg.bls, out);
    out << ", ";
  }

  // member: ble
  {
    out << "ble: ";
    rosidl_generator_traits::value_to_yaml(msg.ble, out);
    out << ", ";
  }

  // member: blw
  {
    out << "blw: ";
    rosidl_generator_traits::value_to_yaml(msg.blw, out);
    out << ", ";
  }

  // member: brs
  {
    out << "brs: ";
    rosidl_generator_traits::value_to_yaml(msg.brs, out);
    out << ", ";
  }

  // member: bre
  {
    out << "bre: ";
    rosidl_generator_traits::value_to_yaml(msg.bre, out);
    out << ", ";
  }

  // member: brw
  {
    out << "brw: ";
    rosidl_generator_traits::value_to_yaml(msg.brw, out);
    out << ", ";
  }

  // member: step_or_view
  {
    out << "step_or_view: ";
    rosidl_generator_traits::value_to_yaml(msg.step_or_view, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const JointAngles & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: fls
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fls: ";
    rosidl_generator_traits::value_to_yaml(msg.fls, out);
    out << "\n";
  }

  // member: fle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fle: ";
    rosidl_generator_traits::value_to_yaml(msg.fle, out);
    out << "\n";
  }

  // member: flw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "flw: ";
    rosidl_generator_traits::value_to_yaml(msg.flw, out);
    out << "\n";
  }

  // member: frs
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "frs: ";
    rosidl_generator_traits::value_to_yaml(msg.frs, out);
    out << "\n";
  }

  // member: fre
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fre: ";
    rosidl_generator_traits::value_to_yaml(msg.fre, out);
    out << "\n";
  }

  // member: frw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "frw: ";
    rosidl_generator_traits::value_to_yaml(msg.frw, out);
    out << "\n";
  }

  // member: bls
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bls: ";
    rosidl_generator_traits::value_to_yaml(msg.bls, out);
    out << "\n";
  }

  // member: ble
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ble: ";
    rosidl_generator_traits::value_to_yaml(msg.ble, out);
    out << "\n";
  }

  // member: blw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "blw: ";
    rosidl_generator_traits::value_to_yaml(msg.blw, out);
    out << "\n";
  }

  // member: brs
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brs: ";
    rosidl_generator_traits::value_to_yaml(msg.brs, out);
    out << "\n";
  }

  // member: bre
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bre: ";
    rosidl_generator_traits::value_to_yaml(msg.bre, out);
    out << "\n";
  }

  // member: brw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brw: ";
    rosidl_generator_traits::value_to_yaml(msg.brw, out);
    out << "\n";
  }

  // member: step_or_view
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "step_or_view: ";
    rosidl_generator_traits::value_to_yaml(msg.step_or_view, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const JointAngles & msg, bool use_flow_style = false)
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
  const mini_interfaces::msg::JointAngles & msg,
  std::ostream & out, size_t indentation = 0)
{
  mini_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mini_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const mini_interfaces::msg::JointAngles & msg)
{
  return mini_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<mini_interfaces::msg::JointAngles>()
{
  return "mini_interfaces::msg::JointAngles";
}

template<>
inline const char * name<mini_interfaces::msg::JointAngles>()
{
  return "mini_interfaces/msg/JointAngles";
}

template<>
struct has_fixed_size<mini_interfaces::msg::JointAngles>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<mini_interfaces::msg::JointAngles>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<mini_interfaces::msg::JointAngles>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__TRAITS_HPP_
