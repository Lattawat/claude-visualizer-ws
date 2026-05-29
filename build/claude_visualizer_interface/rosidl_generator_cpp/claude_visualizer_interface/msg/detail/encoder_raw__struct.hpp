// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from claude_visualizer_interface:msg/EncoderRaw.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/encoder_raw.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__STRUCT_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__STRUCT_HPP_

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
# define DEPRECATED__claude_visualizer_interface__msg__EncoderRaw __attribute__((deprecated))
#else
# define DEPRECATED__claude_visualizer_interface__msg__EncoderRaw __declspec(deprecated)
#endif

namespace claude_visualizer_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EncoderRaw_
{
  using Type = EncoderRaw_<ContainerAllocator>;

  explicit EncoderRaw_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ticks = 0l;
      this->raw_position = 0.0;
      this->dt_us = 0ul;
    }
  }

  explicit EncoderRaw_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ticks = 0l;
      this->raw_position = 0.0;
      this->dt_us = 0ul;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _ticks_type =
    int32_t;
  _ticks_type ticks;
  using _raw_position_type =
    double;
  _raw_position_type raw_position;
  using _dt_us_type =
    uint32_t;
  _dt_us_type dt_us;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__ticks(
    const int32_t & _arg)
  {
    this->ticks = _arg;
    return *this;
  }
  Type & set__raw_position(
    const double & _arg)
  {
    this->raw_position = _arg;
    return *this;
  }
  Type & set__dt_us(
    const uint32_t & _arg)
  {
    this->dt_us = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator> *;
  using ConstRawPtr =
    const claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__claude_visualizer_interface__msg__EncoderRaw
    std::shared_ptr<claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__claude_visualizer_interface__msg__EncoderRaw
    std::shared_ptr<claude_visualizer_interface::msg::EncoderRaw_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EncoderRaw_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->ticks != other.ticks) {
      return false;
    }
    if (this->raw_position != other.raw_position) {
      return false;
    }
    if (this->dt_us != other.dt_us) {
      return false;
    }
    return true;
  }
  bool operator!=(const EncoderRaw_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EncoderRaw_

// alias to use template instance with default allocator
using EncoderRaw =
  claude_visualizer_interface::msg::EncoderRaw_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__STRUCT_HPP_
