// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from claude_visualizer_interface:msg/EncoderRaw.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/msg/encoder_raw.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__TRAITS_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "claude_visualizer_interface/msg/detail/encoder_raw__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace claude_visualizer_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const EncoderRaw & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: ticks
  {
    out << "ticks: ";
    rosidl_generator_traits::value_to_yaml(msg.ticks, out);
    out << ", ";
  }

  // member: raw_position
  {
    out << "raw_position: ";
    rosidl_generator_traits::value_to_yaml(msg.raw_position, out);
    out << ", ";
  }

  // member: dt_us
  {
    out << "dt_us: ";
    rosidl_generator_traits::value_to_yaml(msg.dt_us, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EncoderRaw & msg,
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

  // member: ticks
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ticks: ";
    rosidl_generator_traits::value_to_yaml(msg.ticks, out);
    out << "\n";
  }

  // member: raw_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "raw_position: ";
    rosidl_generator_traits::value_to_yaml(msg.raw_position, out);
    out << "\n";
  }

  // member: dt_us
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dt_us: ";
    rosidl_generator_traits::value_to_yaml(msg.dt_us, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EncoderRaw & msg, bool use_flow_style = false)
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
  const claude_visualizer_interface::msg::EncoderRaw & msg,
  std::ostream & out, size_t indentation = 0)
{
  claude_visualizer_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use claude_visualizer_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const claude_visualizer_interface::msg::EncoderRaw & msg)
{
  return claude_visualizer_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<claude_visualizer_interface::msg::EncoderRaw>()
{
  return "claude_visualizer_interface::msg::EncoderRaw";
}

template<>
inline const char * name<claude_visualizer_interface::msg::EncoderRaw>()
{
  return "claude_visualizer_interface/msg/EncoderRaw";
}

template<>
struct has_fixed_size<claude_visualizer_interface::msg::EncoderRaw>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<claude_visualizer_interface::msg::EncoderRaw>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<claude_visualizer_interface::msg::EncoderRaw>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CLAUDE_VISUALIZER_INTERFACE__MSG__DETAIL__ENCODER_RAW__TRAITS_HPP_
