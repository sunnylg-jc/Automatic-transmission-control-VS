#include "../../include/states/DriveSubstates.h"
#include "../../include/Transmission.h"
#include <iostream>

// First Gear
void FirstGear::handle(Transmission& transmission) {
    // Acceleration proportional to throttle
    transmission.speed += transmission.throttle * 1.5;

    // Natural deceleration if throttle is reduced
    transmission.speed *= (1.0 - 0.1 * (1.0 - transmission.throttle)); // lose some speed if throttle < 1

    // Speed limits
    if (transmission.speed > 25) transmission.speed = 25;
    if (transmission.speed < 0) transmission.speed = 0;
}

// Second Gear
void SecondGear::handle(Transmission& transmission) {
    transmission.speed += transmission.throttle * 1.2;
    transmission.speed *= (1.0 - 0.08 * (1.0 - transmission.throttle));
    if (transmission.speed > 40) transmission.speed = 40;
    if (transmission.speed < 0) transmission.speed = 0;
}

// Third Gear
void ThirdGear::handle(Transmission& transmission) {
    transmission.speed += transmission.throttle * 1.0;
    transmission.speed *= (1.0 - 0.05 * (1.0 - transmission.throttle));
    if (transmission.speed > 55) transmission.speed = 55;
    if (transmission.speed < 0) transmission.speed = 0;
}

// Fourth Gear
void FourthGear::handle(Transmission& transmission) {
    transmission.speed += transmission.throttle * 0.8;
    transmission.speed *= (1.0 - 0.03 * (1.0 - transmission.throttle));
    if (transmission.speed > 70) transmission.speed = 70;
    if (transmission.speed < 0) transmission.speed = 0;
}

// Overdrive
void Overdrive::handle(Transmission& transmission) {
    transmission.speed += transmission.throttle * 0.6;
    transmission.speed *= (1.0 - 0.02 * (1.0 - transmission.throttle));
    if (transmission.speed < 0) transmission.speed = 0;
}
// Overdrive has no upper limit, but we can set a practical one