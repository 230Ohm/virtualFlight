#include <iostream>
#include <math.hpp>
#include <timestamp.hpp>
#include <state.hpp>

int main()
{
    std::cout << "Virtual Flight Computer\n";

    flight::NavigationFrame navigation;
    flight::BodyFrame body;

    navigation.navFrame << 100.0, 50.0, -200.0;

    body.bodyFrame << 100.0, 0.0, 0.0;

    std::cout << "Navigation Frame:\n"
              << navigation.navFrame << "\n\n";

    std::cout << "Body Frame:\n"
              << body.bodyFrame << "\n\n";

    return 0;
}