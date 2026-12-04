cmake_minimum_required(VERSION 3.5)
project(new_route_msgs)

# Default to C++14
if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 14)
endif()

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(builtin_interfaces REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(nav_msgs REQUIRED)


rosidl_generate_interfaces(new_route_msgs
  "msg/Route.msg"
  "msg/RouteStamped.msg"
  "msg/Bound.msg"
  "msg/Segment.msg"
  DEPENDENCIES builtin_interfaces nav_msgs
)

ament_package()
