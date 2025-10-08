// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mini_interfaces:msg/ContactData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__BUILDER_HPP_
#define MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mini_interfaces/msg/detail/contact_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mini_interfaces
{

namespace msg
{

namespace builder
{

class Init_ContactData_br
{
public:
  explicit Init_ContactData_br(::mini_interfaces::msg::ContactData & msg)
  : msg_(msg)
  {}
  ::mini_interfaces::msg::ContactData br(::mini_interfaces::msg::ContactData::_br_type arg)
  {
    msg_.br = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mini_interfaces::msg::ContactData msg_;
};

class Init_ContactData_bl
{
public:
  explicit Init_ContactData_bl(::mini_interfaces::msg::ContactData & msg)
  : msg_(msg)
  {}
  Init_ContactData_br bl(::mini_interfaces::msg::ContactData::_bl_type arg)
  {
    msg_.bl = std::move(arg);
    return Init_ContactData_br(msg_);
  }

private:
  ::mini_interfaces::msg::ContactData msg_;
};

class Init_ContactData_fr
{
public:
  explicit Init_ContactData_fr(::mini_interfaces::msg::ContactData & msg)
  : msg_(msg)
  {}
  Init_ContactData_bl fr(::mini_interfaces::msg::ContactData::_fr_type arg)
  {
    msg_.fr = std::move(arg);
    return Init_ContactData_bl(msg_);
  }

private:
  ::mini_interfaces::msg::ContactData msg_;
};

class Init_ContactData_fl
{
public:
  Init_ContactData_fl()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ContactData_fr fl(::mini_interfaces::msg::ContactData::_fl_type arg)
  {
    msg_.fl = std::move(arg);
    return Init_ContactData_fr(msg_);
  }

private:
  ::mini_interfaces::msg::ContactData msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mini_interfaces::msg::ContactData>()
{
  return mini_interfaces::msg::builder::Init_ContactData_fl();
}

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__BUILDER_HPP_
