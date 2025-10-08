// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mini_interfaces:msg/JointAngles.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__STRUCT_HPP_
#define MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__mini_interfaces__msg__JointAngles __attribute__((deprecated))
#else
# define DEPRECATED__mini_interfaces__msg__JointAngles __declspec(deprecated)
#endif

namespace mini_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct JointAngles_
{
  using Type = JointAngles_<ContainerAllocator>;

  explicit JointAngles_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fls = 0.0f;
      this->fle = 0.0f;
      this->flw = 0.0f;
      this->frs = 0.0f;
      this->fre = 0.0f;
      this->frw = 0.0f;
      this->bls = 0.0f;
      this->ble = 0.0f;
      this->blw = 0.0f;
      this->brs = 0.0f;
      this->bre = 0.0f;
      this->brw = 0.0f;
      this->step_or_view = false;
    }
  }

  explicit JointAngles_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fls = 0.0f;
      this->fle = 0.0f;
      this->flw = 0.0f;
      this->frs = 0.0f;
      this->fre = 0.0f;
      this->frw = 0.0f;
      this->bls = 0.0f;
      this->ble = 0.0f;
      this->blw = 0.0f;
      this->brs = 0.0f;
      this->bre = 0.0f;
      this->brw = 0.0f;
      this->step_or_view = false;
    }
  }

  // field types and members
  using _fls_type =
    float;
  _fls_type fls;
  using _fle_type =
    float;
  _fle_type fle;
  using _flw_type =
    float;
  _flw_type flw;
  using _frs_type =
    float;
  _frs_type frs;
  using _fre_type =
    float;
  _fre_type fre;
  using _frw_type =
    float;
  _frw_type frw;
  using _bls_type =
    float;
  _bls_type bls;
  using _ble_type =
    float;
  _ble_type ble;
  using _blw_type =
    float;
  _blw_type blw;
  using _brs_type =
    float;
  _brs_type brs;
  using _bre_type =
    float;
  _bre_type bre;
  using _brw_type =
    float;
  _brw_type brw;
  using _step_or_view_type =
    bool;
  _step_or_view_type step_or_view;

  // setters for named parameter idiom
  Type & set__fls(
    const float & _arg)
  {
    this->fls = _arg;
    return *this;
  }
  Type & set__fle(
    const float & _arg)
  {
    this->fle = _arg;
    return *this;
  }
  Type & set__flw(
    const float & _arg)
  {
    this->flw = _arg;
    return *this;
  }
  Type & set__frs(
    const float & _arg)
  {
    this->frs = _arg;
    return *this;
  }
  Type & set__fre(
    const float & _arg)
  {
    this->fre = _arg;
    return *this;
  }
  Type & set__frw(
    const float & _arg)
  {
    this->frw = _arg;
    return *this;
  }
  Type & set__bls(
    const float & _arg)
  {
    this->bls = _arg;
    return *this;
  }
  Type & set__ble(
    const float & _arg)
  {
    this->ble = _arg;
    return *this;
  }
  Type & set__blw(
    const float & _arg)
  {
    this->blw = _arg;
    return *this;
  }
  Type & set__brs(
    const float & _arg)
  {
    this->brs = _arg;
    return *this;
  }
  Type & set__bre(
    const float & _arg)
  {
    this->bre = _arg;
    return *this;
  }
  Type & set__brw(
    const float & _arg)
  {
    this->brw = _arg;
    return *this;
  }
  Type & set__step_or_view(
    const bool & _arg)
  {
    this->step_or_view = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    mini_interfaces::msg::JointAngles_<ContainerAllocator> *;
  using ConstRawPtr =
    const mini_interfaces::msg::JointAngles_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mini_interfaces::msg::JointAngles_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mini_interfaces::msg::JointAngles_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::JointAngles_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::JointAngles_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::JointAngles_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::JointAngles_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mini_interfaces::msg::JointAngles_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mini_interfaces::msg::JointAngles_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mini_interfaces__msg__JointAngles
    std::shared_ptr<mini_interfaces::msg::JointAngles_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mini_interfaces__msg__JointAngles
    std::shared_ptr<mini_interfaces::msg::JointAngles_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const JointAngles_ & other) const
  {
    if (this->fls != other.fls) {
      return false;
    }
    if (this->fle != other.fle) {
      return false;
    }
    if (this->flw != other.flw) {
      return false;
    }
    if (this->frs != other.frs) {
      return false;
    }
    if (this->fre != other.fre) {
      return false;
    }
    if (this->frw != other.frw) {
      return false;
    }
    if (this->bls != other.bls) {
      return false;
    }
    if (this->ble != other.ble) {
      return false;
    }
    if (this->blw != other.blw) {
      return false;
    }
    if (this->brs != other.brs) {
      return false;
    }
    if (this->bre != other.bre) {
      return false;
    }
    if (this->brw != other.brw) {
      return false;
    }
    if (this->step_or_view != other.step_or_view) {
      return false;
    }
    return true;
  }
  bool operator!=(const JointAngles_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct JointAngles_

// alias to use template instance with default allocator
using JointAngles =
  mini_interfaces::msg::JointAngles_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__JOINT_ANGLES__STRUCT_HPP_
