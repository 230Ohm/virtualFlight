#include "../include/state.hpp"
#include <cassert>

int main()
{
    flight::NavigationFrame frame;
    assert(frame.navFrame.isZero(0.0));
}