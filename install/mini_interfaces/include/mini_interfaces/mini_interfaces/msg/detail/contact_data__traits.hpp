// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from mini_interfaces:msg/ContactData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__TRAITS_HPP_
#define MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "mini_interfaces/msg/detail/contact_data__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace mini_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ContactData & msg,
  std::ostream & out)
{
  out << "{";
  // member: fl
  {
    out << "fl: ";
    rosidl_generator_traits::value_to_yaml(msg.fl, out);
    out << ", ";
  }

  // member: fr
  {
    out << "fr: ";
    rosidl_generator_traits::value_to_yaml(msg.fr, out);
    out << ", ";
  }

  // member: bl
  {
    out << "bl: ";
    rosidl_generator_traits::value_to_yaml(msg.bl, out);
    out << ", ";
  }

  // member: br
  {
    out << "br: ";
    rosidl_generator_traits::value_to_yaml(msg.br, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ContactData & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: fl
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fl: ";
    rosidl_generator_traits::value_to_yaml(msg.fl, out);
    out << "\n";
  }

  // member: fr
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fr: ";
    rosidl_generator_traits::value_to_yaml(msg.fr, out);
    out << "\n";
  }

  // member: bl
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bl: ";
    rosidl_generator_traits::value_to_yaml(msg.bl, out);
    out << "\n";
  }

  // member: br
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "br: ";
    rosidl_generator_traits::value_to_yaml(msg.br, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ContactData & msg, bool use_flow_style = false)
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
  const mini_interfaces::msg::ContactData & msg,
  std::ostream & out, size_t indentation = 0)
{
  mini_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mini_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const mini_interfaces::msg::ContactData & msg)
{
  return mini_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<mini_interfaces::msg::ContactData>()
{
  return "mini_interfaces::msg::ContactData";
}

template<>
inline const char * name<mini_interfaces::msg::ContactData>()
{
  return "mini_interfaces/msg/ContactData";
}

template<>
struct has_fixed_size<mini_interfaces::msg::ContactData>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<mini_interfaces::msg::ContactData>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<mini_interfaces::msg::ContactData>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__TRAITS_HPP_
