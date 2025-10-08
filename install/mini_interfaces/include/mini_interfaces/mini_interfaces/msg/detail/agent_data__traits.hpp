// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from mini_interfaces:msg/AgentData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__TRAITS_HPP_
#define MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "mini_interfaces/msg/detail/agent_data__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace mini_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const AgentData & msg,
  std::ostream & out)
{
  out << "{";
  // member: action0
  {
    out << "action0: ";
    rosidl_generator_traits::value_to_yaml(msg.action0, out);
    out << ", ";
  }

  // member: action1
  {
    out << "action1: ";
    rosidl_generator_traits::value_to_yaml(msg.action1, out);
    out << ", ";
  }

  // member: action2
  {
    out << "action2: ";
    rosidl_generator_traits::value_to_yaml(msg.action2, out);
    out << ", ";
  }

  // member: action3
  {
    out << "action3: ";
    rosidl_generator_traits::value_to_yaml(msg.action3, out);
    out << ", ";
  }

  // member: action4
  {
    out << "action4: ";
    rosidl_generator_traits::value_to_yaml(msg.action4, out);
    out << ", ";
  }

  // member: action5
  {
    out << "action5: ";
    rosidl_generator_traits::value_to_yaml(msg.action5, out);
    out << ", ";
  }

  // member: action6
  {
    out << "action6: ";
    rosidl_generator_traits::value_to_yaml(msg.action6, out);
    out << ", ";
  }

  // member: action7
  {
    out << "action7: ";
    rosidl_generator_traits::value_to_yaml(msg.action7, out);
    out << ", ";
  }

  // member: action8
  {
    out << "action8: ";
    rosidl_generator_traits::value_to_yaml(msg.action8, out);
    out << ", ";
  }

  // member: action9
  {
    out << "action9: ";
    rosidl_generator_traits::value_to_yaml(msg.action9, out);
    out << ", ";
  }

  // member: action10
  {
    out << "action10: ";
    rosidl_generator_traits::value_to_yaml(msg.action10, out);
    out << ", ";
  }

  // member: action11
  {
    out << "action11: ";
    rosidl_generator_traits::value_to_yaml(msg.action11, out);
    out << ", ";
  }

  // member: action12
  {
    out << "action12: ";
    rosidl_generator_traits::value_to_yaml(msg.action12, out);
    out << ", ";
  }

  // member: action13
  {
    out << "action13: ";
    rosidl_generator_traits::value_to_yaml(msg.action13, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const AgentData & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: action0
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action0: ";
    rosidl_generator_traits::value_to_yaml(msg.action0, out);
    out << "\n";
  }

  // member: action1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action1: ";
    rosidl_generator_traits::value_to_yaml(msg.action1, out);
    out << "\n";
  }

  // member: action2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action2: ";
    rosidl_generator_traits::value_to_yaml(msg.action2, out);
    out << "\n";
  }

  // member: action3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action3: ";
    rosidl_generator_traits::value_to_yaml(msg.action3, out);
    out << "\n";
  }

  // member: action4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action4: ";
    rosidl_generator_traits::value_to_yaml(msg.action4, out);
    out << "\n";
  }

  // member: action5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action5: ";
    rosidl_generator_traits::value_to_yaml(msg.action5, out);
    out << "\n";
  }

  // member: action6
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action6: ";
    rosidl_generator_traits::value_to_yaml(msg.action6, out);
    out << "\n";
  }

  // member: action7
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action7: ";
    rosidl_generator_traits::value_to_yaml(msg.action7, out);
    out << "\n";
  }

  // member: action8
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action8: ";
    rosidl_generator_traits::value_to_yaml(msg.action8, out);
    out << "\n";
  }

  // member: action9
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action9: ";
    rosidl_generator_traits::value_to_yaml(msg.action9, out);
    out << "\n";
  }

  // member: action10
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action10: ";
    rosidl_generator_traits::value_to_yaml(msg.action10, out);
    out << "\n";
  }

  // member: action11
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action11: ";
    rosidl_generator_traits::value_to_yaml(msg.action11, out);
    out << "\n";
  }

  // member: action12
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action12: ";
    rosidl_generator_traits::value_to_yaml(msg.action12, out);
    out << "\n";
  }

  // member: action13
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action13: ";
    rosidl_generator_traits::value_to_yaml(msg.action13, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const AgentData & msg, bool use_flow_style = false)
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
  const mini_interfaces::msg::AgentData & msg,
  std::ostream & out, size_t indentation = 0)
{
  mini_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mini_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const mini_interfaces::msg::AgentData & msg)
{
  return mini_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<mini_interfaces::msg::AgentData>()
{
  return "mini_interfaces::msg::AgentData";
}

template<>
inline const char * name<mini_interfaces::msg::AgentData>()
{
  return "mini_interfaces/msg/AgentData";
}

template<>
struct has_fixed_size<mini_interfaces::msg::AgentData>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<mini_interfaces::msg::AgentData>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<mini_interfaces::msg::AgentData>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__TRAITS_HPP_
