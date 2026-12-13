#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to mission_interfaces__msg__BaseDeviceControl
/// A single named device, e.g. headlights.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseDeviceControl {

    // This member is not documented.
    #[allow(missing_docs)]
    pub device: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub enabled: bool,

}



impl Default for BaseDeviceControl {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::BaseDeviceControl::default())
  }
}

impl rosidl_runtime_rs::Message for BaseDeviceControl {
  type RmwMsg = super::msg::rmw::BaseDeviceControl;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        device: msg.device.as_str().into(),
        enabled: msg.enabled,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        device: msg.device.as_str().into(),
      enabled: msg.enabled,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      device: msg.device.to_string(),
      enabled: msg.enabled,
    }
  }
}


// Corresponds to mission_interfaces__msg__RobotControl

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RobotControl {

    // This member is not documented.
    #[allow(missing_docs)]
    pub command: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: geometry_msgs::msg::PoseStamped,


    // This member is not documented.
    #[allow(missing_docs)]
    pub velocity: geometry_msgs::msg::Twist,


    // This member is not documented.
    #[allow(missing_docs)]
    pub base_device: super::msg::BaseDeviceControl,

}

impl RobotControl {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const IDLE: u8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const GO_TO_POINT: u8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const ONLINE_CONTROL: u8 = 2;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MAP_EXPLORING: u8 = 3;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const PAUSE: u8 = 4;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const RESUME: u8 = 5;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const VELOCITY: u8 = 6;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STOP: u8 = 7;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const BASE_DEVICE: u8 = 8;

}


impl Default for RobotControl {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::RobotControl::default())
  }
}

impl rosidl_runtime_rs::Message for RobotControl {
  type RmwMsg = super::msg::rmw::RobotControl;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        command: msg.command,
        goal: geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
        velocity: geometry_msgs::msg::Twist::into_rmw_message(std::borrow::Cow::Owned(msg.velocity)).into_owned(),
        base_device: super::msg::BaseDeviceControl::into_rmw_message(std::borrow::Cow::Owned(msg.base_device)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      command: msg.command,
        goal: geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
        velocity: geometry_msgs::msg::Twist::into_rmw_message(std::borrow::Cow::Borrowed(&msg.velocity)).into_owned(),
        base_device: super::msg::BaseDeviceControl::into_rmw_message(std::borrow::Cow::Borrowed(&msg.base_device)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      command: msg.command,
      goal: geometry_msgs::msg::PoseStamped::from_rmw_message(msg.goal),
      velocity: geometry_msgs::msg::Twist::from_rmw_message(msg.velocity),
      base_device: super::msg::BaseDeviceControl::from_rmw_message(msg.base_device),
    }
  }
}


// Corresponds to mission_interfaces__msg__SensorStates

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SensorStates {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// False if any required lid switch is missing or stale.
    pub lid_valid: bool,

    /// True if any lid switch reports open.
    pub lid_open: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub battery: sensor_msgs::msg::BatteryState,

    /// Measured wheel angular velocities, in rad/s, in chassis order.
    pub motor_speeds: Vec<f32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub device_names: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub device_states: Vec<bool>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub faults: Vec<std::string::String>,

}



impl Default for SensorStates {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SensorStates::default())
  }
}

impl rosidl_runtime_rs::Message for SensorStates {
  type RmwMsg = super::msg::rmw::SensorStates;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        lid_valid: msg.lid_valid,
        lid_open: msg.lid_open,
        battery: sensor_msgs::msg::BatteryState::into_rmw_message(std::borrow::Cow::Owned(msg.battery)).into_owned(),
        motor_speeds: msg.motor_speeds.as_slice().into(),
        device_names: msg.device_names
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        device_states: msg.device_states.as_slice().into(),
        faults: msg.faults
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      lid_valid: msg.lid_valid,
      lid_open: msg.lid_open,
        battery: sensor_msgs::msg::BatteryState::into_rmw_message(std::borrow::Cow::Borrowed(&msg.battery)).into_owned(),
        motor_speeds: msg.motor_speeds.as_slice().into(),
        device_names: msg.device_names
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        device_states: msg.device_states.as_slice().into(),
        faults: msg.faults
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      lid_valid: msg.lid_valid,
      lid_open: msg.lid_open,
      battery: sensor_msgs::msg::BatteryState::from_rmw_message(msg.battery),
      motor_speeds: msg.motor_speeds.into(),
      device_names: msg.device_names
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      device_states: msg.device_states.into(),
      faults: msg.faults
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
    }
  }
}


// Corresponds to mission_interfaces__msg__DisplayData

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct DisplayData {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub state: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub paused: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stale_inputs: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distances: Vec<f32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub line_values: Vec<f32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub motor_speeds: Vec<f32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub imu: sensor_msgs::msg::Imu,

}



impl Default for DisplayData {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::DisplayData::default())
  }
}

impl rosidl_runtime_rs::Message for DisplayData {
  type RmwMsg = super::msg::rmw::DisplayData;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        state: msg.state.as_str().into(),
        paused: msg.paused,
        stale_inputs: msg.stale_inputs
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        distances: msg.distances.as_slice().into(),
        line_values: msg.line_values.as_slice().into(),
        motor_speeds: msg.motor_speeds.as_slice().into(),
        imu: sensor_msgs::msg::Imu::into_rmw_message(std::borrow::Cow::Owned(msg.imu)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        state: msg.state.as_str().into(),
      paused: msg.paused,
        stale_inputs: msg.stale_inputs
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        distances: msg.distances.as_slice().into(),
        line_values: msg.line_values.as_slice().into(),
        motor_speeds: msg.motor_speeds.as_slice().into(),
        imu: sensor_msgs::msg::Imu::into_rmw_message(std::borrow::Cow::Borrowed(&msg.imu)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      state: msg.state.to_string(),
      paused: msg.paused,
      stale_inputs: msg.stale_inputs
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      distances: msg.distances.into(),
      line_values: msg.line_values.into(),
      motor_speeds: msg.motor_speeds.into(),
      imu: sensor_msgs::msg::Imu::from_rmw_message(msg.imu),
    }
  }
}


