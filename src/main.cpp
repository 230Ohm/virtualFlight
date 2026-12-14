#include "../include/math.hpp"
#include "../include/state.hpp"
#include "../include/timestamp.hpp"
#include <iostream>

int main()
{
    std::cout << "Virtual Flight Computer\n";

    flight::NavigationFrame navigation;
    flight::BodyFrame body;

    navigation.navFrame << 100.0, 50.0, -200.0;

    body.bodyFrame << 100.0, 0.0, 0.0;

    std::cout << "Navigation Frame:\n" << navigation.navFrame << "\n\n";

    std::cout << "Body Frame:\n" << body.bodyFrame << "\n\n";

    flight::Attitude attitude;
    attitude.yaw = flight::degreesToRadians(90.0);

    std::cout << "Roll (rad): " << attitude.roll << '\n'
              << "Pitch (rad): " << attitude.pitch << '\n'
              << "Yaw (rad): " << attitude.yaw << '\n';

    return 0;
}