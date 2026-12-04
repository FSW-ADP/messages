#include <adp_core_msgs/msg/object_array_stamped.hpp>


#include <rviz_common/display.hpp>
#include <rviz_default_plugins/displays/marker/marker_common.hpp>
#include <rviz_default_plugins/displays/marker_array/marker_array_display.hpp>
#include "Eigen/Dense"


namespace rviz_plugins
{
    class AdpObjectCommon : public rviz_common::RosTopicDisplay<adp_core_msgs::msg::ObjectArrayStamped>
    {
    public:
        using MarkerCommon = rviz_default_plugins::displays::MarkerCommon;
        using Marker = visualization_msgs::msg::Marker;

        AdpObjectCommon(): rviz_common::RosTopicDisplay<adp_core_msgs::msg::ObjectArrayStamped>() , m_marker_common(std::make_unique<MarkerCommon>(this)){};
        ~AdpObjectCommon()
        {
        };

    protected:
        static inline Eigen::Quaterniond eulerToQuat(double yaw, double pitch, double roll) {
            return Eigen::AngleAxisd(roll, Eigen::Vector3d::UnitX())*Eigen::AngleAxisd(pitch, Eigen::Vector3d::UnitY())*Eigen::AngleAxisd(yaw, Eigen::Vector3d::UnitZ());
        }

        std::unique_ptr<MarkerCommon> m_marker_common;

        visualization_msgs::msg::Marker::SharedPtr get_marker(
                const adp_core_msgs::msg::ObjectStamped &box) const{
            auto marker = std::make_shared<Marker>();



            if (box.object_attributes.dynamic_type == adp_core_msgs::msg::ObjectAttributes::TYPE_STATIC){
                marker->type = Marker::CYLINDER;
            }else {
                marker->type = Marker::SPHERE;
            }
            marker->action = Marker::ADD;

            marker->pose.position.x = static_cast<double>(box.measurement_vector.x);
            marker->pose.position.y = static_cast<double>(box.measurement_vector.y);
            double height = box.object_attributes.object_height/2;
            if (height == 0) {
                height = 0.75;
            }
            marker->pose.position.z = height;
            marker->scale.x = static_cast<double>(1);
            marker->scale.y = static_cast<double>(1);
            marker->scale.z = static_cast<double>(1);

            return marker;
        }

        visualization_msgs::msg::Marker::SharedPtr get_Bounding(const adp_core_msgs::msg::ObjectStamped &box) const{
            auto marker = std::make_shared<Marker>();

            marker->type = Marker::CUBE;

            marker->pose.position.x = static_cast<double>(box.measurement_vector.x);
            marker->pose.position.y = static_cast<double>(box.measurement_vector.y);
            double height = box.object_attributes.object_height/2;
            if (height == 0) {
                height = 0.75;
            }
            marker->pose.position.z = height;

            if(box.object_attributes.object_length <= 0){
                marker->scale.x = 3.0;
            }else {
                marker->scale.x = static_cast<double>(box.object_attributes.object_length);
            }

            if(box.object_attributes.object_width <= 0){
                marker->scale.y = 1.8;
            }else {
                marker->scale.y = static_cast<double>(box.object_attributes.object_width);
            }

            if(box.object_attributes.object_height <= 0){
                marker->scale.z = 1.5;
            }else {
                marker->scale.z = static_cast<double>(box.object_attributes.object_height);
            }
            tf2::Quaternion myQuaternion;
            myQuaternion.setRPY( 0, 0, box.measurement_vector.orientation);


            marker->pose.orientation.x = myQuaternion.x();
            marker->pose.orientation.y = myQuaternion.y();
            marker->pose.orientation.z = myQuaternion.z();
            marker->pose.orientation.w = myQuaternion.w();
            return marker;
        }

    visualization_msgs::msg::Marker::SharedPtr get_Orientation(const adp_core_msgs::msg::ObjectStamped &box) const{
            auto marker = std::make_shared<Marker>();

            marker->type = Marker::ARROW;

            marker->action = Marker::ADD;

            tf2::Quaternion myQuaternion;
            myQuaternion.setRPY( 0, 0, box.measurement_vector.orientation);

            marker->pose.orientation.x = myQuaternion.x();
            marker->pose.orientation.y = myQuaternion.y();
            marker->pose.orientation.z = myQuaternion.z();
            marker->pose.orientation.w = myQuaternion.w();

            if (box.measurement_noise.orientation_rms < 100) {
                marker->scale.x = 10/2;
                marker->scale.y = 0.3;
                marker->scale.z = 0.3;
            }else {
                marker->scale.x = 1;
                marker->scale.y = 0.3;
                marker->scale.z = 0.3;
            }

            marker->pose.position.x = static_cast<double>(box.measurement_vector.x);
            marker->pose.position.y = static_cast<double>(box.measurement_vector.y);
            double height = box.object_attributes.object_height/2;
            if (height == 0) {
                height = 0.75;
            }
            marker->pose.position.z = height;

            return marker;
        }

        static double calculateTrackHeading(double y1, double x1, double y2, double x2) {
            double head = 90 - atan2(y2 - y1, x2 - x1) * 180.0 / M_PI;
            if (head < 0) {
                head += 360;
            }
            head = std::fmod(head, 360.0);
            return head;
        }

