/// \file
/// \brief Teleoperation Node for Mini Robot
///
/// PARAMETERS:
///   frequency, axis indices, button mappings, scales
/// PUBLISHES:
///   teleop (geometry_msgs::msg::Twist)
///   estop (std_msgs::msg::Bool)
///   joybuttons (mini_interfaces::msg::JoyButtons)
/// SUBSCRIBES:
///   joy (sensor_msgs::msg::Joy)
/// FUNCTIONS:
///   none (logic handled in Teleop class)

#include <rclcpp/rclcpp.hpp>
#include <math.h>
#include <string>
#include <vector>
#include <functional>

#include <mini_ros/teleop.hpp>
#include "mini_interfaces/msg/mini_cmd.hpp"
#include "mini_interfaces/msg/joy_buttons.hpp"
#include "geometry_msgs/msg/twist.hpp"
#include "std_msgs/msg/bool.hpp"
#include "std_srvs/srv/empty.hpp"
#include <sensor_msgs/msg/joy.hpp>

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = rclcpp::Node::make_shared("teleop_node");

    RCLCPP_INFO(node->get_logger(), "STARTING NODE: Teleoperation");

    // Default parameters
    double frequency = 60;
    int linear_x = 4, linear_y = 3, linear_z = 1, angular = 0;
    int sw = 0, es = 1, RB = 5, LB = 2, RT = 5, LT = 4, UD = 7, LR = 6;
    double l_scale = 1.0, a_scale = 1.0, B_scale = 1.0;
    double debounce_thresh = 0.15; // sec

    // Declare parameters
    node->declare_parameter("frequency", frequency);
    node->declare_parameter("axis_linear_x", linear_x);
    node->declare_parameter("axis_linear_y", linear_y);
    node->declare_parameter("axis_linear_z", linear_z);
    node->declare_parameter("axis_angular", angular);
    node->declare_parameter("scale_linear", l_scale);
    node->declare_parameter("scale_angular", a_scale);
    node->declare_parameter("scale_bumper", B_scale);
    node->declare_parameter("button_switch", sw);
    node->declare_parameter("button_estop", es);
    node->declare_parameter("rb", RB);
    node->declare_parameter("lb", LB);
    node->declare_parameter("rt", RT);
    node->declare_parameter("lt", LT);
    node->declare_parameter("updown", UD);
    node->declare_parameter("leftright", LR);
    node->declare_parameter("debounce_thresh", debounce_thresh);

    node->get_parameter("frequency", frequency);

    // Create Teleop object
    tele::Teleop teleop(linear_x, linear_y, linear_z, angular,
                        l_scale, a_scale, LB, RB, B_scale, LT,
                        RT, UD, LR, sw, es);

    // Switch Movement Service Client
    auto switch_movement_client = node->create_client<std_srvs::srv::Empty>("switch_movement");
    while (!switch_movement_client->wait_for_service(std::chrono::seconds(1))) {
        RCLCPP_WARN(node->get_logger(), "Waiting for switch_movement service...");
    }

    // Publishers
    auto estop_pub = node->create_publisher<std_msgs::msg::Bool>("estop", rclcpp::QoS(1));
    auto vel_pub = node->create_publisher<geometry_msgs::msg::Twist>("teleop", rclcpp::QoS(1));
    auto jb_pub = node->create_publisher<mini_interfaces::msg::JoyButtons>("joybuttons", rclcpp::QoS(1));

    // Subscriber
    auto joy_sub = node->create_subscription<sensor_msgs::msg::Joy>(
        "joy", rclcpp::QoS(1),
        std::bind(&tele::Teleop::joyCallback, &teleop, std::placeholders::_1)
    );

    rclcpp::Rate rate(frequency);
    rclcpp::Time current_time = node->now();
    rclcpp::Time last_time = node->now();

    // Main Loop
    while (rclcpp::ok())
    {
        rclcpp::spin_some(node);
        current_time = node->now();

        std_msgs::msg::Bool estop_msg;
        estop_msg.data = teleop.return_estop();

        if (estop_msg.data && (current_time.seconds() - last_time.seconds() >= debounce_thresh))
        {
            RCLCPP_INFO(node->get_logger(), "SENDING E-STOP COMMAND!");
            last_time = node->now();
        }
        else if (!teleop.return_trigger())
        {
            // Send Twist
            vel_pub->publish(teleop.return_twist());
            estop_msg.data = false;
        }
        else if ((current_time.seconds() - last_time.seconds() >= debounce_thresh))
        {
            // Call Switch Service
            auto request = std::make_shared<std_srvs::srv::Empty::Request>();
            switch_movement_client->async_send_request(request);
            estop_msg.data = false;
            last_time = node->now();
        }

        // Publish buttons
        jb_pub->publish(teleop.return_buttons());
        estop_pub->publish(estop_msg);

        rate.sleep();
    }

    rclcpp::shutdown();
    return 0;
}
