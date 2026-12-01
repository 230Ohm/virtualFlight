#include "timestamp.hpp"
#include <Eigen/Dense>

namespace flight
{
    struct NavigationFrame // north east down (NED)
    {
        Eigen::Vector3d navFrame = Eigen::Vector3d::Zero();
    };

    struct BodyFrame // forward-right-down 
    {
        Eigen::Vector3d bodyFrame = Eigen::Vector3d::Zero();
    };

    struct Attitude // radians
    {
        double roll{0.0};
        double pitch{0.0};
        double yaw{0.0};
    };
}