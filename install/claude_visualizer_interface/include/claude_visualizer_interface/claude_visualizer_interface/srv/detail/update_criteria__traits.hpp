// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from claude_visualizer_interface:srv/UpdateCriteria.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/srv/update_criteria.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__TRAITS_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "claude_visualizer_interface/srv/detail/update_criteria__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace claude_visualizer_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const UpdateCriteria_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: criteria_json
  {
    out << "criteria_json: ";
    rosidl_generator_traits::value_to_yaml(msg.criteria_json, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const UpdateCriteria_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: criteria_json
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "criteria_json: ";
    rosidl_generator_traits::value_to_yaml(msg.criteria_json, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const UpdateCriteria_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace claude_visualizer_interface

namespace rosidl_generator_traits
{

[[deprecated("use claude_visualizer_interface::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const claude_visualizer_interface::srv::UpdateCriteria_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  claude_visualizer_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use claude_visualizer_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const claude_visualizer_interface::srv::UpdateCriteria_Request & msg)
{
  return claude_visualizer_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<claude_visualizer_interface::srv::UpdateCriteria_Request>()
{
  return "claude_visualizer_interface::srv::UpdateCriteria_Request";
}

template<>
inline const char * name<claude_visualizer_interface::srv::UpdateCriteria_Request>()
{
  return "claude_visualizer_interface/srv/UpdateCriteria_Request";
}

template<>
struct has_fixed_size<claude_visualizer_interface::srv::UpdateCriteria_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<claude_visualizer_interface::srv::UpdateCriteria_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<claude_visualizer_interface::srv::UpdateCriteria_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace claude_visualizer_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const UpdateCriteria_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: current_criteria_json
  {
    out << "current_criteria_json: ";
    rosidl_generator_traits::value_to_yaml(msg.current_criteria_json, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const UpdateCriteria_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }

  // member: current_criteria_json
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_criteria_json: ";
    rosidl_generator_traits::value_to_yaml(msg.current_criteria_json, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const UpdateCriteria_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace claude_visualizer_interface

namespace rosidl_generator_traits
{

[[deprecated("use claude_visualizer_interface::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const claude_visualizer_interface::srv::UpdateCriteria_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  claude_visualizer_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use claude_visualizer_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const claude_visualizer_interface::srv::UpdateCriteria_Response & msg)
{
  return claude_visualizer_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<claude_visualizer_interface::srv::UpdateCriteria_Response>()
{
  return "claude_visualizer_interface::srv::UpdateCriteria_Response";
}

template<>
inline const char * name<claude_visualizer_interface::srv::UpdateCriteria_Response>()
{
  return "claude_visualizer_interface/srv/UpdateCriteria_Response";
}

template<>
struct has_fixed_size<claude_visualizer_interface::srv::UpdateCriteria_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<claude_visualizer_interface::srv::UpdateCriteria_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<claude_visualizer_interface::srv::UpdateCriteria_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace claude_visualizer_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const UpdateCriteria_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const UpdateCriteria_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const UpdateCriteria_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace claude_visualizer_interface

namespace rosidl_generator_traits
{

[[deprecated("use claude_visualizer_interface::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const claude_visualizer_interface::srv::UpdateCriteria_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  claude_visualizer_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use claude_visualizer_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const claude_visualizer_interface::srv::UpdateCriteria_Event & msg)
{
  return claude_visualizer_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<claude_visualizer_interface::srv::UpdateCriteria_Event>()
{
  return "claude_visualizer_interface::srv::UpdateCriteria_Event";
}

template<>
inline const char * name<claude_visualizer_interface::srv::UpdateCriteria_Event>()
{
  return "claude_visualizer_interface/srv/UpdateCriteria_Event";
}

template<>
struct has_fixed_size<claude_visualizer_interface::srv::UpdateCriteria_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<claude_visualizer_interface::srv::UpdateCriteria_Event>
  : std::integral_constant<bool, has_bounded_size<claude_visualizer_interface::srv::UpdateCriteria_Request>::value && has_bounded_size<claude_visualizer_interface::srv::UpdateCriteria_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<claude_visualizer_interface::srv::UpdateCriteria_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<claude_visualizer_interface::srv::UpdateCriteria>()
{
  return "claude_visualizer_interface::srv::UpdateCriteria";
}

template<>
inline const char * name<claude_visualizer_interface::srv::UpdateCriteria>()
{
  return "claude_visualizer_interface/srv/UpdateCriteria";
}

template<>
struct has_fixed_size<claude_visualizer_interface::srv::UpdateCriteria>
  : std::integral_constant<
    bool,
    has_fixed_size<claude_visualizer_interface::srv::UpdateCriteria_Request>::value &&
    has_fixed_size<claude_visualizer_interface::srv::UpdateCriteria_Response>::value
  >
{
};

template<>
struct has_bounded_size<claude_visualizer_interface::srv::UpdateCriteria>
  : std::integral_constant<
    bool,
    has_bounded_size<claude_visualizer_interface::srv::UpdateCriteria_Request>::value &&
    has_bounded_size<claude_visualizer_interface::srv::UpdateCriteria_Response>::value
  >
{
};

template<>
struct is_service<claude_visualizer_interface::srv::UpdateCriteria>
  : std::true_type
{
};

template<>
struct is_service_request<claude_visualizer_interface::srv::UpdateCriteria_Request>
  : std::true_type
{
};

template<>
struct is_service_response<claude_visualizer_interface::srv::UpdateCriteria_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__TRAITS_HPP_
