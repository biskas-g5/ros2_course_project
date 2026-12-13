// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from mission_interfaces:msg/RobotReport.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/robot_report.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__TRAITS_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "mission_interfaces/msg/detail/robot_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'sensors'
#include "mission_interfaces/msg/detail/sensor_states__traits.hpp"
// Member 'scan'
#include "sensor_msgs/msg/detail/laser_scan__traits.hpp"
// Member 'distances'
// Member 'line_values'
#include "std_msgs/msg/detail/float32_multi_array__traits.hpp"
// Member 'imu'
#include "sensor_msgs/msg/detail/imu__traits.hpp"
// Member 'odometry'
#include "nav_msgs/msg/detail/odometry__traits.hpp"
// Member 'cmd_vel'
#include "geometry_msgs/msg/detail/twist__traits.hpp"
// Member 'target'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace mission_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const RobotReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << ", ";
  }

  // member: paused
  {
    out << "paused: ";
    rosidl_generator_traits::value_to_yaml(msg.paused, out);
    out << ", ";
  }

  // member: reason
  {
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
    out << ", ";
  }

  // member: interlock
  {
    out << "interlock: ";
    rosidl_generator_traits::value_to_yaml(msg.interlock, out);
    out << ", ";
  }

  // member: step
  {
    out << "step: ";
    rosidl_generator_traits::value_to_yaml(msg.step, out);
    out << ", ";
  }

  // member: total_steps
  {
    out << "total_steps: ";
    rosidl_generator_traits::value_to_yaml(msg.total_steps, out);
    out << ", ";
  }

  // member: stale_inputs
  {
    if (msg.stale_inputs.size() == 0) {
      out << "stale_inputs: []";
    } else {
      out << "stale_inputs: [";
      size_t pending_items = msg.stale_inputs.size();
      for (auto item : msg.stale_inputs) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: sensors
  {
    out << "sensors: ";
    to_flow_style_yaml(msg.sensors, out);
    out << ", ";
  }

  // member: scan
  {
    out << "scan: ";
    to_flow_style_yaml(msg.scan, out);
    out << ", ";
  }

  // member: distances
  {
    out << "distances: ";
    to_flow_style_yaml(msg.distances, out);
    out << ", ";
  }

  // member: line_values
  {
    out << "line_values: ";
    to_flow_style_yaml(msg.line_values, out);
    out << ", ";
  }

  // member: imu
  {
    out << "imu: ";
    to_flow_style_yaml(msg.imu, out);
    out << ", ";
  }

  // member: odometry
  {
    out << "odometry: ";
    to_flow_style_yaml(msg.odometry, out);
    out << ", ";
  }

  // member: cmd_vel
  {
    out << "cmd_vel: ";
    to_flow_style_yaml(msg.cmd_vel, out);
    out << ", ";
  }

  // member: target
  {
    out << "target: ";
    to_flow_style_yaml(msg.target, out);
    out << ", ";
  }

  // member: nav_status
  {
    out << "nav_status: ";
    rosidl_generator_traits::value_to_yaml(msg.nav_status, out);
    out << ", ";
  }

  // member: distance_remaining
  {
    out << "distance_remaining: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_remaining, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RobotReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }

  // member: paused
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "paused: ";
    rosidl_generator_traits::value_to_yaml(msg.paused, out);
    out << "\n";
  }

  // member: reason
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
    out << "\n";
  }

  // member: interlock
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "interlock: ";
    rosidl_generator_traits::value_to_yaml(msg.interlock, out);
    out << "\n";
  }

  // member: step
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "step: ";
    rosidl_generator_traits::value_to_yaml(msg.step, out);
    out << "\n";
  }

  // member: total_steps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "total_steps: ";
    rosidl_generator_traits::value_to_yaml(msg.total_steps, out);
    out << "\n";
  }

  // member: stale_inputs
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.stale_inputs.size() == 0) {
      out << "stale_inputs: []\n";
    } else {
      out << "stale_inputs:\n";
      for (auto item : msg.stale_inputs) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: sensors
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sensors:\n";
    to_block_style_yaml(msg.sensors, out, indentation + 2);
  }

  // member: scan
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "scan:\n";
    to_block_style_yaml(msg.scan, out, indentation + 2);
  }

  // member: distances
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "distances:\n";
    to_block_style_yaml(msg.distances, out, indentation + 2);
  }

  // member: line_values
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "line_values:\n";
    to_block_style_yaml(msg.line_values, out, indentation + 2);
  }

  // member: imu
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu:\n";
    to_block_style_yaml(msg.imu, out, indentation + 2);
  }

  // member: odometry
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "odometry:\n";
    to_block_style_yaml(msg.odometry, out, indentation + 2);
  }

  // member: cmd_vel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cmd_vel:\n";
    to_block_style_yaml(msg.cmd_vel, out, indentation + 2);
  }

  // member: target
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target:\n";
    to_block_style_yaml(msg.target, out, indentation + 2);
  }

  // member: nav_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "nav_status: ";
    rosidl_generator_traits::value_to_yaml(msg.nav_status, out);
    out << "\n";
  }

  // member: distance_remaining
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "distance_remaining: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_remaining, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RobotReport & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace mission_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use mission_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const mission_interfaces::msg::RobotReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  mission_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mission_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const mission_interfaces::msg::RobotReport & msg)
{
  return mission_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<mission_interfaces::msg::RobotReport>()
{
  return "mission_interfaces::msg::RobotReport";
}

template<>
inline const char * name<mission_interfaces::msg::RobotReport>()
{
  return "mission_interfaces/msg/RobotReport";
}

template<>
struct has_fixed_size<mission_interfaces::msg::RobotReport>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<mission_interfaces::msg::RobotReport>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<mission_interfaces::msg::RobotReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MISSION_INTERFACES__MSG__DETAIL__ROBOT_REPORT__TRAITS_HPP_
