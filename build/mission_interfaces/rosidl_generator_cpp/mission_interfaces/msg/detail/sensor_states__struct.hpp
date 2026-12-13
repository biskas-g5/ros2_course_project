// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mission_interfaces:msg/SensorStates.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/sensor_states.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__STRUCT_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'battery'
#include "sensor_msgs/msg/detail/battery_state__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__mission_interfaces__msg__SensorStates __attribute__((deprecated))
#else
# define DEPRECATED__mission_interfaces__msg__SensorStates __declspec(deprecated)
#endif

namespace mission_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SensorStates_
{
  using Type = SensorStates_<ContainerAllocator>;

  explicit SensorStates_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    battery(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lid_valid = false;
      this->lid_open = false;
    }
  }

  explicit SensorStates_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    battery(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lid_valid = false;
      this->lid_open = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _lid_valid_type =
    bool;
  _lid_valid_type lid_valid;
  using _lid_open_type =
    bool;
  _lid_open_type lid_open;
  using _battery_type =
    sensor_msgs::msg::BatteryState_<ContainerAllocator>;
  _battery_type battery;
  using _motor_speeds_type =
    std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>>;
  _motor_speeds_type motor_speeds;
  using _device_names_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _device_names_type device_names;
  using _device_states_type =
    std::vector<bool, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<bool>>;
  _device_states_type device_states;
  using _faults_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _faults_type faults;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__lid_valid(
    const bool & _arg)
  {
    this->lid_valid = _arg;
    return *this;
  }
  Type & set__lid_open(
    const bool & _arg)
  {
    this->lid_open = _arg;
    return *this;
  }
  Type & set__battery(
    const sensor_msgs::msg::BatteryState_<ContainerAllocator> & _arg)
  {
    this->battery = _arg;
    return *this;
  }
  Type & set__motor_speeds(
    const std::vector<float, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<float>> & _arg)
  {
    this->motor_speeds = _arg;
    return *this;
  }
  Type & set__device_names(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->device_names = _arg;
    return *this;
  }
  Type & set__device_states(
    const std::vector<bool, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<bool>> & _arg)
  {
    this->device_states = _arg;
    return *this;
  }
  Type & set__faults(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->faults = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    mission_interfaces::msg::SensorStates_<ContainerAllocator> *;
  using ConstRawPtr =
    const mission_interfaces::msg::SensorStates_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mission_interfaces::msg::SensorStates_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mission_interfaces::msg::SensorStates_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mission_interfaces::msg::SensorStates_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mission_interfaces::msg::SensorStates_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mission_interfaces::msg::SensorStates_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mission_interfaces::msg::SensorStates_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mission_interfaces::msg::SensorStates_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mission_interfaces::msg::SensorStates_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mission_interfaces__msg__SensorStates
    std::shared_ptr<mission_interfaces::msg::SensorStates_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mission_interfaces__msg__SensorStates
    std::shared_ptr<mission_interfaces::msg::SensorStates_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SensorStates_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->lid_valid != other.lid_valid) {
      return false;
    }
    if (this->lid_open != other.lid_open) {
      return false;
    }
    if (this->battery != other.battery) {
      return false;
    }
    if (this->motor_speeds != other.motor_speeds) {
      return false;
    }
    if (this->device_names != other.device_names) {
      return false;
    }
    if (this->device_states != other.device_states) {
      return false;
    }
    if (this->faults != other.faults) {
      return false;
    }
    return true;
  }
  bool operator!=(const SensorStates_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SensorStates_

// alias to use template instance with default allocator
using SensorStates =
  mission_interfaces::msg::SensorStates_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace mission_interfaces

#endif  // MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__STRUCT_HPP_
