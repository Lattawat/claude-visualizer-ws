// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from claude_visualizer_interface:srv/UpdateCriteria.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "claude_visualizer_interface/srv/update_criteria.hpp"


#ifndef CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__STRUCT_HPP_
#define CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Request __attribute__((deprecated))
#else
# define DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Request __declspec(deprecated)
#endif

namespace claude_visualizer_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct UpdateCriteria_Request_
{
  using Type = UpdateCriteria_Request_<ContainerAllocator>;

  explicit UpdateCriteria_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->criteria_json = "";
    }
  }

  explicit UpdateCriteria_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : criteria_json(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->criteria_json = "";
    }
  }

  // field types and members
  using _criteria_json_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _criteria_json_type criteria_json;

  // setters for named parameter idiom
  Type & set__criteria_json(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->criteria_json = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Request
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Request
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const UpdateCriteria_Request_ & other) const
  {
    if (this->criteria_json != other.criteria_json) {
      return false;
    }
    return true;
  }
  bool operator!=(const UpdateCriteria_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct UpdateCriteria_Request_

// alias to use template instance with default allocator
using UpdateCriteria_Request =
  claude_visualizer_interface::srv::UpdateCriteria_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace claude_visualizer_interface


#ifndef _WIN32
# define DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Response __attribute__((deprecated))
#else
# define DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Response __declspec(deprecated)
#endif

namespace claude_visualizer_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct UpdateCriteria_Response_
{
  using Type = UpdateCriteria_Response_<ContainerAllocator>;

  explicit UpdateCriteria_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->current_criteria_json = "";
    }
  }

  explicit UpdateCriteria_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc),
    current_criteria_json(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->current_criteria_json = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _current_criteria_json_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _current_criteria_json_type current_criteria_json;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__current_criteria_json(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->current_criteria_json = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Response
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Response
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const UpdateCriteria_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->current_criteria_json != other.current_criteria_json) {
      return false;
    }
    return true;
  }
  bool operator!=(const UpdateCriteria_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct UpdateCriteria_Response_

// alias to use template instance with default allocator
using UpdateCriteria_Response =
  claude_visualizer_interface::srv::UpdateCriteria_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace claude_visualizer_interface


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Event __attribute__((deprecated))
#else
# define DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Event __declspec(deprecated)
#endif

namespace claude_visualizer_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct UpdateCriteria_Event_
{
  using Type = UpdateCriteria_Event_<ContainerAllocator>;

  explicit UpdateCriteria_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit UpdateCriteria_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<claude_visualizer_interface::srv::UpdateCriteria_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<claude_visualizer_interface::srv::UpdateCriteria_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Event
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__claude_visualizer_interface__srv__UpdateCriteria_Event
    std::shared_ptr<claude_visualizer_interface::srv::UpdateCriteria_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const UpdateCriteria_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const UpdateCriteria_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct UpdateCriteria_Event_

// alias to use template instance with default allocator
using UpdateCriteria_Event =
  claude_visualizer_interface::srv::UpdateCriteria_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace claude_visualizer_interface

namespace claude_visualizer_interface
{

namespace srv
{

struct UpdateCriteria
{
  using Request = claude_visualizer_interface::srv::UpdateCriteria_Request;
  using Response = claude_visualizer_interface::srv::UpdateCriteria_Response;
  using Event = claude_visualizer_interface::srv::UpdateCriteria_Event;
};

}  // namespace srv

}  // namespace claude_visualizer_interface

#endif  // CLAUDE_VISUALIZER_INTERFACE__SRV__DETAIL__UPDATE_CRITERIA__STRUCT_HPP_
