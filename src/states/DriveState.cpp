#include "../../include/states/DriveState.h"
#include "../../include/states/DriveSubstates.h"
#include "../../include/Transmission.h"
#include <iostream>

DriveState::DriveState() {
    // Start in First Gear when entering Drive
    currentGearState = std::make_unique<FirstGear>();
}

void DriveState::handle(Transmission& transmission) {
    // 1. Let the current gear handle its logic (e.g., adjust speed)
    if (currentGearState) {
        currentGearState->handle(transmission);
    }

    // 2. Check for and perform gear shifts
    updateGear(transmission);
    
    std::cout << "[DriveState] Current Gear: " << currentGearState->getName() 
              << ", Speed: " << transmission.speed 
              << " mph, Throttle: " << (transmission.throttle * 100) << "%" << std::endl;
}

std::string DriveState::getCurrentGearName() const {
    return currentGearState ? currentGearState->getName() : "None";
}

// The core automatic shifting logic
void DriveState::updateGear(Transmission& transmission) {
    const double speed = transmission.speed;
    const double throttle = transmission.throttle;

    std::string oldGear = getCurrentGearName();

    // Upshifting logic
    if (getCurrentGearName() == "First Gear" && speed > 20 && throttle > 0.5) {
        currentGearState = std::make_unique<SecondGear>();
    } else if (getCurrentGearName() == "Second Gear" && speed > 35 && throttle > 0.5) {
        currentGearState = std::make_unique<ThirdGear>();
    } else if (getCurrentGearName() == "Third Gear" && speed > 50 && throttle > 0.5) {
        currentGearState = std::make_unique<FourthGear>();
    } else if (getCurrentGearName() == "Fourth Gear" && speed > 65 && throttle > 0.6) {
        currentGearState = std::make_unique<Overdrive>();
    }
    
    // Downshifting logic (e.g., braking or low throttle)
    if (getCurrentGearName() == "Overdrive" && speed < 60) {
        currentGearState = std::make_unique<FourthGear>();
    } else if (getCurrentGearName() == "Fourth Gear" && speed < 45) {
        currentGearState = std::make_unique<ThirdGear>();
    } else if (getCurrentGearName() == "Third Gear" && speed < 30) {
        currentGearState = std::make_unique<SecondGear>();
    } else if (getCurrentGearName() == "Second Gear" && speed < 15) {
        currentGearState = std::make_unique<FirstGear>();
    }

    if (oldGear != getCurrentGearName()) {
        std::cout << "--- Gear Shift: " << oldGear << " -> " << getCurrentGearName() << " ---\n";
    }
}