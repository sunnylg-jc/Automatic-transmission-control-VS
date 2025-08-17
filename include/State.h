#ifndef STATE_H
#define STATE_H

#include <string>

// Forward declaration to avoid circular dependency
class Transmission;

class State {
public:
    virtual ~State() = default;
    
    // The handle method is the core of the State pattern.
    // It executes the behavior specific to the current state.
    virtual void handle(Transmission& transmission) = 0;
    
    // Returns the name of the state for display purposes.
    virtual std::string getName() const = 0;
};

#endif // STATE_H