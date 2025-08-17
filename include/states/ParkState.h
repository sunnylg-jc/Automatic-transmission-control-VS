#ifndef PARK_STATE_H
#define PARK_STATE_H

#include "../State.h"

class ParkState : public State {
public:
    void handle(Transmission& transmission) override;
    std::string getName() const override { return "Park"; }
};

#endif // PARK_STATE_H