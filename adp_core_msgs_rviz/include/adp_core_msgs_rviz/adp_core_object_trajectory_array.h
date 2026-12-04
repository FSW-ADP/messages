#include "adp_core_object_trajectory_common.h"

#include "rviz_common/properties/color_property.hpp"

namespace rviz_plugins
{

    class AdpObjectTrajectoryArrayDisplay
            : public AdpObjectTrajectoryCommon
    {
    Q_OBJECT
    public:
        using Marker = visualization_msgs::msg::Marker;

        AdpObjectTrajectoryArrayDisplay();
        ~AdpObjectTrajectoryArrayDisplay();
        void onInitialize() override;
        void load(const rviz_common::Config &config) override;
        void update(float wall_dt, float ros_dt) override;
        void reset() override;

    protected:
        rviz_common::properties::ColorProperty* color_property_;


    protected Q_SLOTS:
        void updateColor();

    private:
        // Convert boxes into markers, push them to the display queue
        void processMessage(adp_core_msgs::msg::ObjectTrajectoryArrayStamped::ConstSharedPtr array) override;
        adp_core_msgs::msg::ObjectTrajectoryArrayStamped::ConstSharedPtr latest_msg;


    };
} // namespace rviz_plugins