// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from claude_visualizer_interface:msg/EventTrigger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/event_trigger.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__STRUCT_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__STRUCT_HPP_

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
# define DEPRECATED__claude_visualizer_interface__msg__EventTrigger __attribute__((deprecated))
#else
# define DEPRECATED__claude_visualizer_interface__msg__EventTrigger __declspec(deprecated)
#endif

namespace claude_visualizer_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EventTrigger_
{
  using Type = EventTrigger_<ContainerAllocator>;

  explicit EventTrigger_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->event = "";
    }
  }

  explicit EventTrigger_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    event(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->event = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _event_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _event_type event;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__event(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->event = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator> *;
  using ConstRawPtr =
    const claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__claude_visualizer_interface__msg__EventTrigger
    std::shared_ptr<claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__claude_visualizer_interface__msg__EventTrigger
    std::shared_ptr<claude_visualizer_interface::msg::EventTrigger_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EventTrigger_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->event != other.event) {
      return false;
    }
    return true;
  }
  bool operator!=(const EventTrigger_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EventTrigger_

// alias to use template instance with default allocator
using EventTrigger =
  claude_visualizer_interface::msg::EventTrigger_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__STRUCT_HPP_
