// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mini_interfaces:msg/AgentData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__BUILDER_HPP_
#define MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mini_interfaces/msg/detail/agent_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mini_interfaces
{

namespace msg
{

namespace builder
{

class Init_AgentData_action13
{
public:
  explicit Init_AgentData_action13(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  ::mini_interfaces::msg::AgentData action13(::mini_interfaces::msg::AgentData::_action13_type arg)
  {
    msg_.action13 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action12
{
public:
  explicit Init_AgentData_action12(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action13 action12(::mini_interfaces::msg::AgentData::_action12_type arg)
  {
    msg_.action12 = std::move(arg);
    return Init_AgentData_action13(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action11
{
public:
  explicit Init_AgentData_action11(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action12 action11(::mini_interfaces::msg::AgentData::_action11_type arg)
  {
    msg_.action11 = std::move(arg);
    return Init_AgentData_action12(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action10
{
public:
  explicit Init_AgentData_action10(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action11 action10(::mini_interfaces::msg::AgentData::_action10_type arg)
  {
    msg_.action10 = std::move(arg);
    return Init_AgentData_action11(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action9
{
public:
  explicit Init_AgentData_action9(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action10 action9(::mini_interfaces::msg::AgentData::_action9_type arg)
  {
    msg_.action9 = std::move(arg);
    return Init_AgentData_action10(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action8
{
public:
  explicit Init_AgentData_action8(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action9 action8(::mini_interfaces::msg::AgentData::_action8_type arg)
  {
    msg_.action8 = std::move(arg);
    return Init_AgentData_action9(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action7
{
public:
  explicit Init_AgentData_action7(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action8 action7(::mini_interfaces::msg::AgentData::_action7_type arg)
  {
    msg_.action7 = std::move(arg);
    return Init_AgentData_action8(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action6
{
public:
  explicit Init_AgentData_action6(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action7 action6(::mini_interfaces::msg::AgentData::_action6_type arg)
  {
    msg_.action6 = std::move(arg);
    return Init_AgentData_action7(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action5
{
public:
  explicit Init_AgentData_action5(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action6 action5(::mini_interfaces::msg::AgentData::_action5_type arg)
  {
    msg_.action5 = std::move(arg);
    return Init_AgentData_action6(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action4
{
public:
  explicit Init_AgentData_action4(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action5 action4(::mini_interfaces::msg::AgentData::_action4_type arg)
  {
    msg_.action4 = std::move(arg);
    return Init_AgentData_action5(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action3
{
public:
  explicit Init_AgentData_action3(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action4 action3(::mini_interfaces::msg::AgentData::_action3_type arg)
  {
    msg_.action3 = std::move(arg);
    return Init_AgentData_action4(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action2
{
public:
  explicit Init_AgentData_action2(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action3 action2(::mini_interfaces::msg::AgentData::_action2_type arg)
  {
    msg_.action2 = std::move(arg);
    return Init_AgentData_action3(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action1
{
public:
  explicit Init_AgentData_action1(::mini_interfaces::msg::AgentData & msg)
  : msg_(msg)
  {}
  Init_AgentData_action2 action1(::mini_interfaces::msg::AgentData::_action1_type arg)
  {
    msg_.action1 = std::move(arg);
    return Init_AgentData_action2(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

class Init_AgentData_action0
{
public:
  Init_AgentData_action0()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AgentData_action1 action0(::mini_interfaces::msg::AgentData::_action0_type arg)
  {
    msg_.action0 = std::move(arg);
    return Init_AgentData_action1(msg_);
  }

private:
  ::mini_interfaces::msg::AgentData msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mini_interfaces::msg::AgentData>()
{
  return mini_interfaces::msg::builder::Init_AgentData_action0();
}

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__BUILDER_HPP_
