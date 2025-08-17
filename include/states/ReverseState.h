#ifndef REVERSE_STATE_H
#define REVERSE_STATE_H

#include "../State.h"

class ReverseState : public State {
public:
    void handle(Transmission& transmission) override;
    std::string getName() const override { return "Reverse"; }
};

#endif // REVERSE_STATE_H