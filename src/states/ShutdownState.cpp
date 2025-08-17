#include "../../include/states/ShutdownState.h"
#include "../../include/Transmission.h"
#include <iostream>

void ShutdownState::handle(Transmission& transmission) {
    std::cout << "*********************\n";
    std::cout << "* VEHICLE SHUTDOWN  *\n";
    std::cout << "*********************\n";
    transmission.speed = 0;
    transmission.throttle = 0;
}