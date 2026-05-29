// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from claude_visualizer_interface:msg/EncoderRaw.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/encoder_raw.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__BUILDER_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "claude_visualizer_interface/msg/detail/encoder_raw__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace claude_visualizer_interface
{

namespace msg
{

namespace builder
{

class Init_EncoderRaw_dt_us
{
public:
  explicit Init_EncoderRaw_dt_us(::claude_visualizer_interface::msg::EncoderRaw & msg)
  : msg_(msg)
  {}
  ::claude_visualizer_interface::msg::EncoderRaw dt_us(::claude_visualizer_interface::msg::EncoderRaw::_dt_us_type arg)
  {
    msg_.dt_us = std::move(arg);
    return std::move(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderRaw msg_;
};

class Init_EncoderRaw_raw_position
{
public:
  explicit Init_EncoderRaw_raw_position(::claude_visualizer_interface::msg::EncoderRaw & msg)
  : msg_(msg)
  {}
  Init_EncoderRaw_dt_us raw_position(::claude_visualizer_interface::msg::EncoderRaw::_raw_position_type arg)
  {
    msg_.raw_position = std::move(arg);
    return Init_EncoderRaw_dt_us(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderRaw msg_;
};

class Init_EncoderRaw_ticks
{
public:
  explicit Init_EncoderRaw_ticks(::claude_visualizer_interface::msg::EncoderRaw & msg)
  : msg_(msg)
  {}
  Init_EncoderRaw_raw_position ticks(::claude_visualizer_interface::msg::EncoderRaw::_ticks_type arg)
  {
    msg_.ticks = std::move(arg);
    return Init_EncoderRaw_raw_position(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderRaw msg_;
};

class Init_EncoderRaw_header
{
public:
  Init_EncoderRaw_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EncoderRaw_ticks header(::claude_visualizer_interface::msg::EncoderRaw::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_EncoderRaw_ticks(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EncoderRaw msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::claude_visualizer_interface::msg::EncoderRaw>()
{
  return claude_visualizer_interface::msg::builder::Init_EncoderRaw_header();
}

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__BUILDER_HPP_
