#include "timestamp.hpp"
#include <Eigen/Core>

#ifndef VIRTUALFLIGHT_STATE_HPP
#define VIRTUALFLIGHT_STATE_HPP

namespace flight
{
    // Local North-East-Down (NED) axes:
    // +x north, +y east, +z down.
    struct NavigationFrame
    {
        Eigen::Vector3d navFrame = Eigen::Vector3d::Zero();
    };

    // Forward-Right-Down (FRD)
    struct BodyFrame
    {
        Eigen::Vector3d bodyFrame = Eigen::Vector3d::Zero();
    };

    // Euler angles in radians
    struct Attitude
    {
        double roll{0.0};  // Positive about forward X lowers the right wing.
        double pitch{0.0}; // Positive about right Y raises the nose.
        double yaw{0.0};   // Positive about down Z turns the nose right.
    };
} // namespace flight

#endif // VIRTUALFLIGHT_STATE_HPP
