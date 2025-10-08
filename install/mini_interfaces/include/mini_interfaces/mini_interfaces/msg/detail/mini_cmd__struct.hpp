// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mini_interfaces:msg/MiniCmd.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__MSG__DETAIL__MINI_CMD__STRUCT_HPP_
#define MINI_INTERFACES__MSG__DETAIL__MINI_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__mini_interfaces__msg__MiniCmd __attribute__((deprecated))
#else
# define DEPRECATED__mini_interfaces__msg__MiniCmd __declspec(deprecated)
#endif

namespace mini_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MiniCmd_
{
  using Type = MiniCmd_<ContainerAllocator>;

  explicit MiniCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motion = "";
      this->movement = "";
      this->x_velocity = 0.0f;
      this->y_velocity = 0.0f;
      this->rate = 0.0f;
      this->roll = 0.0f;
      this->pitch = 0.0f;
      this->yaw = 0.0f;
      this->z = 0.0f;
      this->faster = 0.0f;
      this->slower = 0.0f;
    }
  }

  explicit MiniCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : motion(_alloc),
    movement(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motion = "";
      this->movement = "";
      this->x_velocity = 0.0f;
      this->y_velocity = 0.0f;
      this->rate = 0.0f;
      this->roll = 0.0f;
      this->pitch = 0.0f;
      this->yaw = 0.0f;
      this->z = 0.0f;
      this->faster = 0.0f;
      this->slower = 0.0f;
    }
  }

  // field types and members
  using _motion_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _motion_type motion;
  using _movement_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _movement_type movement;
  using _x_velocity_type =
    float;
  _x_velocity_type x_velocity;
  using _y_velocity_type =
    float;
  _y_velocity_type y_velocity;
  using _rate_type =
    float;
  _rate_type rate;
  using _roll_type =
    float;
  _roll_type roll;
  using _pitch_type =
    float;
  _pitch_type pitch;
  using _yaw_type =
    float;
  _yaw_type yaw;
  using _z_type =
    float;
  _z_type z;
  using _faster_type =
    float;
  _faster_type faster;
  using _slower_type =
    float;
  _slower_type slower;

  // setters for named parameter idiom
  Type & set__motion(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->motion = _arg;
    return *this;
  }
  Type & set__movement(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->movement = _arg;
    return *this;
  }
  Type & set__x_velocity(
    const float & _arg)
  {
    this->x_velocity = _arg;
    return *this;
  }
  Type & set__y_velocity(
    const float & _arg)
  {
    this->y_velocity = _arg;
    return *this;
  }
  Type & set__rate(
    const float & _arg)
  {
    this->rate = _arg;
    return *this;
  }
  Type & set__roll(
    const float & _arg)
  {
    this->roll = _arg;
    return *this;
  }
  Type & set__pitch(
    const float & _arg)
  {
    this->pitch = _arg;
    return *this;
  }
  Type & set__yaw(
    const float & _arg)
  {
    this->yaw = _arg;
    return *this;
  }
  Type & set__z(
    const float & _arg)
  {
    this->z = _arg;
    return *this;
  }
  Type & set__faster(
    const float & _arg)
  {
    this->faster = _arg;
    return *this;
  }
  Type & set__slower(
    const float & _arg)
  {
    this->slower = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    mini_interfaces::msg::MiniCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const mini_interfaces::msg::MiniCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mini_interfaces::msg::MiniCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mini_interfaces::msg::MiniCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::MiniCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::MiniCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::msg::MiniCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::msg::MiniCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mini_interfaces::msg::MiniCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mini_interfaces::msg::MiniCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mini_interfaces__msg__MiniCmd
    std::shared_ptr<mini_interfaces::msg::MiniCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mini_interfaces__msg__MiniCmd
    std::shared_ptr<mini_interfaces::msg::MiniCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MiniCmd_ & other) const
  {
    if (this->motion != other.motion) {
      return false;
    }
    if (this->movement != other.movement) {
      return false;
    }
    if (this->x_velocity != other.x_velocity) {
      return false;
    }
    if (this->y_velocity != other.y_velocity) {
      return false;
    }
    if (this->rate != other.rate) {
      return false;
    }
    if (this->roll != other.roll) {
      return false;
    }
    if (this->pitch != other.pitch) {
      return false;
    }
    if (this->yaw != other.yaw) {
      return false;
    }
    if (this->z != other.z) {
      return false;
    }
    if (this->faster != other.faster) {
      return false;
    }
    if (this->slower != other.slower) {
      return false;
    }
    return true;
  }
  bool operator!=(const MiniCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MiniCmd_

// alias to use template instance with default allocator
using MiniCmd =
  mini_interfaces::msg::MiniCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__MSG__DETAIL__MINI_CMD__STRUCT_HPP_
