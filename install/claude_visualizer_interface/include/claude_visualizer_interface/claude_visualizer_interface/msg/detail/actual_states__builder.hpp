// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from claude_visualizer_interface:msg/ActualStates.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/actual_states.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ACTUAL_STATES__BUILDER_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ACTUAL_STATES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "claude_visualizer_interface/msg/detail/actual_states__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace claude_visualizer_interface
{

namespace msg
{

namespace builder
{

class Init_ActualStates_actual_acceleration
{
public:
  explicit Init_ActualStates_actual_acceleration(::claude_visualizer_interface::msg::ActualStates & msg)
  : msg_(msg)
  {}
  ::claude_visualizer_interface::msg::ActualStates actual_acceleration(::claude_visualizer_interface::msg::ActualStates::_actual_acceleration_type arg)
  {
    msg_.actual_acceleration = std::move(arg);
    return std::move(msg_);
  }

private:
  ::claude_visualizer_interface::msg::ActualStates msg_;
};

class Init_ActualStates_actual_velocity
{
public:
  explicit Init_ActualStates_actual_velocity(::claude_visualizer_interface::msg::ActualStates & msg)
  : msg_(msg)
  {}
  Init_ActualStates_actual_acceleration actual_velocity(::claude_visualizer_interface::msg::ActualStates::_actual_velocity_type arg)
  {
    msg_.actual_velocity = std::move(arg);
    return Init_ActualStates_actual_acceleration(msg_);
  }

private:
  ::claude_visualizer_interface::msg::ActualStates msg_;
};

class Init_ActualStates_actual_position
{
public:
  explicit Init_ActualStates_actual_position(::claude_visualizer_interface::msg::ActualStates & msg)
  : msg_(msg)
  {}
  Init_ActualStates_actual_velocity actual_position(::claude_visualizer_interface::msg::ActualStates::_actual_position_type arg)
  {
    msg_.actual_position = std::move(arg);
    return Init_ActualStates_actual_velocity(msg_);
  }

private:
  ::claude_visualizer_interface::msg::ActualStates msg_;
};

class Init_ActualStates_header
{
public:
  Init_ActualStates_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActualStates_actual_position header(::claude_visualizer_interface::msg::ActualStates::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ActualStates_actual_position(msg_);
  }

private:
  ::claude_visualizer_interface::msg::ActualStates msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::claude_visualizer_interface::msg::ActualStates>()
{
  return claude_visualizer_interface::msg::builder::Init_ActualStates_header();
}

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ACTUAL_STATES__BUILDER_HPP_
