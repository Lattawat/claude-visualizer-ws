// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from claude_visualizer_interface:srv/UpdateCriteria.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/srv/update_criteria.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__BUILDER_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "claude_visualizer_interface/srv/detail/update_criteria__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace claude_visualizer_interface
{

namespace srv
{

namespace builder
{

class Init_UpdateCriteria_Request_criteria_json
{
public:
  Init_UpdateCriteria_Request_criteria_json()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::claude_visualizer_interface::srv::UpdateCriteria_Request criteria_json(::claude_visualizer_interface::srv::UpdateCriteria_Request::_criteria_json_type arg)
  {
    msg_.criteria_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::claude_visualizer_interface::srv::UpdateCriteria_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::claude_visualizer_interface::srv::UpdateCriteria_Request>()
{
  return claude_visualizer_interface::srv::builder::Init_UpdateCriteria_Request_criteria_json();
}

}  // namespace claude_visualizer_interface


namespace claude_visualizer_interface
{

namespace srv
{

namespace builder
{

class Init_UpdateCriteria_Response_current_criteria_json
{
public:
  explicit Init_UpdateCriteria_Response_current_criteria_json(::claude_visualizer_interface::srv::UpdateCriteria_Response & msg)
  : msg_(msg)
  {}
  ::claude_visualizer_interface::srv::UpdateCriteria_Response current_criteria_json(::claude_visualizer_interface::srv::UpdateCriteria_Response::_current_criteria_json_type arg)
  {
    msg_.current_criteria_json = std::move(arg);
    return std::move(msg_);
  }

private:
  ::claude_visualizer_interface::srv::UpdateCriteria_Response msg_;
};

class Init_UpdateCriteria_Response_message
{
public:
  explicit Init_UpdateCriteria_Response_message(::claude_visualizer_interface::srv::UpdateCriteria_Response & msg)
  : msg_(msg)
  {}
  Init_UpdateCriteria_Response_current_criteria_json message(::claude_visualizer_interface::srv::UpdateCriteria_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_UpdateCriteria_Response_current_criteria_json(msg_);
  }

private:
  ::claude_visualizer_interface::srv::UpdateCriteria_Response msg_;
};

class Init_UpdateCriteria_Response_success
{
public:
  Init_UpdateCriteria_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_UpdateCriteria_Response_message success(::claude_visualizer_interface::srv::UpdateCriteria_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_UpdateCriteria_Response_message(msg_);
  }

private:
  ::claude_visualizer_interface::srv::UpdateCriteria_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::claude_visualizer_interface::srv::UpdateCriteria_Response>()
{
  return claude_visualizer_interface::srv::builder::Init_UpdateCriteria_Response_success();
}

}  // namespace claude_visualizer_interface


namespace claude_visualizer_interface
{

namespace srv
{

namespace builder
{

class Init_UpdateCriteria_Event_response
{
public:
  explicit Init_UpdateCriteria_Event_response(::claude_visualizer_interface::srv::UpdateCriteria_Event & msg)
  : msg_(msg)
  {}
  ::claude_visualizer_interface::srv::UpdateCriteria_Event response(::claude_visualizer_interface::srv::UpdateCriteria_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::claude_visualizer_interface::srv::UpdateCriteria_Event msg_;
};

class Init_UpdateCriteria_Event_request
{
public:
  explicit Init_UpdateCriteria_Event_request(::claude_visualizer_interface::srv::UpdateCriteria_Event & msg)
  : msg_(msg)
  {}
  Init_UpdateCriteria_Event_response request(::claude_visualizer_interface::srv::UpdateCriteria_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_UpdateCriteria_Event_response(msg_);
  }

private:
  ::claude_visualizer_interface::srv::UpdateCriteria_Event msg_;
};

class Init_UpdateCriteria_Event_info
{
public:
  Init_UpdateCriteria_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_UpdateCriteria_Event_request info(::claude_visualizer_interface::srv::UpdateCriteria_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_UpdateCriteria_Event_request(msg_);
  }

private:
  ::claude_visualizer_interface::srv::UpdateCriteria_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::claude_visualizer_interface::srv::UpdateCriteria_Event>()
{
  return claude_visualizer_interface::srv::builder::Init_UpdateCriteria_Event_info();
}

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__BUILDER_HPP_
