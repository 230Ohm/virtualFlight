#include "../include/state.hpp"
#include <Eigen/Geometry>
#include <cassert>
#include <type_traits>

int main()
{
    static_assert(!std::is_same_v<flight::BodyFrame, flight::NavigationFrame>);

    flight::NavigationFrame navigation;
    assert(navigation.navFrame.isZero(0.0));

    flight::BodyFrame body;
    assert(body.bodyFrame.isZero(0.0));

    const Eigen::Vector3d forward = Eigen::Vector3d::UnitX();
    const Eigen::Vector3d right   = Eigen::Vector3d::UnitY();
    const Eigen::Vector3d down    = Eigen::Vector3d::UnitZ();

    assert(forward.cross(right).isApprox(down));
}