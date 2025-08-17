#ifndef SHUTDOWN_STATE_H
#define SHUTDOWN_STATE_H

#include "../State.h"

class ShutdownState : public State {
public:
    void handle(Transmission& transmission) override;
    std::string getName() const override { return "Shutdown"; }
};

#endif // SHUTDOWN_STATE_H