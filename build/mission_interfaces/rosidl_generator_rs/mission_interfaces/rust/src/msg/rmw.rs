#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "mission_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__mission_interfaces__msg__BaseDeviceControl() -> *const std::ffi::c_void;
}

#[link(name = "mission_interfaces__rosidl_generator_c")]
extern "C" {
    fn mission_interfaces__msg__BaseDeviceControl__init(msg: *mut BaseDeviceControl) -> bool;
    fn mission_interfaces__msg__BaseDeviceControl__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<BaseDeviceControl>, size: usize) -> bool;
    fn mission_interfaces__msg__BaseDeviceControl__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<BaseDeviceControl>);
    fn mission_interfaces__msg__BaseDeviceControl__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<BaseDeviceControl>, out_seq: *mut rosidl_runtime_rs::Sequence<BaseDeviceControl>) -> bool;
}

// Corresponds to mission_interfaces__msg__BaseDeviceControl
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// A single named device, e.g. headlights.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BaseDeviceControl {

    // This member is not documented.
    #[allow(missing_docs)]
    pub device: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub enabled: bool,

}



impl Default for BaseDeviceControl {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !mission_interfaces__msg__BaseDeviceControl__init(&mut msg as *mut _) {
        panic!("Call to mission_interfaces__msg__BaseDeviceControl__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for BaseDeviceControl {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__BaseDeviceControl__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__BaseDeviceControl__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__BaseDeviceControl__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for BaseDeviceControl {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for BaseDeviceControl where Self: Sized {
  const TYPE_NAME: &'static str = "mission_interfaces/msg/BaseDeviceControl";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__mission_interfaces__msg__BaseDeviceControl() }
  }
}


#[link(name = "mission_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__mission_interfaces__msg__RobotControl() -> *const std::ffi::c_void;
}

#[link(name = "mission_interfaces__rosidl_generator_c")]
extern "C" {
    fn mission_interfaces__msg__RobotControl__init(msg: *mut RobotControl) -> bool;
    fn mission_interfaces__msg__RobotControl__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RobotControl>, size: usize) -> bool;
    fn mission_interfaces__msg__RobotControl__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RobotControl>);
    fn mission_interfaces__msg__RobotControl__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RobotControl>, out_seq: *mut rosidl_runtime_rs::Sequence<RobotControl>) -> bool;
}

// Corresponds to mission_interfaces__msg__RobotControl
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RobotControl {

    // This member is not documented.
    #[allow(missing_docs)]
    pub command: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: geometry_msgs::msg::rmw::PoseStamped,


    // This member is not documented.
    #[allow(missing_docs)]
    pub velocity: geometry_msgs::msg::rmw::Twist,


    // This member is not documented.
    #[allow(missing_docs)]
    pub base_device: super::super::msg::rmw::BaseDeviceControl,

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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !mission_interfaces__msg__RobotControl__init(&mut msg as *mut _) {
        panic!("Call to mission_interfaces__msg__RobotControl__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RobotControl {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__RobotControl__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__RobotControl__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__RobotControl__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RobotControl {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RobotControl where Self: Sized {
  const TYPE_NAME: &'static str = "mission_interfaces/msg/RobotControl";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__mission_interfaces__msg__RobotControl() }
  }
}


#[link(name = "mission_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__mission_interfaces__msg__SensorStates() -> *const std::ffi::c_void;
}

#[link(name = "mission_interfaces__rosidl_generator_c")]
extern "C" {
    fn mission_interfaces__msg__SensorStates__init(msg: *mut SensorStates) -> bool;
    fn mission_interfaces__msg__SensorStates__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SensorStates>, size: usize) -> bool;
    fn mission_interfaces__msg__SensorStates__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SensorStates>);
    fn mission_interfaces__msg__SensorStates__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SensorStates>, out_seq: *mut rosidl_runtime_rs::Sequence<SensorStates>) -> bool;
}

// Corresponds to mission_interfaces__msg__SensorStates
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SensorStates {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,

    /// False if any required lid switch is missing or stale.
    pub lid_valid: bool,

    /// True if any lid switch reports open.
    pub lid_open: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub battery: sensor_msgs::msg::rmw::BatteryState,

    /// Measured wheel angular velocities, in rad/s, in chassis order.
    pub motor_speeds: rosidl_runtime_rs::Sequence<f32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub device_names: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub device_states: rosidl_runtime_rs::Sequence<bool>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub faults: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,

}



