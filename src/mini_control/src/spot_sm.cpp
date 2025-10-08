/// \file
/// \brief Spot Mini State Machine Node
///
/// PARAMETERS:
///   frequency (double): loop frequency [Hz]
/// PUBLISHES:
///   mini_cmd (mini_interfaces::msg::MiniCmd)
/// SUBSCRIBES:
///   teleop (geometry_msgs::msg::Twist)
///   estop (std_msgs::msg::Bool)
/// FUNCTIONS:
///   swm_callback: service callback to switch movement
///   teleop_callback: subscribes to cmd_vel / teleop input
///   estop_callback: subscribes to estop input

#include <rclcpp/rclcpp.hpp>

#include <math.h>
#include <string>
#include <vector>

#include <mini_ros/spot.hpp>
#include <mini_ros/teleop.hpp>
#include "mini_interfaces/msg/mini_cmd.hpp"
#include "std_srvs/srv/empty.hpp"
#include "std_msgs/msg/bool.hpp"
#include "geometry_msgs/msg/twist.hpp"

// Global Vars
spot::Spot spot_mini;
bool motion_flag = false;
bool ESTOP = false;

// Init Time
rclcpp::Time current_time;
rclcpp::Time last_time;

// Publisher handle
rclcpp::Publisher<mini_interfaces::msg::MiniCmd>::SharedPtr mini_pub;

void teleop_callback(const geometry_msgs::msg::Twist::SharedPtr tw)
{ 
    /// \brief cmd_vel subscriber callback. Records commanded twist
    ///
    /// \param tw (geometry_msgs::Twist): the commanded linear and angular velocity
    spot_mini.update_command(
        tw->linear.x, tw->linear.y, tw->linear.z,
        tw->angular.z, tw->angular.x, tw->angular.y
    );
}

void estop_callback(const std_msgs::msg::Bool::SharedPtr estop)
{ 
    if (estop->data)
    {
        spot_mini.update_command(0.0, 0.0, 0.0, 0.0, 0.0, 0.0);
        motion_flag = true;
        if (!ESTOP)
        {
            RCLCPP_ERROR(rclcpp::get_logger("spot_sm_node"), "ENGAGING MANUAL E-STOP!");
            ESTOP = true;
        } 
        else
        {
            RCLCPP_WARN(rclcpp::get_logger("spot_sm_node"), "DIS-ENGAGING MANUAL E-STOP!");
            ESTOP = false;
        }
    }

    last_time = rclcpp::Clock().now();
}

bool swm_callback(const std::shared_ptr<std_srvs::srv::Empty::Request>,
                  std::shared_ptr<std_srvs::srv::Empty::Response>)
/// Switches the Movement mode from FB (Forward/Backward) to LR (Left/Right)
/// and vice versa
{
    spot_mini.switch_movement();
    motion_flag = true;
    return true;
}

int main(int argc, char** argv)
/// The Main Function ///
{
    rclcpp::init(argc, argv);
    auto node = rclcpp::Node::make_shared("spot_sm_node");

    RCLCPP_INFO(node->get_logger(), "STARTING NODE: spot_mini State Machine");

    // Vars
    double frequency = 5.0;
    double timeout = 1.0;  // Seconds for timeout
    node->declare_parameter("frequency", frequency);
    node->get_parameter("frequency", frequency);

    // Init Publisher
    mini_pub = node->create_publisher<mini_interfaces::msg::MiniCmd>("mini_cmd", 1);

    // Init Subscribers
    auto teleop_sub = node->create_subscription<geometry_msgs::msg::Twist>(
        "teleop", 1, teleop_callback
    );
    auto estop_sub = node->create_subscription<std_msgs::msg::Bool>(
        "estop", 1, estop_callback
    );

    // Init Switch Movement Service Server
    auto switch_movement_server =
        node->create_service<std_srvs::srv::Empty>("switch_movement", swm_callback);

    // Init MiniCmd
    mini_interfaces::msg::MiniCmd mini_cmd;
    mini_cmd.x_velocity = 0.0;
    mini_cmd.y_velocity = 0.0;
    mini_cmd.rate = 0.0;
    mini_cmd.roll = 0.0;
    mini_cmd.pitch = 0.0;
    mini_cmd.yaw = 0.0;
    mini_cmd.z = 0.0;
    mini_cmd.faster = 0.0;
    mini_cmd.slower = 0.0;
    mini_cmd.motion = "Stop";
    mini_cmd.movement = "Stepping";

    // Init time
    rclcpp::Clock ros_clock;
    current_time = ros_clock.now();
    last_time = ros_clock.now();

    rclcpp::Rate rate(frequency);
    while (rclcpp::ok())
    {
        rclcpp::spin_some(node);
        current_time = ros_clock.now();

        spot::SpotCommand cmd = spot_mini.return_command();

        // Condition for sending non-stop command
        if (!motion_flag && 
            (current_time.seconds() - last_time.seconds() <= timeout) && 
            !ESTOP)
        {
            mini_cmd.x_velocity = cmd.x_velocity;
            mini_cmd.y_velocity = cmd.y_velocity;
            mini_cmd.rate = cmd.rate;
            mini_cmd.roll = cmd.roll;
            mini_cmd.pitch = cmd.pitch;
            mini_cmd.yaw = cmd.yaw;
            mini_cmd.z = cmd.z;
            mini_cmd.faster = cmd.faster;
            mini_cmd.slower = cmd.slower;

            // Motion
            mini_cmd.motion = (cmd.motion == spot::Go) ? "Go" : "Stop";
            // Movement
            mini_cmd.movement = (cmd.movement == spot::Stepping) ? "Stepping" : "Viewing";
        }
        else
        {
            mini_cmd.x_velocity = 0.0;
            mini_cmd.y_velocity = 0.0;
            mini_cmd.rate = 0.0;
            mini_cmd.roll = 0.0;
            mini_cmd.pitch = 0.0;
            mini_cmd.yaw = 0.0;
            mini_cmd.z = 0.0;
            mini_cmd.faster = 0.0;
            mini_cmd.slower = 0.0;
            mini_cmd.motion = "Stop";
        }

        if ((current_time.seconds() - last_time.seconds()) > timeout)
        {
            RCLCPP_ERROR(node->get_logger(), "TIMEOUT...ENGAGING E-STOP!");
        }

        // Publish
        mini_pub->publish(mini_cmd);
        motion_flag = false;

        rate.sleep();
    }

    rclcpp::shutdown();
    return 0;
}
