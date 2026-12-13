// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mission_interfaces:msg/SensorStates.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/sensor_states.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__BUILDER_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mission_interfaces/msg/detail/sensor_states__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mission_interfaces
{

namespace msg
{

namespace builder
{

class Init_SensorStates_faults
{
public:
  explicit Init_SensorStates_faults(::mission_interfaces::msg::SensorStates & msg)
  : msg_(msg)
  {}
  ::mission_interfaces::msg::SensorStates faults(::mission_interfaces::msg::SensorStates::_faults_type arg)
  {
    msg_.faults = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mission_interfaces::msg::SensorStates msg_;
};

class Init_SensorStates_device_states
{
public:
  explicit Init_SensorStates_device_states(::mission_interfaces::msg::SensorStates & msg)
  : msg_(msg)
  {}
  Init_SensorStates_faults device_states(::mission_interfaces::msg::SensorStates::_device_states_type arg)
  {
    msg_.device_states = std::move(arg);
    return Init_SensorStates_faults(msg_);
  }

private:
  ::mission_interfaces::msg::SensorStates msg_;
};

class Init_SensorStates_device_names
{
public:
  explicit Init_SensorStates_device_names(::mission_interfaces::msg::SensorStates & msg)
  : msg_(msg)
  {}
  Init_SensorStates_device_states device_names(::mission_interfaces::msg::SensorStates::_device_names_type arg)
  {
    msg_.device_names = std::move(arg);
    return Init_SensorStates_device_states(msg_);
  }

private:
  ::mission_interfaces::msg::SensorStates msg_;
};

class Init_SensorStates_motor_speeds
{
public:
  explicit Init_SensorStates_motor_speeds(::mission_interfaces::msg::SensorStates & msg)
  : msg_(msg)
  {}
  Init_SensorStates_device_names motor_speeds(::mission_interfaces::msg::SensorStates::_motor_speeds_type arg)
  {
    msg_.motor_speeds = std::move(arg);
    return Init_SensorStates_device_names(msg_);
  }

private:
  ::mission_interfaces::msg::SensorStates msg_;
};

class Init_SensorStates_battery
{
public:
  explicit Init_SensorStates_battery(::mission_interfaces::msg::SensorStates & msg)
  : msg_(msg)
  {}
  Init_SensorStates_motor_speeds battery(::mission_interfaces::msg::SensorStates::_battery_type arg)
  {
    msg_.battery = std::move(arg);
    return Init_SensorStates_motor_speeds(msg_);
  }

private:
  ::mission_interfaces::msg::SensorStates msg_;
};

class Init_SensorStates_lid_open
{
public:
  explicit Init_SensorStates_lid_open(::mission_interfaces::msg::SensorStates & msg)
  : msg_(msg)
  {}
  Init_SensorStates_battery lid_open(::mission_interfaces::msg::SensorStates::_lid_open_type arg)
  {
    msg_.lid_open = std::move(arg);
    return Init_SensorStates_battery(msg_);
  }

private:
  ::mission_interfaces::msg::SensorStates msg_;
};

class Init_SensorStates_lid_valid
{
public:
  explicit Init_SensorStates_lid_valid(::mission_interfaces::msg::SensorStates & msg)
  : msg_(msg)
  {}
  Init_SensorStates_lid_open lid_valid(::mission_interfaces::msg::SensorStates::_lid_valid_type arg)
  {
    msg_.lid_valid = std::move(arg);
    return Init_SensorStates_lid_open(msg_);
  }

private:
  ::mission_interfaces::msg::SensorStates msg_;
};

class Init_SensorStates_header
{
public:
  Init_SensorStates_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SensorStates_lid_valid header(::mission_interfaces::msg::SensorStates::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SensorStates_lid_valid(msg_);
  }

private:
  ::mission_interfaces::msg::SensorStates msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mission_interfaces::msg::SensorStates>()
{
  return mission_interfaces::msg::builder::Init_SensorStates_header();
}

}  // namespace mission_interfaces

#endif  // MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__BUILDER_HPP_
