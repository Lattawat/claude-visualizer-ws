#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "claude_visualizer_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__srv__UpdateCriteria_Request() -> *const std::ffi::c_void;
}

#[link(name = "claude_visualizer_interface__rosidl_generator_c")]
extern "C" {
    fn claude_visualizer_interface__srv__UpdateCriteria_Request__init(msg: *mut UpdateCriteria_Request) -> bool;
    fn claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<UpdateCriteria_Request>, size: usize) -> bool;
    fn claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<UpdateCriteria_Request>);
    fn claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<UpdateCriteria_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<UpdateCriteria_Request>) -> bool;
}

// Corresponds to claude_visualizer_interface__srv__UpdateCriteria_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct UpdateCriteria_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub criteria_json: rosidl_runtime_rs::String,

}



impl Default for UpdateCriteria_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !claude_visualizer_interface__srv__UpdateCriteria_Request__init(&mut msg as *mut _) {
        panic!("Call to claude_visualizer_interface__srv__UpdateCriteria_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for UpdateCriteria_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__srv__UpdateCriteria_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for UpdateCriteria_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for UpdateCriteria_Request where Self: Sized {
  const TYPE_NAME: &'static str = "claude_visualizer_interface/srv/UpdateCriteria_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__srv__UpdateCriteria_Request() }
  }
}


#[link(name = "claude_visualizer_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__srv__UpdateCriteria_Response() -> *const std::ffi::c_void;
}

#[link(name = "claude_visualizer_interface__rosidl_generator_c")]
extern "C" {
    fn claude_visualizer_interface__srv__UpdateCriteria_Response__init(msg: *mut UpdateCriteria_Response) -> bool;
    fn claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<UpdateCriteria_Response>, size: usize) -> bool;
    fn claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<UpdateCriteria_Response>);
    fn claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<UpdateCriteria_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<UpdateCriteria_Response>) -> bool;
}

// Corresponds to claude_visualizer_interface__srv__UpdateCriteria_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct UpdateCriteria_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_criteria_json: rosidl_runtime_rs::String,

}



impl Default for UpdateCriteria_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !claude_visualizer_interface__srv__UpdateCriteria_Response__init(&mut msg as *mut _) {
        panic!("Call to claude_visualizer_interface__srv__UpdateCriteria_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for UpdateCriteria_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__srv__UpdateCriteria_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for UpdateCriteria_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for UpdateCriteria_Response where Self: Sized {
  const TYPE_NAME: &'static str = "claude_visualizer_interface/srv/UpdateCriteria_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__srv__UpdateCriteria_Response() }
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


