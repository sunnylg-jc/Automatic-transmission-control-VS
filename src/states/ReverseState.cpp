#include "../../include/states/ReverseState.h"
#include "../../include/Transmission.h"
#include <iostream>

void ReverseState::handle(Transmission& transmission) {
    std::cout << "[ReverseState] Vehicle is moving backward." << std::endl;
    // Simulate slow reverse speed based on throttle
    transmission.speed = -5.0 * transmission.throttle;
}