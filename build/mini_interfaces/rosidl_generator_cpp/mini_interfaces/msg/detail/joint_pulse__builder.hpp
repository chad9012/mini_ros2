// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mini_interfaces:msg/JointPulse.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__BUILDER_HPP_
#define MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mini_interfaces/msg/detail/joint_pulse__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mini_interfaces
{

namespace msg
{

namespace builder
{

class Init_JointPulse_servo_pulse
{
public:
  explicit Init_JointPulse_servo_pulse(::mini_interfaces::msg::JointPulse & msg)
  : msg_(msg)
  {}
  ::mini_interfaces::msg::JointPulse servo_pulse(::mini_interfaces::msg::JointPulse::_servo_pulse_type arg)
  {
    msg_.servo_pulse = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mini_interfaces::msg::JointPulse msg_;
};

class Init_JointPulse_servo_num
{
public:
  Init_JointPulse_servo_num()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JointPulse_servo_pulse servo_num(::mini_interfaces::msg::JointPulse::_servo_num_type arg)
  {
    msg_.servo_num = std::move(arg);
    return Init_JointPulse_servo_pulse(msg_);
  }

private:
  ::mini_interfaces::msg::JointPulse msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mini_interfaces::msg::JointPulse>()
{
  return mini_interfaces::msg::builder::Init_JointPulse_servo_num();
}

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__BUILDER_HPP_
