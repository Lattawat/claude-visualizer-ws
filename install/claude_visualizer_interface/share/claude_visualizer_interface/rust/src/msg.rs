#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to claude_visualizer_interface__msg__EncoderRaw
/// Raw quadrature encoder ticks published by micro-ROS on Teensy 4.1.
/// In Phase 1 this is published by mock_encoder.py instead.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EncoderRaw {
    /// ROS 2 standard header (timestamp + frame_id)
    pub header: std_msgs::msg::Header,

    /// cumulative tick count (signed)
    pub ticks: i32,

    /// position converted from ticks
    pub raw_position: f64,

    /// microseconds since last sample
    pub dt_us: u32,

}



impl Default for EncoderRaw {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::EncoderRaw::default())
  }
}

impl rosidl_runtime_rs::Message for EncoderRaw {
  type RmwMsg = super::msg::rmw::EncoderRaw;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        ticks: msg.ticks,
        raw_position: msg.raw_position,
        dt_us: msg.dt_us,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      ticks: msg.ticks,
      raw_position: msg.raw_position,
      dt_us: msg.dt_us,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      ticks: msg.ticks,
      raw_position: msg.raw_position,
      dt_us: msg.dt_us,
    }
  }
}


// Corresponds to claude_visualizer_interface__msg__EncoderState
/// Kalman-filtered kinematic estimates published by encoder_reader node.
/// Consumers: web_visualizer node, robot_controller.py (via LSL re-pub).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EncoderState {
    /// ROS 2 standard header (timestamp + frame_id)
    pub header: std_msgs::msg::Header,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::EncoderState::default())
  }
}

impl rosidl_runtime_rs::Message for EncoderState {
  type RmwMsg = super::msg::rmw::EncoderState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        position: msg.position,
        velocity: msg.velocity,
        acceleration: msg.acceleration,
        pos_variance: msg.pos_variance,
        vel_variance: msg.vel_variance,
        acc_variance: msg.acc_variance,
        raw_ticks: msg.raw_ticks,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      position: msg.position,
      velocity: msg.velocity,
      acceleration: msg.acceleration,
      pos_variance: msg.pos_variance,
      vel_variance: msg.vel_variance,
      acc_variance: msg.acc_variance,
      raw_ticks: msg.raw_ticks,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      position: msg.position,
      velocity: msg.velocity,
      acceleration: msg.acceleration,
      pos_variance: msg.pos_variance,
      vel_variance: msg.vel_variance,
      acc_variance: msg.acc_variance,
      raw_ticks: msg.raw_ticks,
    }
  }
}


// Corresponds to claude_visualizer_interface__msg__EventTrigger
/// Trigger signal from robot_controller.py via LSL marker stream,
/// bridged into ROS 2 by web_visualizer node.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EventTrigger {
    /// timestamp assigned by the bridge on receipt
    pub header: std_msgs::msg::Header,

    /// Full JSON payload string. Must contain an "event" key
    /// (the type discriminator). All other keys are event-specific.
    pub event: std::string::String,

}



impl Default for EventTrigger {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::EventTrigger::default())
  }
}

impl rosidl_runtime_rs::Message for EventTrigger {
  type RmwMsg = super::msg::rmw::EventTrigger;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        event: msg.event.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        event: msg.event.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      event: msg.event.to_string(),
    }
  }
}


// Corresponds to claude_visualizer_interface__msg__ActualStates
/// Actual robot state telemetry.
/// Phase 2: produced by mock_robot_controller.py via LSL and bridged into ROS 2 by
/// web_visualizer. Fields can be extended as the robot controller scope grows.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActualStates {
    /// timestamp assigned by the source / bridge
    pub header: std_msgs::msg::Header,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ActualStates::default())
  }
}

impl rosidl_runtime_rs::Message for ActualStates {
  type RmwMsg = super::msg::rmw::ActualStates;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        actual_position: msg.actual_position,
        actual_velocity: msg.actual_velocity,
        actual_acceleration: msg.actual_acceleration,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      actual_position: msg.actual_position,
      actual_velocity: msg.actual_velocity,
      actual_acceleration: msg.actual_acceleration,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      actual_position: msg.actual_position,
      actual_velocity: msg.actual_velocity,
      actual_acceleration: msg.actual_acceleration,
    }
  }
}


// Corresponds to claude_visualizer_interface__msg__ExperimentEval

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ExperimentEval {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// experiment type: point_to_point | pick_place | performance | precision
    pub action: std::string::String,

    /// JSON metrics (eval_live) or summary with pass/fail (eval_summary)
    pub data: std::string::String,

}



impl Default for ExperimentEval {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ExperimentEval::default())
  }
}

impl rosidl_runtime_rs::Message for ExperimentEval {
  type RmwMsg = super::msg::rmw::ExperimentEval;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        action: msg.action.as_str().into(),
        data: msg.data.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        action: msg.action.as_str().into(),
        data: msg.data.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      action: msg.action.to_string(),
      data: msg.data.to_string(),
    }
  }
}


