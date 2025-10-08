// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mini_interfaces:msg/JointPulse.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__STRUCT_HPP_
#define MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__mini_interfaces__msg__JointPulse __attribute__((deprecated))
#else
# define DEPRECATED__mini_interfaces__msg__JointPulse __declspec(deprecated)
#endif

namespace mini_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct JointPulse_
{
  using Type = JointPulse_<ContainerAllocator>;

  explicit JointPulse_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->servo_num = 0;
      this->servo_pulse = 0l;
    }
  }

  explicit JointPulse_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->servo_num = 0;
      this->servo_pulse = 0l;
    }
  }

  // field types and members
  using _servo_num_type =
    int8_t;
  _servo_num_type servo_num;
  using _servo_pulse_type =
    int32_t;
  _servo_pulse_type servo_pulse;

  // setters for named parameter idiom
  Type & set__servo_num(
    const int8_t & _arg)
  {
    this->servo_num = _arg;
    return *this;
  }
  Type & set__servo_pulse(
    const int32_t & _arg)
  {
    this->servo_pulse = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    mini_interfaces::msg::JointPulse_<ContainerAllocator> *;
  using ConstRawPtr =
    const mini_interfaces::msg::JointPulse_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mini_interfaces::msg::JointPulse_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mini_interfaces::msg::JointPulse_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::JointPulse_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::JointPulse_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::JointPulse_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::JointPulse_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mini_interfaces::msg::JointPulse_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mini_interfaces::msg::JointPulse_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mini_interfaces__msg__JointPulse
    std::shared_ptr<mini_interfaces::msg::JointPulse_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mini_interfaces__msg__JointPulse
    std::shared_ptr<mini_interfaces::msg::JointPulse_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const JointPulse_ & other) const
  {
    if (this->servo_num != other.servo_num) {
      return false;
    }
    if (this->servo_pulse != other.servo_pulse) {
      return false;
    }
    return true;
  }
  bool operator!=(const JointPulse_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct JointPulse_

// alias to use template instance with default allocator
using JointPulse =
  mini_interfaces::msg::JointPulse_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__JOINT_PULSE__STRUCT_HPP_
