// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from claude_visualizer_interface:msg/ExperimentEval.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/experiment_eval.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__BUILDER_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "claude_visualizer_interface/msg/detail/experiment_eval__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace claude_visualizer_interface
{

namespace msg
{

namespace builder
{

class Init_ExperimentEval_data
{
public:
  explicit Init_ExperimentEval_data(::claude_visualizer_interface::msg::ExperimentEval & msg)
  : msg_(msg)
  {}
  ::claude_visualizer_interface::msg::ExperimentEval data(::claude_visualizer_interface::msg::ExperimentEval::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::claude_visualizer_interface::msg::ExperimentEval msg_;
};

class Init_ExperimentEval_action
{
public:
  explicit Init_ExperimentEval_action(::claude_visualizer_interface::msg::ExperimentEval & msg)
  : msg_(msg)
  {}
  Init_ExperimentEval_data action(::claude_visualizer_interface::msg::ExperimentEval::_action_type arg)
  {
    msg_.action = std::move(arg);
    return Init_ExperimentEval_data(msg_);
  }

private:
  ::claude_visualizer_interface::msg::ExperimentEval msg_;
};

class Init_ExperimentEval_header
{
public:
  Init_ExperimentEval_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExperimentEval_action header(::claude_visualizer_interface::msg::ExperimentEval::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ExperimentEval_action(msg_);
  }

private:
  ::claude_visualizer_interface::msg::ExperimentEval msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::claude_visualizer_interface::msg::ExperimentEval>()
{
  return claude_visualizer_interface::msg::builder::Init_ExperimentEval_header();
}

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__BUILDER_HPP_