// Corresponds to mission_interfaces__msg__RobotReport

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RobotReport {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub state: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub paused: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub reason: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interlock: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub step: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub total_steps: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stale_inputs: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sensors: super::msg::SensorStates,


    // This member is not documented.
    #[allow(missing_docs)]
    pub scan: sensor_msgs::msg::LaserScan,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distances: std_msgs::msg::Float32MultiArray,


    // This member is not documented.
    #[allow(missing_docs)]
    pub line_values: std_msgs::msg::Float32MultiArray,


    // This member is not documented.
    #[allow(missing_docs)]
    pub imu: sensor_msgs::msg::Imu,


    // This member is not documented.
    #[allow(missing_docs)]
    pub odometry: nav_msgs::msg::Odometry,


    // This member is not documented.
    #[allow(missing_docs)]
    pub cmd_vel: geometry_msgs::msg::Twist,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target: geometry_msgs::msg::PoseStamped,


    // This member is not documented.
    #[allow(missing_docs)]
    pub nav_status: std::string::String,

    /// -1 until feedback arrives.
    pub distance_remaining: f32,

}



impl Default for RobotReport {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::RobotReport::default())
  }
}

impl rosidl_runtime_rs::Message for RobotReport {
  type RmwMsg = super::msg::rmw::RobotReport;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        state: msg.state.as_str().into(),
        paused: msg.paused,
        reason: msg.reason.as_str().into(),
        interlock: msg.interlock.as_str().into(),
        step: msg.step,
        total_steps: msg.total_steps,
        stale_inputs: msg.stale_inputs
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        sensors: super::msg::SensorStates::into_rmw_message(std::borrow::Cow::Owned(msg.sensors)).into_owned(),
        scan: sensor_msgs::msg::LaserScan::into_rmw_message(std::borrow::Cow::Owned(msg.scan)).into_owned(),
        distances: std_msgs::msg::Float32MultiArray::into_rmw_message(std::borrow::Cow::Owned(msg.distances)).into_owned(),
        line_values: std_msgs::msg::Float32MultiArray::into_rmw_message(std::borrow::Cow::Owned(msg.line_values)).into_owned(),
        imu: sensor_msgs::msg::Imu::into_rmw_message(std::borrow::Cow::Owned(msg.imu)).into_owned(),
        odometry: nav_msgs::msg::Odometry::into_rmw_message(std::borrow::Cow::Owned(msg.odometry)).into_owned(),
        cmd_vel: geometry_msgs::msg::Twist::into_rmw_message(std::borrow::Cow::Owned(msg.cmd_vel)).into_owned(),
        target: geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Owned(msg.target)).into_owned(),
        nav_status: msg.nav_status.as_str().into(),
        distance_remaining: msg.distance_remaining,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        state: msg.state.as_str().into(),
      paused: msg.paused,
        reason: msg.reason.as_str().into(),
        interlock: msg.interlock.as_str().into(),
      step: msg.step,
      total_steps: msg.total_steps,
        stale_inputs: msg.stale_inputs
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        sensors: super::msg::SensorStates::into_rmw_message(std::borrow::Cow::Borrowed(&msg.sensors)).into_owned(),
        scan: sensor_msgs::msg::LaserScan::into_rmw_message(std::borrow::Cow::Borrowed(&msg.scan)).into_owned(),
        distances: std_msgs::msg::Float32MultiArray::into_rmw_message(std::borrow::Cow::Borrowed(&msg.distances)).into_owned(),
        line_values: std_msgs::msg::Float32MultiArray::into_rmw_message(std::borrow::Cow::Borrowed(&msg.line_values)).into_owned(),
        imu: sensor_msgs::msg::Imu::into_rmw_message(std::borrow::Cow::Borrowed(&msg.imu)).into_owned(),
        odometry: nav_msgs::msg::Odometry::into_rmw_message(std::borrow::Cow::Borrowed(&msg.odometry)).into_owned(),
        cmd_vel: geometry_msgs::msg::Twist::into_rmw_message(std::borrow::Cow::Borrowed(&msg.cmd_vel)).into_owned(),
        target: geometry_msgs::msg::PoseStamped::into_rmw_message(std::borrow::Cow::Borrowed(&msg.target)).into_owned(),
        nav_status: msg.nav_status.as_str().into(),
      distance_remaining: msg.distance_remaining,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      state: msg.state.to_string(),
      paused: msg.paused,
      reason: msg.reason.to_string(),
      interlock: msg.interlock.to_string(),
      step: msg.step,
      total_steps: msg.total_steps,
      stale_inputs: msg.stale_inputs
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      sensors: super::msg::SensorStates::from_rmw_message(msg.sensors),
      scan: sensor_msgs::msg::LaserScan::from_rmw_message(msg.scan),
      distances: std_msgs::msg::Float32MultiArray::from_rmw_message(msg.distances),
      line_values: std_msgs::msg::Float32MultiArray::from_rmw_message(msg.line_values),
      imu: sensor_msgs::msg::Imu::from_rmw_message(msg.imu),
      odometry: nav_msgs::msg::Odometry::from_rmw_message(msg.odometry),
      cmd_vel: geometry_msgs::msg::Twist::from_rmw_message(msg.cmd_vel),
      target: geometry_msgs::msg::PoseStamped::from_rmw_message(msg.target),
      nav_status: msg.nav_status.to_string(),
      distance_remaining: msg.distance_remaining,
    }
  }
}


