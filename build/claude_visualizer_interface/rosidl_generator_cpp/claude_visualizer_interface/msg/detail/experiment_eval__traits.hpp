// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from claude_visualizer_interface:msg/ExperimentEval.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/experiment_eval.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__TRAITS_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "claude_visualizer_interface/msg/detail/experiment_eval__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace claude_visualizer_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const ExperimentEval & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: action
  {
    out << "action: ";
    rosidl_generator_traits::value_to_yaml(msg.action, out);
    out << ", ";
  }

  // member: data
  {
    out << "data: ";
    rosidl_generator_traits::value_to_yaml(msg.data, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ExperimentEval & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: action
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "action: ";
    rosidl_generator_traits::value_to_yaml(msg.action, out);
    out << "\n";
  }

  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "data: ";
    rosidl_generator_traits::value_to_yaml(msg.data, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ExperimentEval & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace claude_visualizer_interface

namespace rosidl_generator_traits
{

[[deprecated("use claude_visualizer_interface::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const claude_visualizer_interface::msg::ExperimentEval & msg,
  std::ostream & out, size_t indentation = 0)
{
  claude_visualizer_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use claude_visualizer_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const claude_visualizer_interface::msg::ExperimentEval & msg)
{
  return claude_visualizer_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<claude_visualizer_interface::msg::ExperimentEval>()
{
  return "claude_visualizer_interface::msg::ExperimentEval";
}

template<>
inline const char * name<claude_visualizer_interface::msg::ExperimentEval>()
{
  return "claude_visualizer_interface/msg/ExperimentEval";
}

template<>
struct has_fixed_size<claude_visualizer_interface::msg::ExperimentEval>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<claude_visualizer_interface::msg::ExperimentEval>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<claude_visualizer_interface::msg::ExperimentEval>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__EXPERIMENT_EVAL__TRAITS_HPP_
