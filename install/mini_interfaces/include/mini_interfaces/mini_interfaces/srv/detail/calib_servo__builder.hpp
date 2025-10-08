// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mini_interfaces:srv/CalibServo.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__BUILDER_HPP_
#define MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mini_interfaces/srv/detail/calib_servo__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mini_interfaces
{

namespace srv
{

namespace builder
{

class Init_CalibServo_Request_servo_pulse
{
public:
  explicit Init_CalibServo_Request_servo_pulse(::mini_interfaces::srv::CalibServo_Request & msg)
  : msg_(msg)
  {}
  ::mini_interfaces::srv::CalibServo_Request servo_pulse(::mini_interfaces::srv::CalibServo_Request::_servo_pulse_type arg)
  {
    msg_.servo_pulse = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mini_interfaces::srv::CalibServo_Request msg_;
};

class Init_CalibServo_Request_servo_num
{
public:
  Init_CalibServo_Request_servo_num()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CalibServo_Request_servo_pulse servo_num(::mini_interfaces::srv::CalibServo_Request::_servo_num_type arg)
  {
    msg_.servo_num = std::move(arg);
    return Init_CalibServo_Request_servo_pulse(msg_);
  }

private:
  ::mini_interfaces::srv::CalibServo_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::mini_interfaces::srv::CalibServo_Request>()
{
  return mini_interfaces::srv::builder::Init_CalibServo_Request_servo_num();
}

}  // namespace mini_interfaces


namespace mini_interfaces
{

namespace srv
{

namespace builder
{

class Init_CalibServo_Response_response
{
public:
  Init_CalibServo_Response_response()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::mini_interfaces::srv::CalibServo_Response response(::mini_interfaces::srv::CalibServo_Response::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mini_interfaces::srv::CalibServo_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::mini_interfaces::srv::CalibServo_Response>()
{
  return mini_interfaces::srv::builder::Init_CalibServo_Response_response();
}

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__BUILDER_HPP_
