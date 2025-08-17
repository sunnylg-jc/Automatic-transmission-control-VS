#include "../../include/states/NeutralState.h"
#include "../../include/Transmission.h"
#include <iostream>

void NeutralState::handle(Transmission& transmission) {
    std::cout << "[NeutralState] No gear engaged. Vehicle is coasting." << std::endl;
    // Simulate slight deceleration due to friction
    if (transmission.speed > 0) {
        transmission.speed *= 0.99;
    }
}