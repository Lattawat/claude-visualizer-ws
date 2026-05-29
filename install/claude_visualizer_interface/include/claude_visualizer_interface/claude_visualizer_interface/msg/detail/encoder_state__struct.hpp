// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from claude_visualizer_interface:msg/EncoderState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/encoder_state.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__STRUCT_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__claude_visualizer_interface__msg__EncoderState __attribute__((deprecated))
#else
# define DEPRECATED__claude_visualizer_interface__msg__EncoderState __declspec(deprecated)
#endif

namespace claude_visualizer_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EncoderState_
{
  using Type = EncoderState_<ContainerAllocator>;

  explicit EncoderState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->position = 0.0;
      this->velocity = 0.0;
      this->acceleration = 0.0;
      this->pos_variance = 0.0;
      this->vel_variance = 0.0;
      this->acc_variance = 0.0;
      this->raw_ticks = 0l;
    }
  }

  explicit EncoderState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->position = 0.0;
      this->velocity = 0.0;
      this->acceleration = 0.0;
      this->pos_variance = 0.0;
      this->vel_variance = 0.0;
      this->acc_variance = 0.0;
      this->raw_ticks = 0l;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _position_type =
    double;
  _position_type position;
  using _velocity_type =
    double;
  _velocity_type velocity;
  using _acceleration_type =
    double;
  _acceleration_type acceleration;
  using _pos_variance_type =
    double;
  _pos_variance_type pos_variance;
  using _vel_variance_type =
    double;
  _vel_variance_type vel_variance;
  using _acc_variance_type =
    double;
  _acc_variance_type acc_variance;
  using _raw_ticks_type =
    int32_t;
  _raw_ticks_type raw_ticks;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__position(
    const double & _arg)
  {
    this->position = _arg;
    return *this;
  }
  Type & set__velocity(
    const double & _arg)
  {
    this->velocity = _arg;
    return *this;
  }
  Type & set__acceleration(
    const double & _arg)
  {
    this->acceleration = _arg;
    return *this;
  }
  Type & set__pos_variance(
    const double & _arg)
  {
    this->pos_variance = _arg;
    return *this;
  }
  Type & set__vel_variance(
    const double & _arg)
  {
    this->vel_variance = _arg;
    return *this;
  }
  Type & set__acc_variance(
    const double & _arg)
  {
    this->acc_variance = _arg;
    return *this;
  }
  Type & set__raw_ticks(
    const int32_t & _arg)
  {
    this->raw_ticks = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    claude_visualizer_interface::msg::EncoderState_<ContainerAllocator> *;
  using ConstRawPtr =
    const claude_visualizer_interface::msg::EncoderState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<claude_visualizer_interface::msg::EncoderState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<claude_visualizer_interface::msg::EncoderState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::msg::EncoderState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::msg::EncoderState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::msg::EncoderState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::msg::EncoderState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<claude_visualizer_interface::msg::EncoderState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<claude_visualizer_interface::msg::EncoderState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__claude_visualizer_interface__msg__EncoderState
    std::shared_ptr<claude_visualizer_interface::msg::EncoderState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__claude_visualizer_interface__msg__EncoderState
    std::shared_ptr<claude_visualizer_interface::msg::EncoderState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EncoderState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->position != other.position) {
      return false;
    }
    if (this->velocity != other.velocity) {
      return false;
    }
    if (this->acceleration != other.acceleration) {
      return false;
    }
    if (this->pos_variance != other.pos_variance) {
      return false;
    }
    if (this->vel_variance != other.vel_variance) {
      return false;
    }
    if (this->acc_variance != other.acc_variance) {
      return false;
    }
    if (this->raw_ticks != other.raw_ticks) {
      return false;
    }
    return true;
  }
  bool operator!=(const EncoderState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EncoderState_

// alias to use template instance with default allocator
using EncoderState =
  claude_visualizer_interface::msg::EncoderState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__STRUCT_HPP_
