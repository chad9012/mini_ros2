// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mini_interfaces:srv/CalibServo.idl
// generated code does not contain a copyright notice

#ifndef MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__STRUCT_HPP_
#define MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__mini_interfaces__srv__CalibServo_Request __attribute__((deprecated))
#else
# define DEPRECATED__mini_interfaces__srv__CalibServo_Request __declspec(deprecated)
#endif

namespace mini_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct CalibServo_Request_
{
  using Type = CalibServo_Request_<ContainerAllocator>;

  explicit CalibServo_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->servo_num = 0;
      this->servo_pulse = 0l;
    }
  }

  explicit CalibServo_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    mini_interfaces::srv::CalibServo_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const mini_interfaces::srv::CalibServo_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mini_interfaces::srv::CalibServo_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mini_interfaces::srv::CalibServo_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::srv::CalibServo_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::srv::CalibServo_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::srv::CalibServo_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::srv::CalibServo_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mini_interfaces::srv::CalibServo_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mini_interfaces::srv::CalibServo_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mini_interfaces__srv__CalibServo_Request
    std::shared_ptr<mini_interfaces::srv::CalibServo_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mini_interfaces__srv__CalibServo_Request
    std::shared_ptr<mini_interfaces::srv::CalibServo_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibServo_Request_ & other) const
  {
    if (this->servo_num != other.servo_num) {
      return false;
    }
    if (this->servo_pulse != other.servo_pulse) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibServo_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibServo_Request_

// alias to use template instance with default allocator
using CalibServo_Request =
  mini_interfaces::srv::CalibServo_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace mini_interfaces


#ifndef _WIN32
# define DEPRECATED__mini_interfaces__srv__CalibServo_Response __attribute__((deprecated))
#else
# define DEPRECATED__mini_interfaces__srv__CalibServo_Response __declspec(deprecated)
#endif

namespace mini_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct CalibServo_Response_
{
  using Type = CalibServo_Response_<ContainerAllocator>;

  explicit CalibServo_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->response = "";
    }
  }

  explicit CalibServo_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : response(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->response = "";
    }
  }

  // field types and members
  using _response_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__response(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    mini_interfaces::srv::CalibServo_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const mini_interfaces::srv::CalibServo_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mini_interfaces::srv::CalibServo_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mini_interfaces::srv::CalibServo_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::srv::CalibServo_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::srv::CalibServo_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mini_interfaces::srv::CalibServo_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mini_interfaces::srv::CalibServo_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mini_interfaces::srv::CalibServo_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mini_interfaces::srv::CalibServo_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mini_interfaces__srv__CalibServo_Response
    std::shared_ptr<mini_interfaces::srv::CalibServo_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mini_interfaces__srv__CalibServo_Response
    std::shared_ptr<mini_interfaces::srv::CalibServo_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibServo_Response_ & other) const
  {
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibServo_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibServo_Response_

// alias to use template instance with default allocator
using CalibServo_Response =
  mini_interfaces::srv::CalibServo_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace mini_interfaces

namespace mini_interfaces
{

namespace srv
{

struct CalibServo
{
  using Request = mini_interfaces::srv::CalibServo_Request;
  using Response = mini_interfaces::srv::CalibServo_Response;
};

}  // namespace srv

}  // namespace mini_interfaces

#endif  // MINI_INTERFACES__SRV__DETAIL__CALIB_SERVO__STRUCT_HPP_
