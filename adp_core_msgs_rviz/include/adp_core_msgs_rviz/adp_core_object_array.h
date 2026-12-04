#include "adp_core_object_common.h"

#include "rviz_common/properties/color_property.hpp"

namespace rviz_plugins
{

    class AdpObjectArrayDisplay
            : public AdpObjectCommon
    {
    Q_OBJECT
    public:
        using Marker = visualization_msgs::msg::Marker;

        AdpObjectArrayDisplay();
        ~AdpObjectArrayDisplay();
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
        void processMessage(adp_core_msgs::msg::ObjectArrayStamped::ConstSharedPtr array) override;
        adp_core_msgs::msg::ObjectArrayStamped::ConstSharedPtr latest_msg;


    };
} // namespace rviz_plugins