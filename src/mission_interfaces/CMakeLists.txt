cmake_minimum_required(VERSION 3.10)
project(mission_interfaces)
find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(std_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(nav_msgs REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/BaseDeviceControl.msg"
  "msg/RobotControl.msg"
  "msg/SensorStates.msg"
  "msg/DisplayData.msg"
  "msg/RobotReport.msg"
  DEPENDENCIES std_msgs geometry_msgs sensor_msgs nav_msgs
)
ament_export_dependencies(rosidl_default_runtime)
ament_package()
