// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mini_interfaces:msg/AgentData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__STRUCT_HPP_
#define MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__mini_interfaces__msg__AgentData __attribute__((deprecated))
#else
# define DEPRECATED__mini_interfaces__msg__AgentData __declspec(deprecated)
#endif

namespace mini_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct AgentData_
{
  using Type = AgentData_<ContainerAllocator>;

  explicit AgentData_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->action0 = 0.0f;
      this->action1 = 0.0f;
      this->action2 = 0.0f;
      this->action3 = 0.0f;
      this->action4 = 0.0f;
      this->action5 = 0.0f;
      this->action6 = 0.0f;
      this->action7 = 0.0f;
      this->action8 = 0.0f;
      this->action9 = 0.0f;
      this->action10 = 0.0f;
      this->action11 = 0.0f;
      this->action12 = 0.0f;
      this->action13 = 0.0f;
    }
  }

  explicit AgentData_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->action0 = 0.0f;
      this->action1 = 0.0f;
      this->action2 = 0.0f;
      this->action3 = 0.0f;
      this->action4 = 0.0f;
      this->action5 = 0.0f;
      this->action6 = 0.0f;
      this->action7 = 0.0f;
      this->action8 = 0.0f;
      this->action9 = 0.0f;
      this->action10 = 0.0f;
      this->action11 = 0.0f;
      this->action12 = 0.0f;
      this->action13 = 0.0f;
    }
  }

  // field types and members
  using _action0_type =
    float;
  _action0_type action0;
  using _action1_type =
    float;
  _action1_type action1;
  using _action2_type =
    float;
  _action2_type action2;
  using _action3_type =
    float;
  _action3_type action3;
  using _action4_type =
    float;
  _action4_type action4;
  using _action5_type =
    float;
  _action5_type action5;
  using _action6_type =
    float;
  _action6_type action6;
  using _action7_type =
    float;
  _action7_type action7;
  using _action8_type =
    float;
  _action8_type action8;
  using _action9_type =
    float;
  _action9_type action9;
  using _action10_type =
    float;
  _action10_type action10;
  using _action11_type =
    float;
  _action11_type action11;
  using _action12_type =
    float;
  _action12_type action12;
  using _action13_type =
    float;
  _action13_type action13;

  // setters for named parameter idiom
  Type & set__action0(
    const float & _arg)
  {
    this->action0 = _arg;
    return *this;
  }
  Type & set__action1(
    const float & _arg)
  {
    this->action1 = _arg;
    return *this;
  }
  Type & set__action2(
    const float & _arg)
  {
    this->action2 = _arg;
    return *this;
  }
  Type & set__action3(
    const float & _arg)
  {
    this->action3 = _arg;
    return *this;
  }
  Type & set__action4(
    const float & _arg)
  {
    this->action4 = _arg;
    return *this;
  }
  Type & set__action5(
    const float & _arg)
  {
    this->action5 = _arg;
    return *this;
  }
  Type & set__action6(
    const float & _arg)
  {
    this->action6 = _arg;
    return *this;
  }
  Type & set__action7(
    const float & _arg)
  {
    this->action7 = _arg;
    return *this;
  }
  Type & set__action8(
    const float & _arg)
  {
    this->action8 = _arg;
    return *this;
  }
  Type & set__action9(
    const float & _arg)
  {
    this->action9 = _arg;
    return *this;
  }
  Type & set__action10(
    const float & _arg)
  {
    this->action10 = _arg;
    return *this;
  }
  Type & set__action11(
    const float & _arg)
  {
    this->action11 = _arg;
    return *this;
  }
  Type & set__action12(
    const float & _arg)
  {
    this->action12 = _arg;
    return *this;
  }
  Type & set__action13(
    const float & _arg)
  {
    this->action13 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    mini_interfaces::msg::AgentData_<ContainerAllocator> *;
  using ConstRawPtr =
    const mini_interfaces::msg::AgentData_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mini_interfaces::msg::AgentData_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mini_interfaces::msg::AgentData_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::AgentData_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::AgentData_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::AgentData_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::AgentData_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mini_interfaces::msg::AgentData_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mini_interfaces::msg::AgentData_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mini_interfaces__msg__AgentData
    std::shared_ptr<mini_interfaces::msg::AgentData_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mini_interfaces__msg__AgentData
    std::shared_ptr<mini_interfaces::msg::AgentData_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const AgentData_ & other) const
  {
    if (this->action0 != other.action0) {
      return false;
    }
    if (this->action1 != other.action1) {
      return false;
    }
    if (this->action2 != other.action2) {
      return false;
    }
    if (this->action3 != other.action3) {
      return false;
    }
    if (this->action4 != other.action4) {
      return false;
    }
    if (this->action5 != other.action5) {
      return false;
    }
    if (this->action6 != other.action6) {
      return false;
    }
    if (this->action7 != other.action7) {
      return false;
    }
    if (this->action8 != other.action8) {
      return false;
    }
    if (this->action9 != other.action9) {
      return false;
    }
    if (this->action10 != other.action10) {
      return false;
    }
    if (this->action11 != other.action11) {
      return false;
    }
    if (this->action12 != other.action12) {
      return false;
    }
    if (this->action13 != other.action13) {
      return false;
    }
    return true;
  }
  bool operator!=(const AgentData_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct AgentData_

// alias to use template instance with default allocator
using AgentData =
  mini_interfaces::msg::AgentData_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__AGENT_DATA__STRUCT_HPP_
