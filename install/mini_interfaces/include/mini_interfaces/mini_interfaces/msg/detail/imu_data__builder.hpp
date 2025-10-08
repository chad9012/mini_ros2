// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mini_interfaces:msg/IMUData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__IMU_DATA__BUILDER_HPP_
#define MINI_INTERFACES__MSG__DETAIL__IMU_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mini_interfaces/msg/detail/imu_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mini_interfaces
{

namespace msg
{

namespace builder
{

class Init_IMUData_gyro_z
{
public:
  explicit Init_IMUData_gyro_z(::mini_interfaces::msg::IMUData & msg)
  : msg_(msg)
  {}
  ::mini_interfaces::msg::IMUData gyro_z(::mini_interfaces::msg::IMUData::_gyro_z_type arg)
  {
    msg_.gyro_z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mini_interfaces::msg::IMUData msg_;
};

class Init_IMUData_gyro_y
{
public:
  explicit Init_IMUData_gyro_y(::mini_interfaces::msg::IMUData & msg)
  : msg_(msg)
  {}
  Init_IMUData_gyro_z gyro_y(::mini_interfaces::msg::IMUData::_gyro_y_type arg)
  {
    msg_.gyro_y = std::move(arg);
    return Init_IMUData_gyro_z(msg_);
  }

private:
  ::mini_interfaces::msg::IMUData msg_;
};

class Init_IMUData_gyro_x
{
public:
  explicit Init_IMUData_gyro_x(::mini_interfaces::msg::IMUData & msg)
  : msg_(msg)
  {}
  Init_IMUData_gyro_y gyro_x(::mini_interfaces::msg::IMUData::_gyro_x_type arg)
  {
    msg_.gyro_x = std::move(arg);
    return Init_IMUData_gyro_y(msg_);
  }

private:
  ::mini_interfaces::msg::IMUData msg_;
};

class Init_IMUData_acc_z
{
public:
  explicit Init_IMUData_acc_z(::mini_interfaces::msg::IMUData & msg)
  : msg_(msg)
  {}
  Init_IMUData_gyro_x acc_z(::mini_interfaces::msg::IMUData::_acc_z_type arg)
  {
    msg_.acc_z = std::move(arg);
    return Init_IMUData_gyro_x(msg_);
  }

private:
  ::mini_interfaces::msg::IMUData msg_;
};

class Init_IMUData_acc_y
{
public:
  explicit Init_IMUData_acc_y(::mini_interfaces::msg::IMUData & msg)
  : msg_(msg)
  {}
  Init_IMUData_acc_z acc_y(::mini_interfaces::msg::IMUData::_acc_y_type arg)
  {
    msg_.acc_y = std::move(arg);
    return Init_IMUData_acc_z(msg_);
  }

private:
  ::mini_interfaces::msg::IMUData msg_;
};

class Init_IMUData_acc_x
{
public:
  explicit Init_IMUData_acc_x(::mini_interfaces::msg::IMUData & msg)
  : msg_(msg)
  {}
  Init_IMUData_acc_y acc_x(::mini_interfaces::msg::IMUData::_acc_x_type arg)
  {
    msg_.acc_x = std::move(arg);
    return Init_IMUData_acc_y(msg_);
  }

private:
  ::mini_interfaces::msg::IMUData msg_;
};

class Init_IMUData_pitch
{
public:
  explicit Init_IMUData_pitch(::mini_interfaces::msg::IMUData & msg)
  : msg_(msg)
  {}
  Init_IMUData_acc_x pitch(::mini_interfaces::msg::IMUData::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_IMUData_acc_x(msg_);
  }

private:
  ::mini_interfaces::msg::IMUData msg_;
};

class Init_IMUData_roll
{
public:
  Init_IMUData_roll()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_IMUData_pitch roll(::mini_interfaces::msg::IMUData::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_IMUData_pitch(msg_);
  }

private:
  ::mini_interfaces::msg::IMUData msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mini_interfaces::msg::IMUData>()
{
  return mini_interfaces::msg::builder::Init_IMUData_roll();
}

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__IMU_DATA__BUILDER_HPP_
