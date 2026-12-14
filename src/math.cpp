#include "../include/math.hpp"
#include <numbers>

namespace flight
{
    double degreesToRadians(double degrees)
    {
        return degrees * (std::numbers::pi / 180.0);
    }
} // namespace flight