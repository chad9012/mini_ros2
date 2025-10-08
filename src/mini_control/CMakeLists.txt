cmake_minimum_required(VERSION 3.8)
project(mini_control)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(visualization_msgs REQUIRED)
find_package(std_srvs REQUIRED)
find_package(mini_interfaces REQUIRED)

# Include headers
include_directories(
  include
)

# Create library for spot and teleop code
add_library(mini_control_lib
  src/mini_ros/spot.cpp
  src/mini_ros/teleop.cpp
)
ament_target_dependencies(mini_control_lib
  rclcpp
  std_msgs
  sensor_msgs
  geometry_msgs
  visualization_msgs
  std_srvs
  mini_interfaces
)

# Create executable for spot_sm node
add_executable(spot_sm_node src/spot_sm.cpp)
target_link_libraries(spot_sm_node mini_control_lib)
ament_target_dependencies(spot_sm_node
  rclcpp
  std_msgs
  sensor_msgs
  geometry_msgs
  visualization_msgs
  std_srvs
  mini_interfaces
)

# Create executable for teleop node
add_executable(teleop_node src/teleop_node.cpp)
target_link_libraries(teleop_node mini_control_lib)
ament_target_dependencies(teleop_node
  rclcpp
  std_msgs
  sensor_msgs
  geometry_msgs
  visualization_msgs
  std_srvs
  mini_interfaces
)

# Install targets
install(TARGETS
  spot_sm_node
  teleop_node
  mini_control_lib
  DESTINATION lib/${PROJECT_NAME}
)

# Install headers
install(DIRECTORY include/
  DESTINATION include/
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
