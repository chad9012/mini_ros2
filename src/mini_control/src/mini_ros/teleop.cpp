#include "mini_ros/teleop.hpp"
#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/msg/joy.hpp"
#include "geometry_msgs/msg/twist.hpp"
#include "mini_interfaces/msg/joy_buttons.hpp"

namespace tele
{
    Teleop::Teleop(const int & linear_x, const int & linear_y, const int & linear_z,
                   const int & angular, const double & l_scale, const double & a_scale,
                   const int & LB, const int & RB, const int & B_scale, const int & LT,
                   const int & RT, const int & UD, const int & LR,
                   const int & sw, const int & es)
    {
        // Assign joystick axes/buttons
        linear_x_ = linear_x;
        linear_y_ = linear_y;
        linear_z_ = linear_z;
        angular_ = angular;
        l_scale_ = l_scale;
        a_scale_ = a_scale;

        RB_ = RB;
        LB_ = LB;
        B_scale_ = B_scale;

        RT_ = RT;
        LT_ = LT;

        UD_ = UD;
        LR_ = LR;

        sw_ = sw;
        es_ = es;

        // Initialize state
        switch_trigger = false;
        ESTOP = false;
        updown = 0;
        leftright = 0;
        left_bump = false;
        right_bump = false;
    }

    void Teleop::joyCallback(const sensor_msgs::msg::Joy::SharedPtr joy)
    {
        // Map joystick axes to robot commands
        twist.linear.x = l_scale_ * joy->axes[linear_x_];
        twist.linear.y = l_scale_ * joy->axes[linear_y_];
        twist.linear.z = -l_scale_ * joy->axes[linear_z_];  // Negative to match robot convention
        twist.angular.z = a_scale_ * joy->axes[angular_];
        twist.angular.x = B_scale_ * joy->axes[RB_];
        twist.angular.y = B_scale_ * joy->axes[LB_];

        // Switch trigger
        switch_trigger = joy->buttons[sw_];

        // E-STOP
        ESTOP = joy->buttons[es_];

        // Arrow Pad
        updown = joy->axes[UD_];
        leftright = -joy->axes[LR_];  // Inverted to match robot convention

        // Top bumpers
        left_bump = joy->buttons[LT_];
        right_bump = joy->buttons[RT_];
    }

    geometry_msgs::msg::Twist Teleop::return_twist()
    {
        return twist;
    }

    bool Teleop::return_trigger()
    {
        return switch_trigger;
    }

    bool Teleop::return_estop()
    {
        return ESTOP;
    }

    mini_interfaces::msg::JoyButtons Teleop::return_buttons()
    {
        mini_interfaces::msg::JoyButtons jb;
        jb.updown = updown;
        jb.leftright = leftright;
        jb.left_bump = left_bump;
        jb.right_bump = right_bump;
        return jb;
    }
}
