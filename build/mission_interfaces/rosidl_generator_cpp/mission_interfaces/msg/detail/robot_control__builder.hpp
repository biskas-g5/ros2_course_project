// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mission_interfaces:msg/RobotControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/robot_control.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__ROBOT_CONTROL__BUILDER_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__ROBOT_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mission_interfaces/msg/detail/robot_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mission_interfaces
{

namespace msg
{

namespace builder
{

class Init_RobotControl_base_device
{
public:
  explicit Init_RobotControl_base_device(::mission_interfaces::msg::RobotControl & msg)
  : msg_(msg)
  {}
  ::mission_interfaces::msg::RobotControl base_device(::mission_interfaces::msg::RobotControl::_base_device_type arg)
  {
    msg_.base_device = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mission_interfaces::msg::RobotControl msg_;
};

class Init_RobotControl_velocity
{
public:
  explicit Init_RobotControl_velocity(::mission_interfaces::msg::RobotControl & msg)
  : msg_(msg)
  {}
  Init_RobotControl_base_device velocity(::mission_interfaces::msg::RobotControl::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_RobotControl_base_device(msg_);
  }

private:
  ::mission_interfaces::msg::RobotControl msg_;
};

class Init_RobotControl_goal
{
public:
  explicit Init_RobotControl_goal(::mission_interfaces::msg::RobotControl & msg)
  : msg_(msg)
  {}
  Init_RobotControl_velocity goal(::mission_interfaces::msg::RobotControl::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return Init_RobotControl_velocity(msg_);
  }

private:
  ::mission_interfaces::msg::RobotControl msg_;
};

class Init_RobotControl_command
{
public:
  Init_RobotControl_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RobotControl_goal command(::mission_interfaces::msg::RobotControl::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_RobotControl_goal(msg_);
  }

private:
  ::mission_interfaces::msg::RobotControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mission_interfaces::msg::RobotControl>()
{
  return mission_interfaces::msg::builder::Init_RobotControl_command();
}

}  // namespace mission_interfaces

#endif  // MISSION_INTERFACES__MSG__DETAIL__ROBOT_CONTROL__BUILDER_HPP_
