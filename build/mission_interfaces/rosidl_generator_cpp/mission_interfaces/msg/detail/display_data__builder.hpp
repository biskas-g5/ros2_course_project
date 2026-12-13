// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mission_interfaces:msg/DisplayData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/display_data.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__DISPLAY_DATA__BUILDER_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__DISPLAY_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mission_interfaces/msg/detail/display_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mission_interfaces
{

namespace msg
{

namespace builder
{

class Init_DisplayData_imu
{
public:
  explicit Init_DisplayData_imu(::mission_interfaces::msg::DisplayData & msg)
  : msg_(msg)
  {}
  ::mission_interfaces::msg::DisplayData imu(::mission_interfaces::msg::DisplayData::_imu_type arg)
  {
    msg_.imu = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mission_interfaces::msg::DisplayData msg_;
};

class Init_DisplayData_motor_speeds
{
public:
  explicit Init_DisplayData_motor_speeds(::mission_interfaces::msg::DisplayData & msg)
  : msg_(msg)
  {}
  Init_DisplayData_imu motor_speeds(::mission_interfaces::msg::DisplayData::_motor_speeds_type arg)
  {
    msg_.motor_speeds = std::move(arg);
    return Init_DisplayData_imu(msg_);
  }

private:
  ::mission_interfaces::msg::DisplayData msg_;
};

class Init_DisplayData_line_values
{
public:
  explicit Init_DisplayData_line_values(::mission_interfaces::msg::DisplayData & msg)
  : msg_(msg)
  {}
  Init_DisplayData_motor_speeds line_values(::mission_interfaces::msg::DisplayData::_line_values_type arg)
  {
    msg_.line_values = std::move(arg);
    return Init_DisplayData_motor_speeds(msg_);
  }

private:
  ::mission_interfaces::msg::DisplayData msg_;
};

class Init_DisplayData_distances
{
public:
  explicit Init_DisplayData_distances(::mission_interfaces::msg::DisplayData & msg)
  : msg_(msg)
  {}
  Init_DisplayData_line_values distances(::mission_interfaces::msg::DisplayData::_distances_type arg)
  {
    msg_.distances = std::move(arg);
    return Init_DisplayData_line_values(msg_);
  }

private:
  ::mission_interfaces::msg::DisplayData msg_;
};

class Init_DisplayData_stale_inputs
{
public:
  explicit Init_DisplayData_stale_inputs(::mission_interfaces::msg::DisplayData & msg)
  : msg_(msg)
  {}
  Init_DisplayData_distances stale_inputs(::mission_interfaces::msg::DisplayData::_stale_inputs_type arg)
  {
    msg_.stale_inputs = std::move(arg);
    return Init_DisplayData_distances(msg_);
  }

private:
  ::mission_interfaces::msg::DisplayData msg_;
};

class Init_DisplayData_paused
{
public:
  explicit Init_DisplayData_paused(::mission_interfaces::msg::DisplayData & msg)
  : msg_(msg)
  {}
  Init_DisplayData_stale_inputs paused(::mission_interfaces::msg::DisplayData::_paused_type arg)
  {
    msg_.paused = std::move(arg);
    return Init_DisplayData_stale_inputs(msg_);
  }

private:
  ::mission_interfaces::msg::DisplayData msg_;
};

class Init_DisplayData_state
{
public:
  explicit Init_DisplayData_state(::mission_interfaces::msg::DisplayData & msg)
  : msg_(msg)
  {}
  Init_DisplayData_paused state(::mission_interfaces::msg::DisplayData::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_DisplayData_paused(msg_);
  }

private:
  ::mission_interfaces::msg::DisplayData msg_;
};

class Init_DisplayData_header
{
public:
  Init_DisplayData_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DisplayData_state header(::mission_interfaces::msg::DisplayData::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_DisplayData_state(msg_);
  }

private:
  ::mission_interfaces::msg::DisplayData msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mission_interfaces::msg::DisplayData>()
{
  return mission_interfaces::msg::builder::Init_DisplayData_header();
}

}  // namespace mission_interfaces

#endif  // MISSION_INTERFACES__MSG__DETAIL__DISPLAY_DATA__BUILDER_HPP_
