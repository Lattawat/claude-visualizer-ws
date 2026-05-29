// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from claude_visualizer_interface:msg/ExperimentEval.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/experiment_eval.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__STRUCT_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__STRUCT_HPP_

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
# define DEPRECATED__claude_visualizer_interface__msg__ExperimentEval __attribute__((deprecated))
#else
# define DEPRECATED__claude_visualizer_interface__msg__ExperimentEval __declspec(deprecated)
#endif

namespace claude_visualizer_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ExperimentEval_
{
  using Type = ExperimentEval_<ContainerAllocator>;

  explicit ExperimentEval_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->action = "";
      this->data = "";
    }
  }

  explicit ExperimentEval_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    action(_alloc),
    data(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->action = "";
      this->data = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _action_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _action_type action;
  using _data_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _data_type data;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__action(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->action = _arg;
    return *this;
  }
  Type & set__data(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->data = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator> *;
  using ConstRawPtr =
    const claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__claude_visualizer_interface__msg__ExperimentEval
    std::shared_ptr<claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__claude_visualizer_interface__msg__ExperimentEval
    std::shared_ptr<claude_visualizer_interface::msg::ExperimentEval_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExperimentEval_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->action != other.action) {
      return false;
    }
    if (this->data != other.data) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExperimentEval_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExperimentEval_

// alias to use template instance with default allocator
using ExperimentEval =
  claude_visualizer_interface::msg::ExperimentEval_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__STRUCT_HPP_
