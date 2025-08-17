#ifndef TRANSMISSION_H
#define TRANSMISSION_H

#include <memory>
#include <string>
#include "State.h"

class Transmission {
private:
    std::unique_ptr<State> currentState;

public:
    // Simulated vehicle parameters that states can influence or react to.
    double speed = 0.0;     // in mph
    double throttle = 0.0;  // from 0.0 to 1.0

    Transmission();
    
    // Sets a new state, transferring ownership.
    void setState(std::unique_ptr<State> newState);
    
    // Delegates the request to the current state's handle() method.
    void request();

    // Gets the name of the current state.
    std::string getStateName() const;
    
    // A specific method to get the gear name when in Drive state.
    std::string getCurrentGearName() const;
};

#endif // TRANSMISSION_H