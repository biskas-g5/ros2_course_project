// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from mission_interfaces:msg/BaseDeviceControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/base_device_control.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__BASE_DEVICE_CONTROL__BUILDER_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__BASE_DEVICE_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "mission_interfaces/msg/detail/base_device_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace mission_interfaces
{

namespace msg
{

namespace builder
{

class Init_BaseDeviceControl_enabled
{
public:
  explicit Init_BaseDeviceControl_enabled(::mission_interfaces::msg::BaseDeviceControl & msg)
  : msg_(msg)
  {}
  ::mission_interfaces::msg::BaseDeviceControl enabled(::mission_interfaces::msg::BaseDeviceControl::_enabled_type arg)
  {
    msg_.enabled = std::move(arg);
    return std::move(msg_);
  }

private:
  ::mission_interfaces::msg::BaseDeviceControl msg_;
};

class Init_BaseDeviceControl_device
{
public:
  Init_BaseDeviceControl_device()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BaseDeviceControl_enabled device(::mission_interfaces::msg::BaseDeviceControl::_device_type arg)
  {
    msg_.device = std::move(arg);
    return Init_BaseDeviceControl_enabled(msg_);
  }

private:
  ::mission_interfaces::msg::BaseDeviceControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::mission_interfaces::msg::BaseDeviceControl>()
{
  return mission_interfaces::msg::builder::Init_BaseDeviceControl_device();
}

}  // namespace mission_interfaces

#endif  // MISSION_INTERFACES__MSG__DETAIL__BASE_DEVICE_CONTROL__BUILDER_HPP_
