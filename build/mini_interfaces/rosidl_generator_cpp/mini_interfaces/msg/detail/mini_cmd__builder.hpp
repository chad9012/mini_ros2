// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mini_interfaces:msg/MiniCmd.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__MINI_CMD__BUILDER_HPP_
#define MINI_INTERFACES__MSG__DETAIL__MINI_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mini_interfaces/msg/detail/mini_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mini_interfaces
{

namespace msg
{

namespace builder
{

class Init_MiniCmd_slower
{
public:
  explicit Init_MiniCmd_slower(::mini_interfaces::msg::MiniCmd & msg)
  : msg_(msg)
  {}
  ::mini_interfaces::msg::MiniCmd slower(::mini_interfaces::msg::MiniCmd::_slower_type arg)
  {
    msg_.slower = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

class Init_MiniCmd_faster
{
public:
  explicit Init_MiniCmd_faster(::mini_interfaces::msg::MiniCmd & msg)
  : msg_(msg)
  {}
  Init_MiniCmd_slower faster(::mini_interfaces::msg::MiniCmd::_faster_type arg)
  {
    msg_.faster = std::move(arg);
    return Init_MiniCmd_slower(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

class Init_MiniCmd_z
{
public:
  explicit Init_MiniCmd_z(::mini_interfaces::msg::MiniCmd & msg)
  : msg_(msg)
  {}
  Init_MiniCmd_faster z(::mini_interfaces::msg::MiniCmd::_z_type arg)
  {
    msg_.z = std::move(arg);
    return Init_MiniCmd_faster(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

class Init_MiniCmd_yaw
{
public:
  explicit Init_MiniCmd_yaw(::mini_interfaces::msg::MiniCmd & msg)
  : msg_(msg)
  {}
  Init_MiniCmd_z yaw(::mini_interfaces::msg::MiniCmd::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return Init_MiniCmd_z(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

class Init_MiniCmd_pitch
{
public:
  explicit Init_MiniCmd_pitch(::mini_interfaces::msg::MiniCmd & msg)
  : msg_(msg)
  {}
  Init_MiniCmd_yaw pitch(::mini_interfaces::msg::MiniCmd::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_MiniCmd_yaw(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

class Init_MiniCmd_roll
{
public:
  explicit Init_MiniCmd_roll(::mini_interfaces::msg::MiniCmd & msg)
  : msg_(msg)
  {}
  Init_MiniCmd_pitch roll(::mini_interfaces::msg::MiniCmd::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_MiniCmd_pitch(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

class Init_MiniCmd_rate
{
public:
  explicit Init_MiniCmd_rate(::mini_interfaces::msg::MiniCmd & msg)
  : msg_(msg)
  {}
  Init_MiniCmd_roll rate(::mini_interfaces::msg::MiniCmd::_rate_type arg)
  {
    msg_.rate = std::move(arg);
    return Init_MiniCmd_roll(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

class Init_MiniCmd_y_velocity
{
public:
  explicit Init_MiniCmd_y_velocity(::mini_interfaces::msg::MiniCmd & msg)
  : msg_(msg)
  {}
  Init_MiniCmd_rate y_velocity(::mini_interfaces::msg::MiniCmd::_y_velocity_type arg)
  {
    msg_.y_velocity = std::move(arg);
    return Init_MiniCmd_rate(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

class Init_MiniCmd_x_velocity
{
public:
  explicit Init_MiniCmd_x_velocity(::mini_interfaces::msg::MiniCmd & msg)
  : msg_(msg)
  {}
  Init_MiniCmd_y_velocity x_velocity(::mini_interfaces::msg::MiniCmd::_x_velocity_type arg)
  {
    msg_.x_velocity = std::move(arg);
    return Init_MiniCmd_y_velocity(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

class Init_MiniCmd_movement
{
public:
  explicit Init_MiniCmd_movement(::mini_interfaces::msg::MiniCmd & msg)
  : msg_(msg)
  {}
  Init_MiniCmd_x_velocity movement(::mini_interfaces::msg::MiniCmd::_movement_type arg)
  {
    msg_.movement = std::move(arg);
    return Init_MiniCmd_x_velocity(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

class Init_MiniCmd_motion
{
public:
  Init_MiniCmd_motion()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MiniCmd_movement motion(::mini_interfaces::msg::MiniCmd::_motion_type arg)
  {
    msg_.motion = std::move(arg);
    return Init_MiniCmd_movement(msg_);
  }

private:
  ::mini_interfaces::msg::MiniCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mini_interfaces::msg::MiniCmd>()
{
  return mini_interfaces::msg::builder::Init_MiniCmd_motion();
}

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__MINI_CMD__BUILDER_HPP_
