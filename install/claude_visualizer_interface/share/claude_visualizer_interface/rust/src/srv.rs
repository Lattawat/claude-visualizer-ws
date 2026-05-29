#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to claude_visualizer_interface__srv__UpdateCriteria_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct UpdateCriteria_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub criteria_json: std::string::String,

}



impl Default for UpdateCriteria_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::UpdateCriteria_Request::default())
  }
}

impl rosidl_runtime_rs::Message for UpdateCriteria_Request {
  type RmwMsg = super::srv::rmw::UpdateCriteria_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        criteria_json: msg.criteria_json.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        criteria_json: msg.criteria_json.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      criteria_json: msg.criteria_json.to_string(),
    }
  }
}


// Corresponds to claude_visualizer_interface__srv__UpdateCriteria_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct UpdateCriteria_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_criteria_json: std::string::String,

}



impl Default for UpdateCriteria_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::UpdateCriteria_Response::default())
  }
}

impl rosidl_runtime_rs::Message for UpdateCriteria_Response {
  type RmwMsg = super::srv::rmw::UpdateCriteria_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        current_criteria_json: msg.current_criteria_json.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
        current_criteria_json: msg.current_criteria_json.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      current_criteria_json: msg.current_criteria_json.to_string(),
    }
  }
}






#[link(name = "claude_visualizer_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__claude_visualizer_interface__srv__UpdateCriteria() -> *const std::ffi::c_void;
}

// Corresponds to claude_visualizer_interface__srv__UpdateCriteria
#[allow(missing_docs, non_camel_case_types)]
pub struct UpdateCriteria;

impl rosidl_runtime_rs::Service for UpdateCriteria {
    type Request = UpdateCriteria_Request;
    type Response = UpdateCriteria_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__claude_visualizer_interface__srv__UpdateCriteria() }
    }
}


