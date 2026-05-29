// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from claude_visualizer_interface:msg/EncoderState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/encoder_state.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__BUILDER_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "claude_visualizer_interface/msg/detail/encoder_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace claude_visualizer_interface
{

namespace msg
{

namespace builder
{

class Init_EncoderState_raw_ticks
{
public:
  explicit Init_EncoderState_raw_ticks(::claude_visualizer_interface::msg::EncoderState & msg)
  : msg_(msg)
  {}
  ::claude_visualizer_interface::msg::EncoderState raw_ticks(::claude_visualizer_interface::msg::EncoderState::_raw_ticks_type arg)
  {
    msg_.raw_ticks = std::move(arg);
    return std::move(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderState msg_;
};

class Init_EncoderState_acc_variance
{
public:
  explicit Init_EncoderState_acc_variance(::claude_visualizer_interface::msg::EncoderState & msg)
  : msg_(msg)
  {}
  Init_EncoderState_raw_ticks acc_variance(::claude_visualizer_interface::msg::EncoderState::_acc_variance_type arg)
  {
    msg_.acc_variance = std::move(arg);
    return Init_EncoderState_raw_ticks(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderState msg_;
};

class Init_EncoderState_vel_variance
{
public:
  explicit Init_EncoderState_vel_variance(::claude_visualizer_interface::msg::EncoderState & msg)
  : msg_(msg)
  {}
  Init_EncoderState_acc_variance vel_variance(::claude_visualizer_interface::msg::EncoderState::_vel_variance_type arg)
  {
    msg_.vel_variance = std::move(arg);
    return Init_EncoderState_acc_variance(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderState msg_;
};

class Init_EncoderState_pos_variance
{
public:
  explicit Init_EncoderState_pos_variance(::claude_visualizer_interface::msg::EncoderState & msg)
  : msg_(msg)
  {}
  Init_EncoderState_vel_variance pos_variance(::claude_visualizer_interface::msg::EncoderState::_pos_variance_type arg)
  {
    msg_.pos_variance = std::move(arg);
    return Init_EncoderState_vel_variance(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderState msg_;
};

class Init_EncoderState_acceleration
{
public:
  explicit Init_EncoderState_acceleration(::claude_visualizer_interface::msg::EncoderState & msg)
  : msg_(msg)
  {}
  Init_EncoderState_pos_variance acceleration(::claude_visualizer_interface::msg::EncoderState::_acceleration_type arg)
  {
    msg_.acceleration = std::move(arg);
    return Init_EncoderState_pos_variance(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderState msg_;
};

class Init_EncoderState_velocity
{
public:
  explicit Init_EncoderState_velocity(::claude_visualizer_interface::msg::EncoderState & msg)
  : msg_(msg)
  {}
  Init_EncoderState_acceleration velocity(::claude_visualizer_interface::msg::EncoderState::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_EncoderState_acceleration(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderState msg_;
};

class Init_EncoderState_position
{
public:
  explicit Init_EncoderState_position(::claude_visualizer_interface::msg::EncoderState & msg)
  : msg_(msg)
  {}
  Init_EncoderState_velocity position(::claude_visualizer_interface::msg::EncoderState::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_EncoderState_velocity(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderState msg_;
};

class Init_EncoderState_header
{
public:
  Init_EncoderState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EncoderState_position header(::claude_visualizer_interface::msg::EncoderState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_EncoderState_position(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::claude_visualizer_interface::msg::EncoderState>()
{
  return claude_visualizer_interface::msg::builder::Init_EncoderState_header();
}

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__BUILDER_HPP_
