// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from mission_interfaces:msg/RobotReport.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/robot_report.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__STRUCT_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__STRUCT_HPP_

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
// Member 'sensors'
#include "mission_interfaces/msg/detail/sensor_states__struct.hpp"
// Member 'scan'
#include "sensor_msgs/msg/detail/laser_scan__struct.hpp"
// Member 'distances'
// Member 'line_values'
#include "std_msgs/msg/detail/float32_multi_array__struct.hpp"
// Member 'imu'
#include "sensor_msgs/msg/detail/imu__struct.hpp"
// Member 'odometry'
#include "nav_msgs/msg/detail/odometry__struct.hpp"
// Member 'cmd_vel'
#include "geometry_msgs/msg/detail/twist__struct.hpp"
// Member 'target'
#include "geometry_msgs/msg/detail/pose_stamped__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__mission_interfaces__msg__RobotReport __attribute__((deprecated))
#else
# define DEPRECATED__mission_interfaces__msg__RobotReport __declspec(deprecated)
#endif

namespace mission_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RobotReport_
{
  using Type = RobotReport_<ContainerAllocator>;

  explicit RobotReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    sensors(_init),
    scan(_init),
    distances(_init),
    line_values(_init),
    imu(_init),
    odometry(_init),
    cmd_vel(_init),
    target(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = "";
      this->paused = false;
      this->reason = "";
      this->interlock = "";
      this->step = 0ul;
      this->total_steps = 0ul;
      this->nav_status = "";
      this->distance_remaining = 0.0f;
    }
  }

  explicit RobotReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    state(_alloc),
    reason(_alloc),
    interlock(_alloc),
    sensors(_alloc, _init),
    scan(_alloc, _init),
    distances(_alloc, _init),
    line_values(_alloc, _init),
    imu(_alloc, _init),
    odometry(_alloc, _init),
    cmd_vel(_alloc, _init),
    target(_alloc, _init),
    nav_status(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = "";
      this->paused = false;
      this->reason = "";
      this->interlock = "";
      this->step = 0ul;
      this->total_steps = 0ul;
      this->nav_status = "";
      this->distance_remaining = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _state_type state;
  using _paused_type =
    bool;
  _paused_type paused;
  using _reason_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _reason_type reason;
  using _interlock_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _interlock_type interlock;
  using _step_type =
    uint32_t;
  _step_type step;
  using _total_steps_type =
    uint32_t;
  _total_steps_type total_steps;
  using _stale_inputs_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _stale_inputs_type stale_inputs;
  using _sensors_type =
    mission_interfaces::msg::SensorStates_<ContainerAllocator>;
  _sensors_type sensors;
  using _scan_type =
    sensor_msgs::msg::LaserScan_<ContainerAllocator>;
  _scan_type scan;
  using _distances_type =
    std_msgs::msg::Float32MultiArray_<ContainerAllocator>;
  _distances_type distances;
  using _line_values_type =
    std_msgs::msg::Float32MultiArray_<ContainerAllocator>;
  _line_values_type line_values;
  using _imu_type =
    sensor_msgs::msg::Imu_<ContainerAllocator>;
  _imu_type imu;
  using _odometry_type =
    nav_msgs::msg::Odometry_<ContainerAllocator>;
  _odometry_type odometry;
  using _cmd_vel_type =
    geometry_msgs::msg::Twist_<ContainerAllocator>;
  _cmd_vel_type cmd_vel;
  using _target_type =
    geometry_msgs::msg::PoseStamped_<ContainerAllocator>;
  _target_type target;
  using _nav_status_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _nav_status_type nav_status;
  using _distance_remaining_type =
    float;
  _distance_remaining_type distance_remaining;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->state = _arg;
    return *this;
  }
  Type & set__paused(
    const bool & _arg)
  {
    this->paused = _arg;
    return *this;
  }
  Type & set__reason(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->reason = _arg;
    return *this;
  }
  Type & set__interlock(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->interlock = _arg;
    return *this;
  }
  Type & set__step(
    const uint32_t & _arg)
  {
    this->step = _arg;
    return *this;
  }
  Type & set__total_steps(
    const uint32_t & _arg)
  {
    this->total_steps = _arg;
    return *this;
  }
  Type & set__stale_inputs(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->stale_inputs = _arg;
    return *this;
  }
  Type & set__sensors(
    const mission_interfaces::msg::SensorStates_<ContainerAllocator> & _arg)
  {
    this->sensors = _arg;
    return *this;
  }
  Type & set__scan(
    const sensor_msgs::msg::LaserScan_<ContainerAllocator> & _arg)
  {
    this->scan = _arg;
    return *this;
  }
  Type & set__distances(
    const std_msgs::msg::Float32MultiArray_<ContainerAllocator> & _arg)
  {
    this->distances = _arg;
    return *this;
  }
  Type & set__line_values(
    const std_msgs::msg::Float32MultiArray_<ContainerAllocator> & _arg)
  {
    this->line_values = _arg;
    return *this;
  }
  Type & set__imu(
    const sensor_msgs::msg::Imu_<ContainerAllocator> & _arg)
  {
    this->imu = _arg;
    return *this;
  }
  Type & set__odometry(
    const nav_msgs::msg::Odometry_<ContainerAllocator> & _arg)
  {
    this->odometry = _arg;
    return *this;
  }
  Type & set__cmd_vel(
    const geometry_msgs::msg::Twist_<ContainerAllocator> & _arg)
  {
    this->cmd_vel = _arg;
    return *this;
  }
  Type & set__target(
    const geometry_msgs::msg::PoseStamped_<ContainerAllocator> & _arg)
  {
    this->target = _arg;
    return *this;
  }
  Type & set__nav_status(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->nav_status = _arg;
    return *this;
  }
  Type & set__distance_remaining(
    const float & _arg)
  {
    this->distance_remaining = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    mission_interfaces::msg::RobotReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const mission_interfaces::msg::RobotReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<mission_interfaces::msg::RobotReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<mission_interfaces::msg::RobotReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      mission_interfaces::msg::RobotReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<mission_interfaces::msg::RobotReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      mission_interfaces::msg::RobotReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<mission_interfaces::msg::RobotReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<mission_interfaces::msg::RobotReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<mission_interfaces::msg::RobotReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__mission_interfaces__msg__RobotReport
    std::shared_ptr<mission_interfaces::msg::RobotReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__mission_interfaces__msg__RobotReport
    std::shared_ptr<mission_interfaces::msg::RobotReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RobotReport_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->state != other.state) {
      return false;
    }
    if (this->paused != other.paused) {
      return false;
    }
    if (this->reason != other.reason) {
      return false;
    }
    if (this->interlock != other.interlock) {
      return false;
    }
    if (this->step != other.step) {
      return false;
    }
    if (this->total_steps != other.total_steps) {
      return false;
    }
    if (this->stale_inputs != other.stale_inputs) {
      return false;
    }
    if (this->sensors != other.sensors) {
      return false;
    }
    if (this->scan != other.scan) {
      return false;
    }
    if (this->distances != other.distances) {
      return false;
    }
    if (this->line_values != other.line_values) {
      return false;
    }
    if (this->imu != other.imu) {
      return false;
    }
    if (this->odometry != other.odometry) {
      return false;
    }
    if (this->cmd_vel != other.cmd_vel) {
      return false;
    }
    if (this->target != other.target) {
      return false;
    }
    if (this->nav_status != other.nav_status) {
      return false;
    }
    if (this->distance_remaining != other.distance_remaining) {
      return false;
    }
    return true;
  }
  bool operator!=(const RobotReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RobotReport_

// alias to use template instance with default allocator
using RobotReport =
  mission_interfaces::msg::RobotReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace mission_interfaces

#endif  // MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__STRUCT_HPP_
