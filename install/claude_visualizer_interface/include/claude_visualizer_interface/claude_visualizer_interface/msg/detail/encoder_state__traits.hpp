// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from claude_visualizer_interface:msg/EncoderState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/encoder_state.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__TRAITS_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "claude_visualizer_interface/msg/detail/encoder_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace claude_visualizer_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const EncoderState & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: position
  {
    out << "position: ";
    rosidl_generator_traits::value_to_yaml(msg.position, out);
    out << ", ";
  }

  // member: velocity
  {
    out << "velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.velocity, out);
    out << ", ";
  }

  // member: acceleration
  {
    out << "acceleration: ";
    rosidl_generator_traits::value_to_yaml(msg.acceleration, out);
    out << ", ";
  }

  // member: pos_variance
  {
    out << "pos_variance: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_variance, out);
    out << ", ";
  }

  // member: vel_variance
  {
    out << "vel_variance: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_variance, out);
    out << ", ";
  }

  // member: acc_variance
  {
    out << "acc_variance: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_variance, out);
    out << ", ";
  }

  // member: raw_ticks
  {
    out << "raw_ticks: ";
    rosidl_generator_traits::value_to_yaml(msg.raw_ticks, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EncoderState & msg,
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

  // member: position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position: ";
    rosidl_generator_traits::value_to_yaml(msg.position, out);
    out << "\n";
  }

  // member: velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "velocity: ";
    rosidl_generator_traits::value_to_yaml(msg.velocity, out);
    out << "\n";
  }

  // member: acceleration
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acceleration: ";
    rosidl_generator_traits::value_to_yaml(msg.acceleration, out);
    out << "\n";
  }

  // member: pos_variance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pos_variance: ";
    rosidl_generator_traits::value_to_yaml(msg.pos_variance, out);
    out << "\n";
  }

  // member: vel_variance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_variance: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_variance, out);
    out << "\n";
  }

  // member: acc_variance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acc_variance: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_variance, out);
    out << "\n";
  }

  // member: raw_ticks
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "raw_ticks: ";
    rosidl_generator_traits::value_to_yaml(msg.raw_ticks, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EncoderState & msg, bool use_flow_style = false)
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
  const claude_visualizer_interface::msg::EncoderState & msg,
  std::ostream & out, size_t indentation = 0)
{
  claude_visualizer_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use claude_visualizer_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const claude_visualizer_interface::msg::EncoderState & msg)
{
  return claude_visualizer_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<claude_visualizer_interface::msg::EncoderState>()
{
  return "claude_visualizer_interface::msg::EncoderState";
}

template<>
inline const char * name<claude_visualizer_interface::msg::EncoderState>()
{
  return "claude_visualizer_interface/msg/EncoderState";
}

template<>
struct has_fixed_size<claude_visualizer_interface::msg::EncoderState>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<claude_visualizer_interface::msg::EncoderState>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<claude_visualizer_interface::msg::EncoderState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_STATE__TRAITS_HPP_
