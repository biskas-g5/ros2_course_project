// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from mission_interfaces:msg/SensorStates.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "mission_interfaces/msg/sensor_states.hpp"


#ifndef MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__TRAITS_HPP_
#define MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "mission_interfaces/msg/detail/sensor_states__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'battery'
#include "sensor_msgs/msg/detail/battery_state__traits.hpp"

namespace mission_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const SensorStates & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: lid_valid
  {
    out << "lid_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.lid_valid, out);
    out << ", ";
  }

  // member: lid_open
  {
    out << "lid_open: ";
    rosidl_generator_traits::value_to_yaml(msg.lid_open, out);
    out << ", ";
  }

  // member: battery
  {
    out << "battery: ";
    to_flow_style_yaml(msg.battery, out);
    out << ", ";
  }

  // member: motor_speeds
  {
    if (msg.motor_speeds.size() == 0) {
      out << "motor_speeds: []";
    } else {
      out << "motor_speeds: [";
      size_t pending_items = msg.motor_speeds.size();
      for (auto item : msg.motor_speeds) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: device_names
  {
    if (msg.device_names.size() == 0) {
      out << "device_names: []";
    } else {
      out << "device_names: [";
      size_t pending_items = msg.device_names.size();
      for (auto item : msg.device_names) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: device_states
  {
    if (msg.device_states.size() == 0) {
      out << "device_states: []";
    } else {
      out << "device_states: [";
      size_t pending_items = msg.device_states.size();
      for (auto item : msg.device_states) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: faults
  {
    if (msg.faults.size() == 0) {
      out << "faults: []";
    } else {
      out << "faults: [";
      size_t pending_items = msg.faults.size();
      for (auto item : msg.faults) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorStates & msg,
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

  // member: lid_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lid_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.lid_valid, out);
    out << "\n";
  }

  // member: lid_open
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lid_open: ";
    rosidl_generator_traits::value_to_yaml(msg.lid_open, out);
    out << "\n";
  }

  // member: battery
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "battery:\n";
    to_block_style_yaml(msg.battery, out, indentation + 2);
  }

  // member: motor_speeds
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.motor_speeds.size() == 0) {
      out << "motor_speeds: []\n";
    } else {
      out << "motor_speeds:\n";
      for (auto item : msg.motor_speeds) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: device_names
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.device_names.size() == 0) {
      out << "device_names: []\n";
    } else {
      out << "device_names:\n";
      for (auto item : msg.device_names) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: device_states
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.device_states.size() == 0) {
      out << "device_states: []\n";
    } else {
      out << "device_states:\n";
      for (auto item : msg.device_states) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: faults
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.faults.size() == 0) {
      out << "faults: []\n";
    } else {
      out << "faults:\n";
      for (auto item : msg.faults) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorStates & msg, bool use_flow_style = false)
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
  const mission_interfaces::msg::SensorStates & msg,
  std::ostream & out, size_t indentation = 0)
{
  mission_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use mission_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const mission_interfaces::msg::SensorStates & msg)
{
  return mission_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<mission_interfaces::msg::SensorStates>()
{
  return "mission_interfaces::msg::SensorStates";
}

template<>
inline const char * name<mission_interfaces::msg::SensorStates>()
{
  return "mission_interfaces/msg/SensorStates";
}

template<>
struct has_fixed_size<mission_interfaces::msg::SensorStates>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<mission_interfaces::msg::SensorStates>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<mission_interfaces::msg::SensorStates>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MISSION_INTERFACES__MSG__DETAIL__SENSOR_STATES__TRAITS_HPP_
