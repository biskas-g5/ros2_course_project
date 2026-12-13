// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mission_interfaces:msg/RobotReport.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/robot_report.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__BUILDER_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mission_interfaces/msg/detail/robot_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mission_interfaces
{

namespace msg
{

namespace builder
{

class Init_RobotReport_distance_remaining
{
public:
  explicit Init_RobotReport_distance_remaining(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  ::mission_interfaces::msg::RobotReport distance_remaining(::mission_interfaces::msg::RobotReport::_distance_remaining_type arg)
  {
    msg_.distance_remaining = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_nav_status
{
public:
  explicit Init_RobotReport_nav_status(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_distance_remaining nav_status(::mission_interfaces::msg::RobotReport::_nav_status_type arg)
  {
    msg_.nav_status = std::move(arg);
    return Init_RobotReport_distance_remaining(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_target
{
public:
  explicit Init_RobotReport_target(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_nav_status target(::mission_interfaces::msg::RobotReport::_target_type arg)
  {
    msg_.target = std::move(arg);
    return Init_RobotReport_nav_status(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_cmd_vel
{
public:
  explicit Init_RobotReport_cmd_vel(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_target cmd_vel(::mission_interfaces::msg::RobotReport::_cmd_vel_type arg)
  {
    msg_.cmd_vel = std::move(arg);
    return Init_RobotReport_target(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_odometry
{
public:
  explicit Init_RobotReport_odometry(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_cmd_vel odometry(::mission_interfaces::msg::RobotReport::_odometry_type arg)
  {
    msg_.odometry = std::move(arg);
    return Init_RobotReport_cmd_vel(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_imu
{
public:
  explicit Init_RobotReport_imu(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_odometry imu(::mission_interfaces::msg::RobotReport::_imu_type arg)
  {
    msg_.imu = std::move(arg);
    return Init_RobotReport_odometry(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_line_values
{
public:
  explicit Init_RobotReport_line_values(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_imu line_values(::mission_interfaces::msg::RobotReport::_line_values_type arg)
  {
    msg_.line_values = std::move(arg);
    return Init_RobotReport_imu(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_distances
{
public:
  explicit Init_RobotReport_distances(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_line_values distances(::mission_interfaces::msg::RobotReport::_distances_type arg)
  {
    msg_.distances = std::move(arg);
    return Init_RobotReport_line_values(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_scan
{
public:
  explicit Init_RobotReport_scan(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_distances scan(::mission_interfaces::msg::RobotReport::_scan_type arg)
  {
    msg_.scan = std::move(arg);
    return Init_RobotReport_distances(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_sensors
{
public:
  explicit Init_RobotReport_sensors(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_scan sensors(::mission_interfaces::msg::RobotReport::_sensors_type arg)
  {
    msg_.sensors = std::move(arg);
    return Init_RobotReport_scan(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_stale_inputs
{
public:
  explicit Init_RobotReport_stale_inputs(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_sensors stale_inputs(::mission_interfaces::msg::RobotReport::_stale_inputs_type arg)
  {
    msg_.stale_inputs = std::move(arg);
    return Init_RobotReport_sensors(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_total_steps
{
public:
  explicit Init_RobotReport_total_steps(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_stale_inputs total_steps(::mission_interfaces::msg::RobotReport::_total_steps_type arg)
  {
    msg_.total_steps = std::move(arg);
    return Init_RobotReport_stale_inputs(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_step
{
public:
  explicit Init_RobotReport_step(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_total_steps step(::mission_interfaces::msg::RobotReport::_step_type arg)
  {
    msg_.step = std::move(arg);
    return Init_RobotReport_total_steps(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_interlock
{
public:
  explicit Init_RobotReport_interlock(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_step interlock(::mission_interfaces::msg::RobotReport::_interlock_type arg)
  {
    msg_.interlock = std::move(arg);
    return Init_RobotReport_step(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_reason
{
public:
  explicit Init_RobotReport_reason(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_interlock reason(::mission_interfaces::msg::RobotReport::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return Init_RobotReport_interlock(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_paused
{
public:
  explicit Init_RobotReport_paused(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_reason paused(::mission_interfaces::msg::RobotReport::_paused_type arg)
  {
    msg_.paused = std::move(arg);
    return Init_RobotReport_reason(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_state
{
public:
  explicit Init_RobotReport_state(::mission_interfaces::msg::RobotReport & msg)
  : msg_(msg)
  {}
  Init_RobotReport_paused state(::mission_interfaces::msg::RobotReport::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_RobotReport_paused(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

class Init_RobotReport_header
{
public:
  Init_RobotReport_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RobotReport_state header(::mission_interfaces::msg::RobotReport::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_RobotReport_state(msg_);
  }

private:
  ::mission_interfaces::msg::RobotReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mission_interfaces::msg::RobotReport>()
{
  return mission_interfaces::msg::builder::Init_RobotReport_header();
}

}  // namespace mission_interfaces

#endif  // MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__BUILDER_HPP_
