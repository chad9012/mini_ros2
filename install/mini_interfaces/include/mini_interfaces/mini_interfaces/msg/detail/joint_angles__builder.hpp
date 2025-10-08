// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mini_interfaces:msg/JointAngles.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__BUILDER_HPP_
#define MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mini_interfaces/msg/detail/joint_angles__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mini_interfaces
{

namespace msg
{

namespace builder
{

class Init_JointAngles_step_or_view
{
public:
  explicit Init_JointAngles_step_or_view(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  ::mini_interfaces::msg::JointAngles step_or_view(::mini_interfaces::msg::JointAngles::_step_or_view_type arg)
  {
    msg_.step_or_view = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_brw
{
public:
  explicit Init_JointAngles_brw(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_step_or_view brw(::mini_interfaces::msg::JointAngles::_brw_type arg)
  {
    msg_.brw = std::move(arg);
    return Init_JointAngles_step_or_view(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_bre
{
public:
  explicit Init_JointAngles_bre(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_brw bre(::mini_interfaces::msg::JointAngles::_bre_type arg)
  {
    msg_.bre = std::move(arg);
    return Init_JointAngles_brw(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_brs
{
public:
  explicit Init_JointAngles_brs(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_bre brs(::mini_interfaces::msg::JointAngles::_brs_type arg)
  {
    msg_.brs = std::move(arg);
    return Init_JointAngles_bre(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_blw
{
public:
  explicit Init_JointAngles_blw(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_brs blw(::mini_interfaces::msg::JointAngles::_blw_type arg)
  {
    msg_.blw = std::move(arg);
    return Init_JointAngles_brs(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_ble
{
public:
  explicit Init_JointAngles_ble(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_blw ble(::mini_interfaces::msg::JointAngles::_ble_type arg)
  {
    msg_.ble = std::move(arg);
    return Init_JointAngles_blw(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_bls
{
public:
  explicit Init_JointAngles_bls(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_ble bls(::mini_interfaces::msg::JointAngles::_bls_type arg)
  {
    msg_.bls = std::move(arg);
    return Init_JointAngles_ble(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_frw
{
public:
  explicit Init_JointAngles_frw(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_bls frw(::mini_interfaces::msg::JointAngles::_frw_type arg)
  {
    msg_.frw = std::move(arg);
    return Init_JointAngles_bls(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_fre
{
public:
  explicit Init_JointAngles_fre(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_frw fre(::mini_interfaces::msg::JointAngles::_fre_type arg)
  {
    msg_.fre = std::move(arg);
    return Init_JointAngles_frw(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_frs
{
public:
  explicit Init_JointAngles_frs(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_fre frs(::mini_interfaces::msg::JointAngles::_frs_type arg)
  {
    msg_.frs = std::move(arg);
    return Init_JointAngles_fre(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_flw
{
public:
  explicit Init_JointAngles_flw(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_frs flw(::mini_interfaces::msg::JointAngles::_flw_type arg)
  {
    msg_.flw = std::move(arg);
    return Init_JointAngles_frs(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_fle
{
public:
  explicit Init_JointAngles_fle(::mini_interfaces::msg::JointAngles & msg)
  : msg_(msg)
  {}
  Init_JointAngles_flw fle(::mini_interfaces::msg::JointAngles::_fle_type arg)
  {
    msg_.fle = std::move(arg);
    return Init_JointAngles_flw(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

class Init_JointAngles_fls
{
public:
  Init_JointAngles_fls()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JointAngles_fle fls(::mini_interfaces::msg::JointAngles::_fls_type arg)
  {
    msg_.fls = std::move(arg);
    return Init_JointAngles_fle(msg_);
  }

private:
  ::mini_interfaces::msg::JointAngles msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mini_interfaces::msg::JointAngles>()
{
  return mini_interfaces::msg::builder::Init_JointAngles_fls();
}

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__BUILDER_HPP_
