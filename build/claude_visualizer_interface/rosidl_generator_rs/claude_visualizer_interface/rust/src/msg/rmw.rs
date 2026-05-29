#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "claude_visualizer_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__msg__EncoderRaw() -> *const std::ffi::c_void;
}

#[link(name = "claude_visualizer_interface__rosidl_generator_c")]
extern "C" {
    fn claude_visualizer_interface__msg__EncoderRaw__init(msg: *mut EncoderRaw) -> bool;
    fn claude_visualizer_interface__msg__EncoderRaw__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EncoderRaw>, size: usize) -> bool;
    fn claude_visualizer_interface__msg__EncoderRaw__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EncoderRaw>);
    fn claude_visualizer_interface__msg__EncoderRaw__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EncoderRaw>, out_seq: *mut rosidl_runtime_rs::Sequence<EncoderRaw>) -> bool;
}

// Corresponds to claude_visualizer_interface__msg__EncoderRaw
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Raw quadrature encoder ticks published by micro-ROS on Teensy 4.1.
/// In Phase 1 this is published by mock_encoder.py instead.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EncoderRaw {
    /// ROS 2 standard header (timestamp + frame_id)
    pub header: std_msgs::msg::rmw::Header,

    /// cumulative tick count (signed)
    pub ticks: i32,

    /// position converted from ticks
    pub raw_position: f64,

    /// microseconds since last sample
    pub dt_us: u32,

}



impl Default for EncoderRaw {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !claude_visualizer_interface__msg__EncoderRaw__init(&mut msg as *mut _) {
        panic!("Call to claude_visualizer_interface__msg__EncoderRaw__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EncoderRaw {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__EncoderRaw__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__EncoderRaw__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__EncoderRaw__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EncoderRaw {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EncoderRaw where Self: Sized {
  const TYPE_NAME: &'static str = "claude_visualizer_interface/msg/EncoderRaw";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__msg__EncoderRaw() }
  }
}


#[link(name = "claude_visualizer_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__msg__EncoderState() -> *const std::ffi::c_void;
}

#[link(name = "claude_visualizer_interface__rosidl_generator_c")]
extern "C" {
    fn claude_visualizer_interface__msg__EncoderState__init(msg: *mut EncoderState) -> bool;
    fn claude_visualizer_interface__msg__EncoderState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EncoderState>, size: usize) -> bool;
    fn claude_visualizer_interface__msg__EncoderState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EncoderState>);
    fn claude_visualizer_interface__msg__EncoderState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EncoderState>, out_seq: *mut rosidl_runtime_rs::Sequence<EncoderState>) -> bool;
}

// Corresponds to claude_visualizer_interface__msg__EncoderState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Kalman-filtered kinematic estimates published by encoder_reader node.
/// Consumers: web_visualizer node, robot_controller.py (via LSL re-pub).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EncoderState {
    /// ROS 2 standard header (timestamp + frame_id)
    pub header: std_msgs::msg::rmw::Header,

    /// estimated position
    pub position: f64,

    /// estimated velocity
    pub velocity: f64,

    /// estimated acceleration
    pub acceleration: f64,

    /// Kalman filter diagnostics (optional but useful during tuning)
    /// posterior variance — position
    pub pos_variance: f64,

    /// posterior variance — velocity
    pub vel_variance: f64,

    /// posterior variance — acceleration
    pub acc_variance: f64,

    /// Raw tick count passed through for logging / sanity checks
    pub raw_ticks: i32,

}



impl Default for EncoderState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !claude_visualizer_interface__msg__EncoderState__init(&mut msg as *mut _) {
        panic!("Call to claude_visualizer_interface__msg__EncoderState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EncoderState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__EncoderState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__EncoderState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__EncoderState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EncoderState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EncoderState where Self: Sized {
  const TYPE_NAME: &'static str = "claude_visualizer_interface/msg/EncoderState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__msg__EncoderState() }
  }
}


#[link(name = "claude_visualizer_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__msg__EventTrigger() -> *const std::ffi::c_void;
}

#[link(name = "claude_visualizer_interface__rosidl_generator_c")]
extern "C" {
    fn claude_visualizer_interface__msg__EventTrigger__init(msg: *mut EventTrigger) -> bool;
    fn claude_visualizer_interface__msg__EventTrigger__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EventTrigger>, size: usize) -> bool;
    fn claude_visualizer_interface__msg__EventTrigger__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EventTrigger>);
    fn claude_visualizer_interface__msg__EventTrigger__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EventTrigger>, out_seq: *mut rosidl_runtime_rs::Sequence<EventTrigger>) -> bool;
}

