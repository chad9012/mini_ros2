cmake_minimum_required(VERSION 3.8)
project(mini_description)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(xacro REQUIRED)
find_package(urdf REQUIRED)
find_package(rviz2 REQUIRED)

# Install URDF/XACRO files
install(DIRECTORY urdf/
        DESTINATION share/${PROJECT_NAME}/urdf
        FILES_MATCHING PATTERN "*.urdf" PATTERN "*.xacro")

# Install STL and mesh files
install(DIRECTORY stl/
        DESTINATION share/${PROJECT_NAME}/stl)

# Install RViz configuration files
install(DIRECTORY rviz/
        DESTINATION share/${PROJECT_NAME}/rviz)

# Install media files (gifs etc.)
install(DIRECTORY media/
        DESTINATION share/${PROJECT_NAME}/media)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  set(ament_cmake_cpplint_FOUND TRUE)
  set(ament_cmake_copyright_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
