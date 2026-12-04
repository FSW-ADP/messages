#include "../include/adp_core_msgs_rviz/adp_core_object_trajectory_array.h"


namespace rviz_plugins
{

    AdpObjectTrajectoryArrayDisplay::AdpObjectTrajectoryArrayDisplay()
    {
        color_property_ = new rviz_common::properties::ColorProperty("Color", Qt::red, "Color of marker", this, SLOT(updateColor()));
    }

    void AdpObjectTrajectoryArrayDisplay::updateColor() {
        r = color_property_->getColor().red();
        g = color_property_->getColor().green();
        b = color_property_->getColor().blue();
    }

    AdpObjectTrajectoryArrayDisplay::~AdpObjectTrajectoryArrayDisplay()
    {

    }

    void AdpObjectTrajectoryArrayDisplay::onInitialize()
    {
        RTDClass::onInitialize();
        m_marker_common->initialize(context_, scene_node_);

        topic_property_->setValue("detection3_d_array");
        topic_property_->setDescription("Adp core object trajectory array topic to subscribe to.");

    }

    void AdpObjectTrajectoryArrayDisplay::load(const rviz_common::Config &config)
    {
        Display::load(config);
        m_marker_common->load(config);
    }

    void AdpObjectTrajectoryArrayDisplay::processMessage(adp_core_msgs::msg::ObjectTrajectoryArrayStamped::ConstSharedPtr msg)
    {
        latest_msg = msg;

        showMarker(msg);
    }

    void AdpObjectTrajectoryArrayDisplay::update(float wall_dt, float ros_dt)
    {
        m_marker_common->update(wall_dt, ros_dt);
    }

    void AdpObjectTrajectoryArrayDisplay::reset()
    {
        RosTopicDisplay::reset();
        m_marker_common->clearMarkers();
    }

} // namespace rviz_plugins

#include <pluginlib/class_list_macros.hpp> // NOLINT
PLUGINLIB_EXPORT_CLASS(rviz_plugins::AdpObjectTrajectoryArrayDisplay, rviz_common::Display)