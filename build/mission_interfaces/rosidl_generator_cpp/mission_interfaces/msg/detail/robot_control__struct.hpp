// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mission_interfaces:msg/RobotControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/robot_control.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__ROBOT_CONTROL__STRUCT_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__ROBOT_CONTROL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'goal'
#include "geometry_msgs/msg/detail/pose_stamped__struct.hpp"
// Member 'velocity'
#include "geometry_msgs/msg/detail/twist__struct.hpp"
// Member 'base_device'
#include "mission_interfaces/msg/detail/base_device_control__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__mission_interfaces__msg__RobotControl __attribute__((deprecated))
#else
# define DEPRECATED__mission_interfaces__msg__RobotControl __declspec(deprecated)
#endif

namespace mission_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RobotControl_
{
  using Type = RobotControl_<ContainerAllocator>;

  explicit RobotControl_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal(_init),
    velocity(_init),
    base_device(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = 0;
    }
  }

  explicit RobotControl_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal(_alloc, _init),
    velocity(_alloc, _init),
    base_device(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = 0;
    }
  }

  // field types and members
  using _command_type =
    uint8_t;
  _command_type command;
  using _goal_type =
    geometry_msgs::msg::PoseStamped_<ContainerAllocator>;
  _goal_type goal;
  using _velocity_type =
    geometry_msgs::msg::Twist_<ContainerAllocator>;
  _velocity_type velocity;
  using _base_device_type =
    mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator>;
  _base_device_type base_device;

  // setters for named parameter idiom
  Type & set__command(
    const uint8_t & _arg)
  {
    this->command = _arg;
    return *this;
  }
  Type & set__goal(
    const geometry_msgs::msg::PoseStamped_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }
  Type & set__velocity(
    const geometry_msgs::msg::Twist_<ContainerAllocator> & _arg)
  {
    this->velocity = _arg;
    return *this;
  }
  Type & set__base_device(
    const mission_interfaces::msg::BaseDeviceControl_<ContainerAllocator> & _arg)
  {
    this->base_device = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t IDLE =
    0u;
  static constexpr uint8_t GO_TO_POINT =
    1u;
  static constexpr uint8_t ONLINE_CONTROL =
    2u;
  static constexpr uint8_t MAP_EXPLORING =
    3u;
  static constexpr uint8_t PAUSE =
    4u;
  static constexpr uint8_t RESUME =
    5u;
  static constexpr uint8_t VELOCITY =
    6u;
  static constexpr uint8_t STOP =
    7u;
  static constexpr uint8_t BASE_DEVICE =
    8u;

  // pointer types
  using RawPtr =
    mission_interfaces::msg::RobotControl_<ContainerAllocator> *;
  using ConstRawPtr =
    const mission_interfaces::msg::RobotControl_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mission_interfaces::msg::RobotControl_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mission_interfaces::msg::RobotControl_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mission_interfaces::msg::RobotControl_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mission_interfaces::msg::RobotControl_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mission_interfaces::msg::RobotControl_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mission_interfaces::msg::RobotControl_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mission_interfaces::msg::RobotControl_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mission_interfaces::msg::RobotControl_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mission_interfaces__msg__RobotControl
    std::shared_ptr<mission_interfaces::msg::RobotControl_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mission_interfaces__msg__RobotControl
    std::shared_ptr<mission_interfaces::msg::RobotControl_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RobotControl_ & other) const
  {
    if (this->command != other.command) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    if (this->velocity != other.velocity) {
      return false;
    }
    if (this->base_device != other.base_device) {
      return false;
    }
    return true;
  }
  bool operator!=(const RobotControl_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RobotControl_

// alias to use template instance with default allocator
using RobotControl =
  mission_interfaces::msg::RobotControl_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RobotControl_<ContainerAllocator>::IDLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RobotControl_<ContainerAllocator>::GO_TO_POINT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RobotControl_<ContainerAllocator>::ONLINE_CONTROL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RobotControl_<ContainerAllocator>::MAP_EXPLORING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RobotControl_<ContainerAllocator>::PAUSE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RobotControl_<ContainerAllocator>::RESUME;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RobotControl_<ContainerAllocator>::VELOCITY;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RobotControl_<ContainerAllocator>::STOP;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t RobotControl_<ContainerAllocator>::BASE_DEVICE;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace mission_interfaces

#endif  // MISSION_INTERFACES__MSG__DETAIL__ROBOT_CONTROL__STRUCT_HPP_
