// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mission_interfaces:msg/BaseDeviceControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/base_device_control.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__BASE_DEVICE_CONTROL__STRUCT_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__BASE_DEVICE_CONTROL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__mission_interfaces__msg__BaseDeviceControl __attribute__((deprecated))
#else
# define DEPRECATED__mission_interfaces__msg__BaseDeviceControl __declspec(deprecated)
#endif

namespace mission_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BaseDeviceControl_
{
  using Type = BaseDeviceControl_<ContainerAllocator>;

  explicit BaseDeviceControl_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->device = "";
      this->enabled = false;
    }
  }

  explicit BaseDeviceControl_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : device(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->device = "";
      this->enabled = false;
    }
  }

  // field types and members
  using _device_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _device_type device;
  using _enabled_type =
    bool;
  _enabled_type enabled;

  // setters for named parameter idiom
  Type & set__device(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->device = _arg;
    return *this;
  }
  Type & set__enabled(
    const bool & _arg)
  {
    this->enabled = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator> *;
  using ConstRawPtr =
    const mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mission_interfaces__msg__BaseDeviceControl
    std::shared_ptr<mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mission_interfaces__msg__BaseDeviceControl
    std::shared_ptr<mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BaseDeviceControl_ & other) const
  {
    if (this->device != other.device) {
      return false;
    }
    if (this->enabled != other.enabled) {
      return false;
    }
    return true;
  }
  bool operator!=(const BaseDeviceControl_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BaseDeviceControl_

// alias to use template instance with default allocator
using BaseDeviceControl =
  mission_interfaces::msg::BaseDeviceControl_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace mission_interfaces

#endif  // MISSION_INTERFACES__MSG__DETAIL__BASE_DEVICE_CONTROL__STRUCT_HPP_
