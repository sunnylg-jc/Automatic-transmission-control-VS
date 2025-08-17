#ifndef DRIVE_SUBSTATES_H
#define DRIVE_SUBSTATES_H

#include "../State.h"

class FirstGear : public State {
public:
    void handle(Transmission& transmission) override;
    std::string getName() const override { return "First Gear"; }
};

class SecondGear : public State {
public:
    void handle(Transmission& transmission) override;
    std::string getName() const override { return "Second Gear"; }
};

class ThirdGear : public State {
public:
    void handle(Transmission& transmission) override;
    std::string getName() const override { return "Third Gear"; }
};

class FourthGear : public State {
public:
    void handle(Transmission& transmission) override;
    std::string getName() const override { return "Fourth Gear"; }
};

class Overdrive : public State {
public:
    void handle(Transmission& transmission) override;
    std::string getName() const override { return "Overdrive"; }
};

#endif // DRIVE_SUBSTATES_H