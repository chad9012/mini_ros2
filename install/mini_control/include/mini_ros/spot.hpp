#ifndef SPOT_INCLUDE_GUARD_HPP
#define SPOT_INCLUDE_GUARD_HPP
/// \file
/// \brief Spot's library which contains control functionality for Spot Mini.

#include <vector>
#include <cmath>                    // for fabs
#include "rclcpp/rclcpp.hpp"        // ROS 2 main header

namespace spot
{

    /// \brief approximately compare two floating-point numbers using
    ///        an absolute comparison
    /// \param d1 - a number to compare
    /// \param d2 - a second number to compare
    /// \param epsilon - absolute threshold required for equality
    /// \return true if abs(d1 - d2) < epsilon
    constexpr bool almost_equal(double d1, double d2, double epsilon=1.0e-1)
    {
        return std::fabs(d1 - d2) < epsilon;
    }

    enum Motion {Go, Stop};
    enum Movement {Stepping, Viewing};

    /// \brief Struct to store the commanded type of motion, velocity, and rate
    struct SpotCommand
    {
        Motion motion = Stop;
        Movement movement = Viewing;
        double x_velocity = 0.0;
        double y_velocity = 0.0;
        double rate = 0.0;
        double roll = 0.0;
        double pitch = 0.0;
        double yaw = 0.0;
        double z = 0.0;
        double faster = 0.0;
        double slower = 0.0;
    };

    /// \brief Spot class responsible for high-level motion commands
    class Spot
    {

    public:
        /// \brief Constructor for Spot class
        Spot();

        /// \brief Updates the type and velocity of motion to be commanded to the Spot
        /// \param vx: linear velocity (x)
        /// \param vy: linear velocity (y)
        /// \param z: robot height
        /// \param w: angular velocity
        /// \param wx: step height increase
        /// \param wy: step height decrease
        void update_command(const double & vx, const double & vy, const double & z,
                            const double & w, const double & wx, const double & wy);

        /// \brief Changes the commanded motion from Forward/Backward to Left/Right or vice-versa
        void switch_movement();

        /// \brief Returns the Spot's current command (Motion, v,w) for external use
        /// \returns SpotCommand
        SpotCommand return_command();

    private:
        SpotCommand cmd;
    };
    
}

#endif
