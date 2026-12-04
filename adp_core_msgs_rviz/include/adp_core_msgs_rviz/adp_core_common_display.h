//
// Created by hmetc on 10.11.24.
//

#ifndef ADP_CORE_MSGS_RVIZ_ADP_CORE_COMMON_DISPLAY_H
#define ADP_CORE_MSGS_RVIZ_ADP_CORE_COMMON_DISPLAY_H
#include <rviz_common/display.hpp>
#include <rviz_default_plugins/displays/marker/marker_common.hpp>
#include <rviz_default_plugins/displays/marker_array/marker_array_display.hpp>
#include "Eigen/Dense"


using MarkerCommon = rviz_default_plugins::displays::MarkerCommon;
using Marker = visualization_msgs::msg::Marker;


static inline Eigen::Quaterniond eulerToQuat(double yaw, double pitch, double roll) {
    return Eigen::AngleAxisd(roll, Eigen::Vector3d::UnitX())*Eigen::AngleAxisd(pitch, Eigen::Vector3d::UnitY())*Eigen::AngleAxisd(yaw, Eigen::Vector3d::UnitZ());
}

inline visualization_msgs::msg::Marker::SharedPtr get_position(
        const adp_core_msgs::msg::MeasurementVector measurements, const adp_core_msgs::msg::ObjectAttributes attributes)
{
    auto marker = std::make_shared<Marker>();



    if (attributes.dynamic_type == adp_core_msgs::msg::ObjectAttributes::TYPE_STATIC){
        marker->type = Marker::CYLINDER;
    }else {
        marker->type = Marker::SPHERE;
    }
    marker->action = Marker::ADD;

    marker->pose.position.x = static_cast<double>(measurements.x);
    marker->pose.position.y = static_cast<double>(measurements.y);
    marker->pose.position.z = static_cast<double>(measurements.z);
    marker->scale.x = static_cast<double>(1);
    marker->scale.y = static_cast<double>(1);
    marker->scale.z = static_cast<double>(1);

    return marker;
}


inline visualization_msgs::msg::Marker::SharedPtr get_heading(
        const adp_core_msgs::msg::MeasurementVector measurements)
{
    auto marker = std::make_shared<Marker>();



    marker->type = visualization_msgs::msg::Marker::ARROW;
    marker->action = Marker::ADD;

    marker->pose.position.x = static_cast<double>(measurements.x);
    marker->pose.position.y = static_cast<double>(measurements.y);
    marker->pose.position.z = static_cast<double>(measurements.z);
    marker->scale.x = static_cast<double>(10);
    marker->scale.y = static_cast<double>(1);
    marker->scale.z = static_cast<double>(1);

    auto quat = eulerToQuat(measurements.orientation, 0, 0);
    marker->pose.orientation.x = quat.x();
    marker->pose.orientation.y = quat.y();
    marker->pose.orientation.z = quat.z();
    marker->pose.orientation.w = quat.w();


    return marker;
}

inline visualization_msgs::msg::Marker::SharedPtr get_Bounding(const adp_core_msgs::msg::MeasurementVector measurements, const adp_core_msgs::msg::ObjectAttributes attributes) {
    auto marker = std::make_shared<Marker>();

    marker->type = Marker::CUBE;

    marker->pose.position.x = static_cast<double>(measurements.x);
    marker->pose.position.y = static_cast<double>(measurements.y);
    marker->pose.position.z = static_cast<double>(measurements.z);

    if(attributes.object_length <= 0){
        marker->scale.x = 2.0;
    }else {
        marker->scale.x = static_cast<double>(attributes.object_length);
    }

    if(attributes.object_width <= 0){
        marker->scale.y = 1.5;
    }else {
        marker->scale.y = static_cast<double>(attributes.object_width);
    }

    if(attributes.object_height <= 0){
        marker->scale.z = 1;
    }else {
        marker->scale.z = static_cast<double>(attributes.object_height);
    }

    auto quat = eulerToQuat(measurements.orientation, 0, 0);
    marker->pose.orientation.x = quat.x();
    marker->pose.orientation.y = quat.y();
    marker->pose.orientation.z = quat.z();
    marker->pose.orientation.w = quat.w();
    return marker;
}

inline visualization_msgs::msg::Marker::SharedPtr get_Text(const adp_core_msgs::msg::MeasurementVector measurements, const int index) {
    auto marker = std::make_shared<Marker>();

    marker->type = Marker::TEXT_VIEW_FACING;

    marker->pose.position.x = static_cast<double>(measurements.x);
    marker->pose.position.y = static_cast<double>(measurements.y);
    marker->pose.position.z = 3;
    marker->scale.y = 1;
    marker->scale.x = 1;
    marker->scale.z = 1;
    marker->text = std::to_string(index);

    return marker;
}

inline void fillDefault(visualization_msgs::msg::Marker::SharedPtr marker, double r, double g, double b, std::string ns, int id, std_msgs::msg::Header header){
    marker->color.r = r / 255;
    marker->color.g = g / 255;
    marker->color.b = b / 255;
    marker->color.a = 1;
    marker->ns = ns;
    marker->header = header;
    marker->id = id;
    marker->lifetime.sec = 0;
    if(header.frame_id == ""){
        std::cerr << "ERROR: ADP Object had no frame ID!!!" << std::endl;
    }
    else {
        marker->header.frame_id = header.frame_id;
    }
}
#endif //ADP_CORE_MSGS_RVIZ_ADP_CORE_COMMON_DISPLAY_H