        static visualization_msgs::msg::Marker::SharedPtr get_Speed(const adp_core_msgs::msg::ObjectStamped &box) {
            auto marker = std::make_shared<Marker>();

            marker->type = Marker::ARROW;
            marker->action = Marker::ADD;
            tf2::Quaternion myQuaternion;
            double heading_deg = calculateTrackHeading(0,0,box.measurement_vector.vx, box.measurement_vector.vy);
            double heading_rad = heading_deg * M_PI / 180.0;
            myQuaternion.setRPY( 0, 0, heading_rad);

            marker->pose.orientation.x = myQuaternion.x();
            marker->pose.orientation.y = myQuaternion.y();
            marker->pose.orientation.z = myQuaternion.z();
            marker->pose.orientation.w = myQuaternion.w();

            marker->scale.x = sqrt(box.measurement_vector.vx * box.measurement_vector.vx + box.measurement_vector.vy * box.measurement_vector.vy);
            marker->scale.y = 0.4;
            marker->scale.z = 0.4;

            marker->pose.position.x = static_cast<double>(box.measurement_vector.x);
            marker->pose.position.y = static_cast<double>(box.measurement_vector.y);
            const double height = box.object_attributes.object_height/2 + 2;
            marker->pose.position.z = height;

            return marker;
        }

        visualization_msgs::msg::Marker::SharedPtr get_Text(const adp_core_msgs::msg::ObjectStamped &box, const std_msgs::msg::Header & header) const{
            auto marker = std::make_shared<Marker>();

            marker->type = Marker::TEXT_VIEW_FACING;

            marker->pose.position.x = static_cast<double>(box.measurement_vector.x);
            marker->pose.position.y = static_cast<double>(box.measurement_vector.y);
            marker->pose.position.z = 3;
            marker->scale.y = 1;
            marker->scale.x = 1;
            marker->scale.z = 1;
            const rclcpp::Time t1(header.stamp);
            const rclcpp::Time t2(box.header.stamp);
            rclcpp::Duration diff = t1 - t2;
            marker->text =
                    "id: " + std::to_string(box.object_index) +
                    "\n timediff: " + std::to_string(diff.seconds());

            return marker;
        }

        void showMarker(adp_core_msgs::msg::ObjectArrayStamped::ConstSharedPtr &msg)
        {
            for (size_t idx = 0U; idx < msg->num_objects; idx++)
            {
                const auto marker_ptr = get_marker(msg->objects[idx]);

                marker_ptr->color.r = r / 255;
                marker_ptr->color.g = g / 255;
                marker_ptr->color.b = b / 255;
                marker_ptr->color.a = 1;
                marker_ptr->ns = "position";
                marker_ptr->header = msg->objects[idx].header;
                marker_ptr->id = idx;
                marker_ptr->lifetime.sec = 0;
                if(msg->objects[idx].header.frame_id == ""){
                    std::cerr << "ERROR: ADP Object had no frame ID!!!" << std::endl;
                }
                m_marker_common->addMessage(marker_ptr);


                const auto marker_box = get_Bounding(msg->objects[idx]);

                marker_box->color.r = r / 255;
                marker_box->color.g = g / 255;
                marker_box->color.b = b / 255;
                marker_box->color.a = 0.2;
                marker_box->ns = "box";
                marker_box->header = msg->objects[idx].header;
                marker_box->id = idx;
                marker_box->lifetime.sec = 0;
                if(msg->objects[idx].header.frame_id == ""){
                    std::cerr << "ERROR: ADP Object had no frame ID!!!" << std::endl;
                }
                m_marker_common->addMessage(marker_box);

                const auto marker_or = get_Orientation(msg->objects[idx]);

                marker_or->color.r = r / 255;
                marker_or->color.g = g / 255;
                marker_or->color.b = b / 255;
                marker_or->color.a = 0.2;
                marker_or->ns = "orientation";
                marker_or->header = msg->objects[idx].header;
                marker_or->id = idx;
                marker_or->lifetime.sec = 0;
                if(msg->objects[idx].header.frame_id == ""){
                    std::cerr << "ERROR: ADP Object had no frame ID!!!" << std::endl;
                }
                m_marker_common->addMessage(marker_or);

                const auto marker_speed = get_Speed(msg->objects[idx]);

                marker_speed->color.r = r / 255;
                marker_speed->color.g = g / 255;
                marker_speed->color.b = b / 255;
                marker_speed->color.a = 0.2;
                marker_speed->ns = "speed_vec";
                marker_speed->header = msg->objects[idx].header;
                marker_speed->id = idx;
                marker_speed->lifetime.sec = 0;
                if(msg->objects[idx].header.frame_id == ""){
                    std::cerr << "ERROR: ADP Object had no frame ID!!!" << std::endl;
                }
                m_marker_common->addMessage(marker_speed);


                const auto marker_text = get_Text(msg->objects[idx], msg->header);

                marker_text->color.r = r / 255;
                marker_text->color.g = g / 255;
                marker_text->color.b = b / 255;
                marker_text->color.a = 0.2;
                marker_text->ns = "text";
                marker_text->header = msg->objects[idx].header;
                marker_text->id = idx;
                marker_text->lifetime.sec = 0;
                if(msg->objects[idx].header.frame_id == ""){
                    std::cerr << "ERROR: ADP Object had no frame ID!!!" << std::endl;
                }
                m_marker_common->addMessage(marker_text);

            }
        }

    protected:
        double r = 255, g, b;
    };
}
