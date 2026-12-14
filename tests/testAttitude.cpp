#include "../include/math.hpp"
#include "../include/state.hpp"
#include <cassert>
#include <cmath>
#include <numbers>

int main()
{
    // A new attitude starts with all three angles at zero.
    flight::Attitude attitude;
    assert(attitude.roll == 0.0);
    assert(attitude.pitch == 0.0);
    assert(attitude.yaw == 0.0);

    // Each angle keeps its own value in radians.
    attitude.roll = 0.25;
    attitude.pitch = -0.5;
    attitude.yaw = 1.0;

    assert(attitude.roll == 0.25);
    assert(attitude.pitch == -0.5);
    assert(attitude.yaw == 1.0);

    // Check zero, a positive quarter-turn, and a negative half-turn.
    constexpr double tolerance = 1e-12;
    assert(flight::degreesToRadians(0.0) == 0.0);
    assert(std::abs(flight::degreesToRadians(90.0) - (std::numbers::pi / 2.0)) < tolerance);
    assert(std::abs(flight::degreesToRadians(-180.0) - (-std::numbers::pi)) < tolerance);
}
