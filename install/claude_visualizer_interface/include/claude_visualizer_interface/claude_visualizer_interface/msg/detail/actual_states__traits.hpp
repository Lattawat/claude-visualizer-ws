// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from claude_visualizer_interface:msg/ActualStates.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/actual_states.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ACTUAL_STATES__TRAITS_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ACTUAL_STATES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "claude_visualizer_interface/msg/detail/actual_states__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace claude_visualizer_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const ActualStates & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: actual_position
  {
    out << "actual_position: ";
    rosidl_generator_traits::value_to_yaml(msg.actual_position, out);
    out << ", ";
  }

  // member: actual_velocity
  {
    out << "actual_velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.actual_velocity, out);
    out << ", ";
  }

  // member: actual_acceleration
  {
    out << "actual_acceleration: ";
    rosidl_generator_traits::value_to_yaml(msg.actual_acceleration, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ActualStates & msg,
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

  // member: actual_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "actual_position: ";
    rosidl_generator_traits::value_to_yaml(msg.actual_position, out);
    out << "\n";
  }

  // member: actual_velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "actual_velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.actual_velocity, out);
    out << "\n";
  }

  // member: actual_acceleration
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "actual_acceleration: ";
    rosidl_generator_traits::value_to_yaml(msg.actual_acceleration, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ActualStates & msg, bool use_flow_style = false)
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
  const claude_visualizer_interface::msg::ActualStates & msg,
  std::ostream & out, size_t indentation = 0)
{
  claude_visualizer_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use claude_visualizer_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const claude_visualizer_interface::msg::ActualStates & msg)
{
  return claude_visualizer_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<claude_visualizer_interface::msg::ActualStates>()
{
  return "claude_visualizer_interface::msg::ActualStates";
}

template<>
inline const char * name<claude_visualizer_interface::msg::ActualStates>()
{
  return "claude_visualizer_interface/msg/ActualStates";
}

template<>
struct has_fixed_size<claude_visualizer_interface::msg::ActualStates>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<claude_visualizer_interface::msg::ActualStates>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<claude_visualizer_interface::msg::ActualStates>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ACTUAL_STATES__TRAITS_HPP_
