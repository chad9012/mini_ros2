# Install script for directory: /home/chandan/mini_ros2/src/ros2_control/joint_limits

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/home/chandan/mini_ros2/install/joint_limits")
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

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/chandan/mini_ros2/build/joint_limits/gtest/cmake_install.cmake")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/joint_limits/joint_limits_rosparam_test" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/joint_limits/joint_limits_rosparam_test")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/joint_limits/joint_limits_rosparam_test"
         RPATH "")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/joint_limits" TYPE EXECUTABLE FILES "/home/chandan/mini_ros2/build/joint_limits/joint_limits_rosparam_test")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/joint_limits/joint_limits_rosparam_test" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/joint_limits/joint_limits_rosparam_test")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/joint_limits/joint_limits_rosparam_test"
         OLD_RPATH "/home/chandan/ros2_humble/install/rclcpp_lifecycle/lib:/home/chandan/ros2_humble/install/rclcpp/lib:/home/chandan/ros2_humble/install/libstatistics_collector/lib:/home/chandan/ros2_humble/install/rosgraph_msgs/lib:/home/chandan/ros2_humble/install/statistics_msgs/lib:/home/chandan/ros2_humble/install/rcl_lifecycle/lib:/home/chandan/ros2_humble/install/rcl/lib:/home/chandan/ros2_humble/install/rcl_interfaces/lib:/home/chandan/ros2_humble/install/builtin_interfaces/lib:/home/chandan/ros2_humble/install/rcl_yaml_param_parser/lib:/home/chandan/ros2_humble/install/libyaml_vendor/lib:/home/chandan/ros2_humble/install/rmw_implementation/lib:/home/chandan/ros2_humble/install/rcl_logging_spdlog/lib:/home/chandan/ros2_humble/install/rcl_logging_interface/lib:/home/chandan/ros2_humble/install/tracetools/lib:/home/chandan/ros2_humble/install/lifecycle_msgs/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_fastrtps_c/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_fastrtps_cpp/lib:/home/chandan/ros2_humble/install/rmw/lib:/home/chandan/ros2_humble/install/fastcdr/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_introspection_cpp/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_introspection_c/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_cpp/lib:/home/chandan/ros2_humble/install/rosidl_typesupport_c/lib:/home/chandan/ros2_humble/install/rosidl_runtime_c/lib:/home/chandan/ros2_humble/install/urdf/lib:/home/chandan/ros2_humble/install/urdfdom/lib:/home/chandan/ros2_humble/install/ament_index_cpp/lib:/home/chandan/ros2_humble/install/class_loader/lib:/home/chandan/ros2_humble/install/rcpputils/lib:/home/chandan/ros2_humble/install/rcutils/lib:/home/chandan/ros2_humble/install/console_bridge_vendor/lib:"
         NEW_RPATH "")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/usr/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/joint_limits/joint_limits_rosparam_test")
    endif()
  endif()
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/test" TYPE FILE FILES "/home/chandan/mini_ros2/src/ros2_control/joint_limits/test/joint_limits_rosparam.yaml")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/joint_limits" TYPE DIRECTORY FILES "/home/chandan/mini_ros2/src/ros2_control/joint_limits/include/")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/environment" TYPE FILE FILES "/home/chandan/ros2_humble/build/ament_package/ament_package/template/environment_hook/library_path.sh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/environment" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_environment_hooks/library_path.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/package_run_dependencies" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_index/share/ament_index/resource_index/package_run_dependencies/joint_limits")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/parent_prefix_path" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_index/share/ament_index/resource_index/parent_prefix_path/joint_limits")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/environment" TYPE FILE FILES "/home/chandan/ros2_humble/install/ament_cmake_core/share/ament_cmake_core/cmake/environment_hooks/environment/ament_prefix_path.sh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/environment" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_environment_hooks/ament_prefix_path.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/environment" TYPE FILE FILES "/home/chandan/ros2_humble/install/ament_cmake_core/share/ament_cmake_core/cmake/environment_hooks/environment/path.sh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/environment" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_environment_hooks/path.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_environment_hooks/local_setup.bash")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_environment_hooks/local_setup.sh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_environment_hooks/local_setup.zsh")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_environment_hooks/local_setup.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_environment_hooks/package.dsv")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/ament_index/resource_index/packages" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_index/share/ament_index/resource_index/packages/joint_limits")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/joint_limits/cmake/export_joint_limitsExport.cmake")
    file(DIFFERENT EXPORT_FILE_CHANGED FILES
         "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/joint_limits/cmake/export_joint_limitsExport.cmake"
         "/home/chandan/mini_ros2/build/joint_limits/CMakeFiles/Export/share/joint_limits/cmake/export_joint_limitsExport.cmake")
    if(EXPORT_FILE_CHANGED)
      file(GLOB OLD_CONFIG_FILES "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/joint_limits/cmake/export_joint_limitsExport-*.cmake")
      if(OLD_CONFIG_FILES)
        message(STATUS "Old export file \"$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/share/joint_limits/cmake/export_joint_limitsExport.cmake\" will be replaced.  Removing files [${OLD_CONFIG_FILES}].")
        file(REMOVE ${OLD_CONFIG_FILES})
      endif()
    endif()
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/cmake" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/CMakeFiles/Export/share/joint_limits/cmake/export_joint_limitsExport.cmake")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/cmake" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_export_targets/ament_cmake_export_targets-extras.cmake")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/cmake" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_export_dependencies/ament_cmake_export_dependencies-extras.cmake")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits/cmake" TYPE FILE FILES
    "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_core/joint_limitsConfig.cmake"
    "/home/chandan/mini_ros2/build/joint_limits/ament_cmake_core/joint_limitsConfig-version.cmake"
    )
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/joint_limits" TYPE FILE FILES "/home/chandan/mini_ros2/src/ros2_control/joint_limits/package.xml")
endif()

if("x${CMAKE_INSTALL_COMPONENT}x" STREQUAL "xUnspecifiedx" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/joint_limits/joint_limits" TYPE FILE FILES "/home/chandan/mini_ros2/build/joint_limits/ament_generate_version_header/joint_limits/joint_limits/version.h")
endif()

if(CMAKE_INSTALL_COMPONENT)
  set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INSTALL_COMPONENT}.txt")
else()
  set(CMAKE_INSTALL_MANIFEST "install_manifest.txt")
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
file(WRITE "/home/chandan/mini_ros2/build/joint_limits/${CMAKE_INSTALL_MANIFEST}"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
