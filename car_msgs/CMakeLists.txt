cmake_minimum_required(VERSION 3.5)
project(car_msgs)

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


rosidl_generate_interfaces(car_msgs
  "msg/WheelsState.msg"
  "msg/WheelsStateStamped.msg"
  "msg/SteeringWheelState.msg"
  "msg/SteeringWheelStateStamped.msg"
  "msg/SteeringCMD.msg"
  "msg/SteeringCMDStamped.msg"
  "msg/VehicleState.msg"
  "msg/VehicleStateStamped.msg"
  "msg/ThrottleCMD.msg"
  "msg/ThrottleCMDStamped.msg"
  "msg/BrakeCMD.msg"
  "msg/BrakeCMDStamped.msg"
  "msg/ChassisCMD.msg"
  "msg/ChassisCMDStamped.msg"
  "msg/EnableDisableCMD.msg"
  "msg/EnableDisableCMDStamped.msg"
  "msg/DriveKitState.msg"
  "msg/DriveKitStateStamped.msg"
  "msg/ChassisState.msg"
  "msg/ChassisStateStamped.msg"
  DEPENDENCIES builtin_interfaces std_msgs
)

ament_package()
