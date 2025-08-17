#include "../include/Transmission.h"
#include "../include/states/ParkState.h"
#include "../include/states/DriveState.h" // For dynamic_cast
#include <iostream>

Transmission::Transmission() {
    // The vehicle starts in Park state by default.
    currentState = std::make_unique<ParkState>();
    std::cout << "Transmission Initialized. Current State: " << getStateName() << std::endl;
}

void Transmission::setState(std::unique_ptr<State> newState) {
    if (currentState && currentState->getName() == "Shutdown") {
        std::cout << "Cannot change state. Vehicle is shutdown." << std::endl;
        return;
    }
    currentState = std::move(newState);
    std::cout << "Transitioned to -> " << getStateName() << std::endl;
}

void Transmission::request() {
    if (currentState) {
        currentState->handle(*this);
    }
}

std::string Transmission::getStateName() const {
    return currentState ? currentState->getName() : "None";
}

std::string Transmission::getCurrentGearName() const {
    // Safely cast to DriveState to access its specific methods
    if (DriveState* driveState = dynamic_cast<DriveState*>(currentState.get())) {
        return driveState->getCurrentGearName();
    }
    return "N/A";
}