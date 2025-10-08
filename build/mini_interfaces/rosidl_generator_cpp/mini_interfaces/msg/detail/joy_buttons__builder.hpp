// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mini_interfaces:msg/JoyButtons.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__BUILDER_HPP_
#define MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mini_interfaces/msg/detail/joy_buttons__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mini_interfaces
{

namespace msg
{

namespace builder
{

class Init_JoyButtons_right_bump
{
public:
  explicit Init_JoyButtons_right_bump(::mini_interfaces::msg::JoyButtons & msg)
  : msg_(msg)
  {}
  ::mini_interfaces::msg::JoyButtons right_bump(::mini_interfaces::msg::JoyButtons::_right_bump_type arg)
  {
    msg_.right_bump = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mini_interfaces::msg::JoyButtons msg_;
};

class Init_JoyButtons_left_bump
{
public:
  explicit Init_JoyButtons_left_bump(::mini_interfaces::msg::JoyButtons & msg)
  : msg_(msg)
  {}
  Init_JoyButtons_right_bump left_bump(::mini_interfaces::msg::JoyButtons::_left_bump_type arg)
  {
    msg_.left_bump = std::move(arg);
    return Init_JoyButtons_right_bump(msg_);
  }

private:
  ::mini_interfaces::msg::JoyButtons msg_;
};

class Init_JoyButtons_leftright
{
public:
  explicit Init_JoyButtons_leftright(::mini_interfaces::msg::JoyButtons & msg)
  : msg_(msg)
  {}
  Init_JoyButtons_left_bump leftright(::mini_interfaces::msg::JoyButtons::_leftright_type arg)
  {
    msg_.leftright = std::move(arg);
    return Init_JoyButtons_left_bump(msg_);
  }

private:
  ::mini_interfaces::msg::JoyButtons msg_;
};

class Init_JoyButtons_updown
{
public:
  Init_JoyButtons_updown()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JoyButtons_leftright updown(::mini_interfaces::msg::JoyButtons::_updown_type arg)
  {
    msg_.updown = std::move(arg);
    return Init_JoyButtons_leftright(msg_);
  }

private:
  ::mini_interfaces::msg::JoyButtons msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mini_interfaces::msg::JoyButtons>()
{
  return mini_interfaces::msg::builder::Init_JoyButtons_updown();
}

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__BUILDER_HPP_