impl Default for SensorStates {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !mission_interfaces__msg__SensorStates__init(&mut msg as *mut _) {
        panic!("Call to mission_interfaces__msg__SensorStates__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SensorStates {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__SensorStates__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__SensorStates__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__SensorStates__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SensorStates {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SensorStates where Self: Sized {
  const TYPE_NAME: &'static str = "mission_interfaces/msg/SensorStates";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__mission_interfaces__msg__SensorStates() }
  }
}


#[link(name = "mission_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__mission_interfaces__msg__DisplayData() -> *const std::ffi::c_void;
}

#[link(name = "mission_interfaces__rosidl_generator_c")]
extern "C" {
    fn mission_interfaces__msg__DisplayData__init(msg: *mut DisplayData) -> bool;
    fn mission_interfaces__msg__DisplayData__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<DisplayData>, size: usize) -> bool;
    fn mission_interfaces__msg__DisplayData__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<DisplayData>);
    fn mission_interfaces__msg__DisplayData__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<DisplayData>, out_seq: *mut rosidl_runtime_rs::Sequence<DisplayData>) -> bool;
}

// Corresponds to mission_interfaces__msg__DisplayData
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct DisplayData {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub paused: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stale_inputs: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distances: rosidl_runtime_rs::Sequence<f32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub line_values: rosidl_runtime_rs::Sequence<f32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub motor_speeds: rosidl_runtime_rs::Sequence<f32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub imu: sensor_msgs::msg::rmw::Imu,

}



impl Default for DisplayData {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !mission_interfaces__msg__DisplayData__init(&mut msg as *mut _) {
        panic!("Call to mission_interfaces__msg__DisplayData__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for DisplayData {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__DisplayData__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__DisplayData__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__DisplayData__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for DisplayData {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for DisplayData where Self: Sized {
  const TYPE_NAME: &'static str = "mission_interfaces/msg/DisplayData";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__mission_interfaces__msg__DisplayData() }
  }
}


#[link(name = "mission_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__mission_interfaces__msg__RobotReport() -> *const std::ffi::c_void;
}

#[link(name = "mission_interfaces__rosidl_generator_c")]
extern "C" {
    fn mission_interfaces__msg__RobotReport__init(msg: *mut RobotReport) -> bool;
    fn mission_interfaces__msg__RobotReport__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RobotReport>, size: usize) -> bool;
    fn mission_interfaces__msg__RobotReport__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RobotReport>);
    fn mission_interfaces__msg__RobotReport__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RobotReport>, out_seq: *mut rosidl_runtime_rs::Sequence<RobotReport>) -> bool;
}

// Corresponds to mission_interfaces__msg__RobotReport
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RobotReport {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub paused: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub reason: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interlock: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub step: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub total_steps: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stale_inputs: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sensors: super::super::msg::rmw::SensorStates,


    // This member is not documented.
    #[allow(missing_docs)]
    pub scan: sensor_msgs::msg::rmw::LaserScan,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distances: std_msgs::msg::rmw::Float32MultiArray,


    // This member is not documented.
    #[allow(missing_docs)]
    pub line_values: std_msgs::msg::rmw::Float32MultiArray,


    // This member is not documented.
    #[allow(missing_docs)]
    pub imu: sensor_msgs::msg::rmw::Imu,


    // This member is not documented.
    #[allow(missing_docs)]
    pub odometry: nav_msgs::msg::rmw::Odometry,


    // This member is not documented.
    #[allow(missing_docs)]
    pub cmd_vel: geometry_msgs::msg::rmw::Twist,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target: geometry_msgs::msg::rmw::PoseStamped,


    // This member is not documented.
    #[allow(missing_docs)]
    pub nav_status: rosidl_runtime_rs::String,

    /// -1 until feedback arrives.
    pub distance_remaining: f32,

}



impl Default for RobotReport {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !mission_interfaces__msg__RobotReport__init(&mut msg as *mut _) {
        panic!("Call to mission_interfaces__msg__RobotReport__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RobotReport {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__RobotReport__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__RobotReport__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { mission_interfaces__msg__RobotReport__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RobotReport {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RobotReport where Self: Sized {
  const TYPE_NAME: &'static str = "mission_interfaces/msg/RobotReport";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__mission_interfaces__msg__RobotReport() }
  }
}


