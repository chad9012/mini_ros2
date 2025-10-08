cmake_minimum_required(VERSION 3.8)
project(mini_interfaces)

# Compiler warnings
if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Find dependencies
find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(std_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)

# Generate messages and services
rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/MiniCmd.msg"
  "msg/JoyButtons.msg"
  "msg/IMUData.msg"
  "msg/ContactData.msg"
  "msg/AgentData.msg"
  "msg/JointAngles.msg"
  "msg/JointPulse.msg"
  "srv/CalibServo.srv"
  DEPENDENCIES std_msgs sensor_msgs geometry_msgs
)


ament_export_dependencies(rosidl_default_runtime)

ament_package()
