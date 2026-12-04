#include "../include/adp_core_msgs_rviz/adp_core_object_array.h"


namespace rviz_plugins
{

    AdpObjectArrayDisplay::AdpObjectArrayDisplay()
    {
        color_property_ = new rviz_common::properties::ColorProperty("Color", Qt::red, "Color of marker", this, SLOT(updateColor()));
    }

    void AdpObjectArrayDisplay::updateColor() {
        r = color_property_->getColor().red();
        g = color_property_->getColor().green();
        b = color_property_->getColor().blue();
    }

    AdpObjectArrayDisplay::~AdpObjectArrayDisplay()
    {

    }

    void AdpObjectArrayDisplay::onInitialize()
    {
        RTDClass::onInitialize();
        m_marker_common->initialize(context_, scene_node_);

        topic_property_->setValue("detection3_d_array");
        topic_property_->setDescription("Adp core object array topic to subscribe to.");

    }

    void AdpObjectArrayDisplay::load(const rviz_common::Config &config)
    {
        Display::load(config);
        m_marker_common->load(config);
    }

    void AdpObjectArrayDisplay::processMessage(adp_core_msgs::msg::ObjectArrayStamped::ConstSharedPtr msg)
    {
        latest_msg = msg;
        showMarker(msg);
    }

    void AdpObjectArrayDisplay::update(float wall_dt, float ros_dt)
    {
        m_marker_common->update(wall_dt, ros_dt);
    }

    void AdpObjectArrayDisplay::reset()
    {
        RosTopicDisplay::reset();
        m_marker_common->clearMarkers();
    }

} // namespace rviz_plugins

#include <pluginlib/class_list_macros.hpp> // NOLINT
PLUGINLIB_EXPORT_CLASS(rviz_plugins::AdpObjectArrayDisplay, rviz_common::Display)