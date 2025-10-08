// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mini_interfaces:msg/ContactData.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__STRUCT_HPP_
#define MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__mini_interfaces__msg__ContactData __attribute__((deprecated))
#else
# define DEPRECATED__mini_interfaces__msg__ContactData __declspec(deprecated)
#endif

namespace mini_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ContactData_
{
  using Type = ContactData_<ContainerAllocator>;

  explicit ContactData_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fl = false;
      this->fr = false;
      this->bl = false;
      this->br = false;
    }
  }

  explicit ContactData_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fl = false;
      this->fr = false;
      this->bl = false;
      this->br = false;
    }
  }

  // field types and members
  using _fl_type =
    bool;
  _fl_type fl;
  using _fr_type =
    bool;
  _fr_type fr;
  using _bl_type =
    bool;
  _bl_type bl;
  using _br_type =
    bool;
  _br_type br;

  // setters for named parameter idiom
  Type & set__fl(
    const bool & _arg)
  {
    this->fl = _arg;
    return *this;
  }
  Type & set__fr(
    const bool & _arg)
  {
    this->fr = _arg;
    return *this;
  }
  Type & set__bl(
    const bool & _arg)
  {
    this->bl = _arg;
    return *this;
  }
  Type & set__br(
    const bool & _arg)
  {
    this->br = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    mini_interfaces::msg::ContactData_<ContainerAllocator> *;
  using ConstRawPtr =
    const mini_interfaces::msg::ContactData_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mini_interfaces::msg::ContactData_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mini_interfaces::msg::ContactData_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::ContactData_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::ContactData_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::ContactData_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::ContactData_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mini_interfaces::msg::ContactData_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mini_interfaces::msg::ContactData_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mini_interfaces__msg__ContactData
    std::shared_ptr<mini_interfaces::msg::ContactData_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mini_interfaces__msg__ContactData
    std::shared_ptr<mini_interfaces::msg::ContactData_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ContactData_ & other) const
  {
    if (this->fl != other.fl) {
      return false;
    }
    if (this->fr != other.fr) {
      return false;
    }
    if (this->bl != other.bl) {
      return false;
    }
    if (this->br != other.br) {
      return false;
    }
    return true;
  }
  bool operator!=(const ContactData_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ContactData_

// alias to use template instance with default allocator
using ContactData =
  mini_interfaces::msg::ContactData_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__CONTACT_DATA__STRUCT_HPP_
