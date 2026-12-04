#include <iostream>
#include <../include/state.hpp>
#include <cassert> //used to be asset.h

//boost or assert ????? 
int main()
{
    flight::NavigationFrame frame;
    assert(frame.navFrame.isZero(0.0));
}