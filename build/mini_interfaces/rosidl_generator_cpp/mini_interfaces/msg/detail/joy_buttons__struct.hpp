// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mini_interfaces:msg/JoyButtons.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__STRUCT_HPP_
#define MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__mini_interfaces__msg__JoyButtons __attribute__((deprecated))
#else
# define DEPRECATED__mini_interfaces__msg__JoyButtons __declspec(deprecated)
#endif

namespace mini_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct JoyButtons_
{
  using Type = JoyButtons_<ContainerAllocator>;

  explicit JoyButtons_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->updown = 0;
      this->leftright = 0;
      this->left_bump = 0;
      this->right_bump = 0;
    }
  }

  explicit JoyButtons_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->updown = 0;
      this->leftright = 0;
      this->left_bump = 0;
      this->right_bump = 0;
    }
  }

  // field types and members
  using _updown_type =
    int8_t;
  _updown_type updown;
  using _leftright_type =
    int8_t;
  _leftright_type leftright;
  using _left_bump_type =
    int8_t;
  _left_bump_type left_bump;
  using _right_bump_type =
    int8_t;
  _right_bump_type right_bump;

  // setters for named parameter idiom
  Type & set__updown(
    const int8_t & _arg)
  {
    this->updown = _arg;
    return *this;
  }
  Type & set__leftright(
    const int8_t & _arg)
  {
    this->leftright = _arg;
    return *this;
  }
  Type & set__left_bump(
    const int8_t & _arg)
  {
    this->left_bump = _arg;
    return *this;
  }
  Type & set__right_bump(
    const int8_t & _arg)
  {
    this->right_bump = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    mini_interfaces::msg::JoyButtons_<ContainerAllocator> *;
  using ConstRawPtr =
    const mini_interfaces::msg::JoyButtons_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mini_interfaces::msg::JoyButtons_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mini_interfaces::msg::JoyButtons_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::JoyButtons_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::JoyButtons_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::JoyButtons_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::JoyButtons_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mini_interfaces::msg::JoyButtons_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mini_interfaces::msg::JoyButtons_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mini_interfaces__msg__JoyButtons
    std::shared_ptr<mini_interfaces::msg::JoyButtons_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mini_interfaces__msg__JoyButtons
    std::shared_ptr<mini_interfaces::msg::JoyButtons_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const JoyButtons_ & other) const
  {
    if (this->updown != other.updown) {
      return false;
    }
    if (this->leftright != other.leftright) {
      return false;
    }
    if (this->left_bump != other.left_bump) {
      return false;
    }
    if (this->right_bump != other.right_bump) {
      return false;
    }
    return true;
  }
  bool operator!=(const JoyButtons_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct JoyButtons_

// alias to use template instance with default allocator
using JoyButtons =
  mini_interfaces::msg::JoyButtons_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__JOY_BUTTONS__STRUCT_HPP_
