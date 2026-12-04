#include "timestamp.hpp"
#include <Eigen/Core>

namespace flight
{   
    /* 
    * +x is north which would be ahead of us, -x will be behind us thus being south
    * +y will be east which will be to the right, -y will be west which will be to the left 
    * +z will be down towards the earth, -z will be towrads the sky/space (up)
    */

    // North-East-Down (NED)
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
        double roll{0.0};
        double pitch{0.0};
        double yaw{0.0};
    };
}