// Corresponds to claude_visualizer_interface__msg__EventTrigger
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Trigger signal from robot_controller.py via LSL marker stream,
/// bridged into ROS 2 by web_visualizer node.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EventTrigger {
    /// timestamp assigned by the bridge on receipt
    pub header: std_msgs::msg::rmw::Header,

    /// Full JSON payload string. Must contain an "event" key
    /// (the type discriminator). All other keys are event-specific.
    pub event: rosidl_runtime_rs::String,

}



impl Default for EventTrigger {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !claude_visualizer_interface__msg__EventTrigger__init(&mut msg as *mut _) {
        panic!("Call to claude_visualizer_interface__msg__EventTrigger__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EventTrigger {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__EventTrigger__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__EventTrigger__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__EventTrigger__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EventTrigger {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EventTrigger where Self: Sized {
  const TYPE_NAME: &'static str = "claude_visualizer_interface/msg/EventTrigger";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__msg__EventTrigger() }
  }
}


#[link(name = "claude_visualizer_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__msg__ActualStates() -> *const std::ffi::c_void;
}

#[link(name = "claude_visualizer_interface__rosidl_generator_c")]
extern "C" {
    fn claude_visualizer_interface__msg__ActualStates__init(msg: *mut ActualStates) -> bool;
    fn claude_visualizer_interface__msg__ActualStates__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActualStates>, size: usize) -> bool;
    fn claude_visualizer_interface__msg__ActualStates__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActualStates>);
    fn claude_visualizer_interface__msg__ActualStates__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActualStates>, out_seq: *mut rosidl_runtime_rs::Sequence<ActualStates>) -> bool;
}

// Corresponds to claude_visualizer_interface__msg__ActualStates
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Actual robot state telemetry.
/// Phase 2: produced by mock_robot_controller.py via LSL and bridged into ROS 2 by
/// web_visualizer. Fields can be extended as the robot controller scope grows.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActualStates {
    /// timestamp assigned by the source / bridge
    pub header: std_msgs::msg::rmw::Header,

    /// Actual states (measured / computed by the controller)
    /// actual position
    pub actual_position: f64,

    /// actual velocity
    pub actual_velocity: f64,

    /// actual acceleration
    pub actual_acceleration: f64,

}



impl Default for ActualStates {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !claude_visualizer_interface__msg__ActualStates__init(&mut msg as *mut _) {
        panic!("Call to claude_visualizer_interface__msg__ActualStates__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActualStates {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__ActualStates__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__ActualStates__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__ActualStates__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActualStates {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActualStates where Self: Sized {
  const TYPE_NAME: &'static str = "claude_visualizer_interface/msg/ActualStates";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__msg__ActualStates() }
  }
}


#[link(name = "claude_visualizer_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__msg__ExperimentEval() -> *const std::ffi::c_void;
}

#[link(name = "claude_visualizer_interface__rosidl_generator_c")]
extern "C" {
    fn claude_visualizer_interface__msg__ExperimentEval__init(msg: *mut ExperimentEval) -> bool;
    fn claude_visualizer_interface__msg__ExperimentEval__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ExperimentEval>, size: usize) -> bool;
    fn claude_visualizer_interface__msg__ExperimentEval__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ExperimentEval>);
    fn claude_visualizer_interface__msg__ExperimentEval__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ExperimentEval>, out_seq: *mut rosidl_runtime_rs::Sequence<ExperimentEval>) -> bool;
}

// Corresponds to claude_visualizer_interface__msg__ExperimentEval
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExperimentEval {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,

    /// experiment type: point_to_point | pick_place | performance | precision
    pub action: rosidl_runtime_rs::String,

    /// JSON metrics (eval_live) or summary with pass/fail (eval_summary)
    pub data: rosidl_runtime_rs::String,

}



impl Default for ExperimentEval {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !claude_visualizer_interface__msg__ExperimentEval__init(&mut msg as *mut _) {
        panic!("Call to claude_visualizer_interface__msg__ExperimentEval__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ExperimentEval {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__ExperimentEval__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__ExperimentEval__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { claude_visualizer_interface__msg__ExperimentEval__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ExperimentEval {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ExperimentEval where Self: Sized {
  const TYPE_NAME: &'static str = "claude_visualizer_interface/msg/ExperimentEval";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__claude_visualizer_interface__msg__ExperimentEval() }
  }
}


