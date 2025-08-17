#include "../../include/states/ParkState.h"
#include "../../include/Transmission.h"
#include <iostream>

void ParkState::handle(Transmission& transmission) {
    std::cout << "[ParkState] Transmission is locked. Vehicle is stationary." << std::endl;
    transmission.speed = 0;
}