cmake_minimum_required(VERSION 3.5)
project(objects_on_lane_msgs)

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
find_package(std_msgs REQUIRED)

rosidl_generate_interfaces(objects_on_lane_msgs
  "msg/ObjectsOnLane.msg"
  "msg/ObjectsOnLaneStamped.msg"
  "msg/Object.msg"
        DEPENDENCIES builtin_interfaces std_msgs
)

ament_package()
