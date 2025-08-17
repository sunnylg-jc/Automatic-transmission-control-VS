#ifndef NEUTRAL_STATE_H
#define NEUTRAL_STATE_H

#include "../State.h"

class NeutralState : public State {
public:
    void handle(Transmission& transmission) override;
    std::string getName() const override { return "Neutral"; }
};

#endif // NEUTRAL_STATE_H