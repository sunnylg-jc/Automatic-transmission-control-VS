#ifndef DRIVE_STATE_H
#define DRIVE_STATE_H

#include "../State.h"
#include <memory>

class DriveState : public State {
private:
    std::unique_ptr<State> currentGearState;
    void updateGear(Transmission& transmission);

public:
    DriveState();
    void handle(Transmission& transmission) override;
    std::string getName() const override { return "Drive"; }
    std::string getCurrentGearName() const;
};

#endif // DRIVE_STATE_H