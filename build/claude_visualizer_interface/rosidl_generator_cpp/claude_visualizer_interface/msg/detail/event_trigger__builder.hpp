// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from claude_visualizer_interface:msg/EventTrigger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/event_trigger.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__BUILDER_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "claude_visualizer_interface/msg/detail/event_trigger__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace claude_visualizer_interface
{

namespace msg
{

namespace builder
{

class Init_EventTrigger_event
{
public:
  explicit Init_EventTrigger_event(::claude_visualizer_interface::msg::EventTrigger & msg)
  : msg_(msg)
  {}
  ::claude_visualizer_interface::msg::EventTrigger event(::claude_visualizer_interface::msg::EventTrigger::_event_type arg)
  {
    msg_.event = std::move(arg);
    return std::move(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EventTrigger msg_;
};

class Init_EventTrigger_header
{
public:
  Init_EventTrigger_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EventTrigger_event header(::claude_visualizer_interface::msg::EventTrigger::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_EventTrigger_event(msg_);
  }

private:
  ::claude_visualizer_interface::msg::EventTrigger msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::claude_visualizer_interface::msg::EventTrigger>()
{
  return claude_visualizer_interface::msg::builder::Init_EventTrigger_header();
}

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EVENT_TRIGGER__BUILDER_HPP_
