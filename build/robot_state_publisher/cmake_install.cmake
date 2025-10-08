# Install script for directory: /home/chandan/mini_ros2/src/robot_state_publisher

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/home/chandan/mini_ros2/install/robot_state_publisher")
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
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/robot_state_publisher/robot_state_publisher" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/robot_state_publisher/robot_state_publisher")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/robot_state_publisher/robot_state_publisher"
         RPATH "")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/robot_state_publisher" TYPE EXECUTABLE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/robot_state_publisher")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/robot_state_publisher/robot_state_publisher" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/robot_state_publisher/robot_state_publisher")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/robot_state_publisher/robot_state_publisher"
         OLD_RPATH "/home/chandan/ros2_humble/install/rclcpp_components/lib:/home/chandan/ros2_humble/install/rclcpp/lib:/home/chandan/ros2_humble/install/libstatistics_collector/lib:/home/chandan/ros2_humble/install/rcl/lib:/home/chandan/ros2_humble/install/rmw_implementation/lib:/home/chandan/ros2_humble/install/rcl_logging_spdlog/lib:/home/chandan/ros2_humble/install/rcl_logging_interface/lib:/home/chandan/ros2_humble/install/rcl_yaml_param_parser/lib:/home/chandan/ros2_humble/install/libyaml_vendor/lib:/home/chandan/ros2_humble/install/rosgraph_msgs/lib:/home/chandan/ros2_humble/install/statistics_msgs/lib:/home/chandan/ros2_humble/install/tracetools/lib:/home/chandan/ros2_humble/install/class_loader/lib:/home/chandan/ros2_humble/install/console_bridge_vendor/lib:/home/chandan/ros2_humble/install/ament_index_cpp/lib:/home/chandan/ros2_humble/install/composition_interfaces/lib:/home/chandan/ros2_humble/install/rcl_interfaces/lib:/home/chandan/ros2_humble/install/builtin_interfaces/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_fastrtps_c/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_fastrtps_cpp/lib:/home/chandan/ros2_humble/install/rmw/lib:/home/chandan/ros2_humble/install/fastcdr/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_introspection_cpp/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_introspection_c/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_cpp/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_c/lib:/home/chandan/ros2_humble/install/rcpputils/lib:/home/chandan/ros2_humble/install/rosidl_runtime_c/lib:/home/chandan/ros2_humble/install/rcutils/lib:"
         NEW_RPATH "")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/usr/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/robot_state_publisher/robot_state_publisher")
    endif()
  endif()
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/librobot_state_publisher_node.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/librobot_state_publisher_node.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/librobot_state_publisher_node.so"
         RPATH "")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/chandan/mini_ros2/build/robot_state_publisher/librobot_state_publisher_node.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/librobot_state_publisher_node.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/librobot_state_publisher_node.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/librobot_state_publisher_node.so"
         OLD_RPATH "/home/chandan/ros2_humble/install/kdl_parser/lib:/home/chandan/ros2_humble/install/orocos_kdl_vendor/lib:/home/chandan/ros2_humble/install/rclcpp_components/lib:/home/chandan/ros2_humble/install/sensor_msgs/lib:/home/chandan/ros2_humble/install/tf2_ros/lib:/home/chandan/ros2_humble/install/urdf/lib:/home/chandan/ros2_humble/install/urdfdom/lib:/home/chandan/ros2_humble/install/class_loader/lib:/home/chandan/ros2_humble/install/composition_interfaces/lib:/home/chandan/ros2_humble/install/message_filters/lib:/home/chandan/ros2_humble/install/rclcpp_action/lib:/home/chandan/ros2_humble/install/rclcpp/lib:/home/chandan/ros2_humble/install/libstatistics_collector/lib:/home/chandan/ros2_humble/install/rosgraph_msgs/lib:/home/chandan/ros2_humble/install/statistics_msgs/lib:/home/chandan/ros2_humble/install/rcl_action/lib:/home/chandan/ros2_humble/install/rcl/lib:/home/chandan/ros2_humble/install/rcl_interfaces/lib:/home/chandan/ros2_humble/install/rcl_yaml_param_parser/lib:/home/chandan/ros2_humble/install/libyaml_vendor/lib:/home/chandan/ros2_humble/install/tracetools/lib:/home/chandan/ros2_humble/install/rmw_implementation/lib:/home/chandan/ros2_humble/install/ament_index_cpp/lib:/home/chandan/ros2_humble/install/rcl_logging_spdlog/lib:/home/chandan/ros2_humble/install/rcl_logging_interface/lib:/home/chandan/ros2_humble/install/tf2/lib:/home/chandan/ros2_humble/install/console_bridge_vendor/lib:/home/chandan/ros2_humble/install/tf2_msgs/lib:/home/chandan/ros2_humble/install/geometry_msgs/lib:/home/chandan/ros2_humble/install/std_msgs/lib:/home/chandan/ros2_humble/install/action_msgs/lib:/home/chandan/ros2_humble/install/builtin_interfaces/lib:/home/chandan/ros2_humble/install/unique_identifier_msgs/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_fastrtps_c/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_fastrtps_cpp/lib:/home/chandan/ros2_humble/install/fastcdr/lib:/home/chandan/ros2_humble/install/rmw/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_introspection_cpp/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_introspection_c/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_cpp/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_c/lib:/home/chandan/ros2_humble/install/rcpputils/lib:/home/chandan/ros2_humble/install/rosidl_runtime_c/lib:/home/chandan/ros2_humble/install/rcutils/lib:"
         NEW_RPATH "")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/usr/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/librobot_state_publisher_node.so")
    endif()
  endif()
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/robot_state_publisher" TYPE DIRECTORY FILES "/home/chandan/mini_ros2/src/robot_state_publisher/include/")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher" TYPE DIRECTORY FILES
    "/home/chandan/mini_ros2/src/robot_state_publisher/launch"
    "/home/chandan/mini_ros2/src/robot_state_publisher/urdf"
    )
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/package_run_dependencies" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_index/share/ament_index/resource_index/package_run_dependencies/robot_state_publisher")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/parent_prefix_path" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_index/share/ament_index/resource_index/parent_prefix_path/robot_state_publisher")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/environment" TYPE FILE FILES "/home/chandan/ros2_humble/install/ament_cmake_core/share/ament_cmake_core/cmake/environment_hooks/environment/ament_prefix_path.sh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/environment" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_environment_hooks/ament_prefix_path.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/environment" TYPE FILE FILES "/home/chandan/ros2_humble/install/ament_cmake_core/share/ament_cmake_core/cmake/environment_hooks/environment/path.sh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/environment" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_environment_hooks/path.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_environment_hooks/local_setup.bash")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_environment_hooks/local_setup.sh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_environment_hooks/local_setup.zsh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_environment_hooks/local_setup.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_environment_hooks/package.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/packages" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_index/share/ament_index/resource_index/packages/robot_state_publisher")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/cmake/export_robot_state_publisher_nodeExport.cmake")
    file(DIFFERENT EXPORT_FILE_CHANGED FILES
         "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/cmake/export_robot_state_publisher_nodeExport.cmake"
         "/home/chandan/mini_ros2/build/robot_state_publisher/CMakeFiles/Export/share/robot_state_publisher/cmake/export_robot_state_publisher_nodeExport.cmake")
    if(EXPORT_FILE_CHANGED)
      file(GLOB OLD_CONFIG_FILES "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/cmake/export_robot_state_publisher_nodeExport-*.cmake")
      if(OLD_CONFIG_FILES)
        message(STATUS "Old export file \"$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/cmake/export_robot_state_publisher_nodeExport.cmake\" will be replaced.  Removing files [${OLD_CONFIG_FILES}].")
        file(REMOVE ${OLD_CONFIG_FILES})
      endif()
    endif()
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/cmake" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/CMakeFiles/Export/share/robot_state_publisher/cmake/export_robot_state_publisher_nodeExport.cmake")
  if("${CMAKE_INSTALL_CONFIG_NAME}" MATCHES "^()$")
    file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/cmake" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/CMakeFiles/Export/share/robot_state_publisher/cmake/export_robot_state_publisher_nodeExport-noconfig.cmake")
  endif()
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/rclcpp_components" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_index/share/ament_index/resource_index/rclcpp_components/robot_state_publisher")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/cmake" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_export_targets/ament_cmake_export_targets-extras.cmake")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/cmake" TYPE FILE FILES "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_export_dependencies/ament_cmake_export_dependencies-extras.cmake")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher/cmake" TYPE FILE FILES
    "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_core/robot_state_publisherConfig.cmake"
    "/home/chandan/mini_ros2/build/robot_state_publisher/ament_cmake_core/robot_state_publisherConfig-version.cmake"
    )
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/robot_state_publisher" TYPE FILE FILES "/home/chandan/mini_ros2/src/robot_state_publisher/package.xml")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for each subdirectory.
  include("/home/chandan/mini_ros2/build/robot_state_publisher/gtest/cmake_install.cmake")

endif()

if(CMAKE_INSTALL_COMPONENT)
  set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INSTALL_COMPONENT}.txt")
else()
  set(CMAKE_INSTALL_MANIFEST "install_manifest.txt")
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
file(WRITE "/home/chandan/mini_ros2/build/robot_state_publisher/${CMAKE_INSTALL_MANIFEST}"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
