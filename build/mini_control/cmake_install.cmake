# Install script for directory: /home/chandan/mini_ros2/src/mini_control

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/home/chandan/mini_ros2/install/mini_control")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "1")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/spot_sm_node" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/spot_sm_node")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/spot_sm_node"
         RPATH "")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/mini_control" TYPE EXECUTABLE FILES "/home/chandan/mini_ros2/build/mini_control/spot_sm_node")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/spot_sm_node" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/spot_sm_node")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/spot_sm_node"
         OLD_RPATH "/home/chandan/ros2_humble/install/rclcpp/lib:/home/chandan/ros2_humble/install/visualization_msgs/lib:/home/chandan/ros2_humble/install/std_srvs/lib:/home/chandan/mini_ros2/install/mini_interfaces/lib:/home/chandan/ros2_humble/install/libstatistics_collector/lib:/home/chandan/ros2_humble/install/rcl/lib:/home/chandan/ros2_humble/install/rmw_implementation/lib:/home/chandan/ros2_humble/install/ament_index_cpp/lib:/home/chandan/ros2_humble/install/rcl_logging_spdlog/lib:/home/chandan/ros2_humble/install/rcl_logging_interface/lib:/home/chandan/ros2_humble/install/rcl_interfaces/lib:/home/chandan/ros2_humble/install/rcl_yaml_param_parser/lib:/home/chandan/ros2_humble/install/libyaml_vendor/lib:/home/chandan/ros2_humble/install/rosgraph_msgs/lib:/home/chandan/ros2_humble/install/statistics_msgs/lib:/home/chandan/ros2_humble/install/tracetools/lib:/home/chandan/ros2_humble/install/sensor_msgs/lib:/home/chandan/ros2_humble/install/geometry_msgs/lib:/home/chandan/ros2_humble/install/std_msgs/lib:/home/chandan/ros2_humble/install/builtin_interfaces/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_fastrtps_c/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_introspection_cpp/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_introspection_c/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_fastrtps_cpp/lib:/home/chandan/ros2_humble/install/fastcdr/lib:/home/chandan/ros2_humble/install/rmw/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_cpp/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_c/lib:/home/chandan/ros2_humble/install/rcpputils/lib:/home/chandan/ros2_humble/install/rosidl_runtime_c/lib:/home/chandan/ros2_humble/install/rcutils/lib:"
         NEW_RPATH "")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/usr/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/spot_sm_node")
    endif()
  endif()
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/teleop_node" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/teleop_node")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/teleop_node"
         RPATH "")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/mini_control" TYPE EXECUTABLE FILES "/home/chandan/mini_ros2/build/mini_control/teleop_node")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/teleop_node" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/teleop_node")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/teleop_node"
         OLD_RPATH "/home/chandan/ros2_humble/install/rclcpp/lib:/home/chandan/ros2_humble/install/visualization_msgs/lib:/home/chandan/ros2_humble/install/std_srvs/lib:/home/chandan/mini_ros2/install/mini_interfaces/lib:/home/chandan/ros2_humble/install/libstatistics_collector/lib:/home/chandan/ros2_humble/install/rcl/lib:/home/chandan/ros2_humble/install/rmw_implementation/lib:/home/chandan/ros2_humble/install/ament_index_cpp/lib:/home/chandan/ros2_humble/install/rcl_logging_spdlog/lib:/home/chandan/ros2_humble/install/rcl_logging_interface/lib:/home/chandan/ros2_humble/install/rcl_interfaces/lib:/home/chandan/ros2_humble/install/rcl_yaml_param_parser/lib:/home/chandan/ros2_humble/install/libyaml_vendor/lib:/home/chandan/ros2_humble/install/rosgraph_msgs/lib:/home/chandan/ros2_humble/install/statistics_msgs/lib:/home/chandan/ros2_humble/install/tracetools/lib:/home/chandan/ros2_humble/install/sensor_msgs/lib:/home/chandan/ros2_humble/install/geometry_msgs/lib:/home/chandan/ros2_humble/install/std_msgs/lib:/home/chandan/ros2_humble/install/builtin_interfaces/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_fastrtps_c/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_introspection_cpp/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_introspection_c/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_fastrtps_cpp/lib:/home/chandan/ros2_humble/install/fastcdr/lib:/home/chandan/ros2_humble/install/rmw/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_cpp/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_c/lib:/home/chandan/ros2_humble/install/rcpputils/lib:/home/chandan/ros2_humble/install/rosidl_runtime_c/lib:/home/chandan/ros2_humble/install/rcutils/lib:"
         NEW_RPATH "")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/usr/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/mini_control/teleop_node")
    endif()
  endif()
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/mini_control" TYPE STATIC_LIBRARY FILES "/home/chandan/mini_ros2/build/mini_control/libmini_control_lib.a")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/" TYPE DIRECTORY FILES "/home/chandan/mini_ros2/src/mini_control/include/")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/package_run_dependencies" TYPE FILE FILES "/home/chandan/mini_ros2/build/mini_control/ament_cmake_index/share/ament_index/resource_index/package_run_dependencies/mini_control")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/parent_prefix_path" TYPE FILE FILES "/home/chandan/mini_ros2/build/mini_control/ament_cmake_index/share/ament_index/resource_index/parent_prefix_path/mini_control")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control/environment" TYPE FILE FILES "/home/chandan/ros2_humble/install/ament_cmake_core/share/ament_cmake_core/cmake/environment_hooks/environment/ament_prefix_path.sh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control/environment" TYPE FILE FILES "/home/chandan/mini_ros2/build/mini_control/ament_cmake_environment_hooks/ament_prefix_path.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control/environment" TYPE FILE FILES "/home/chandan/ros2_humble/install/ament_cmake_core/share/ament_cmake_core/cmake/environment_hooks/environment/path.sh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control/environment" TYPE FILE FILES "/home/chandan/mini_ros2/build/mini_control/ament_cmake_environment_hooks/path.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control" TYPE FILE FILES "/home/chandan/mini_ros2/build/mini_control/ament_cmake_environment_hooks/local_setup.bash")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control" TYPE FILE FILES "/home/chandan/mini_ros2/build/mini_control/ament_cmake_environment_hooks/local_setup.sh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control" TYPE FILE FILES "/home/chandan/mini_ros2/build/mini_control/ament_cmake_environment_hooks/local_setup.zsh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control" TYPE FILE FILES "/home/chandan/mini_ros2/build/mini_control/ament_cmake_environment_hooks/local_setup.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control" TYPE FILE FILES "/home/chandan/mini_ros2/build/mini_control/ament_cmake_environment_hooks/package.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/packages" TYPE FILE FILES "/home/chandan/mini_ros2/build/mini_control/ament_cmake_index/share/ament_index/resource_index/packages/mini_control")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control/cmake" TYPE FILE FILES
    "/home/chandan/mini_ros2/build/mini_control/ament_cmake_core/mini_controlConfig.cmake"
    "/home/chandan/mini_ros2/build/mini_control/ament_cmake_core/mini_controlConfig-version.cmake"
    )
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/mini_control" TYPE FILE FILES "/home/chandan/mini_ros2/src/mini_control/package.xml")
endif()

if(CMAKE_INSTALL_COMPONENT)
  set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INSTALL_COMPONENT}.txt")
else()
  set(CMAKE_INSTALL_MANIFEST "install_manifest.txt")
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
file(WRITE "/home/chandan/mini_ros2/build/mini_control/${CMAKE_INSTALL_MANIFEST}"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
