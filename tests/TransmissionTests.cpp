#include "gtest/gtest.h"
#include "../include/Transmission.h"
#include "../include/states/ParkState.h"
#include "../include/states/ReverseState.h"
#include "../include/states/NeutralState.h"
#include "../include/states/DriveState.h"

// Test fixture for Transmission tests
class TransmissionTest : public ::testing::Test {
protected:
    Transmission transmission;
};

// Test that the transmission initializes to Park state.
TEST_F(TransmissionTest, InitialStateIsPark) {
    ASSERT_EQ(transmission.getStateName(), "Park");
}

// Test basic state transitions.
TEST_F(TransmissionTest, StateTransitions) {
    transmission.setState(std::make_unique<DriveState>());
    ASSERT_EQ(transmission.getStateName(), "Drive");

    transmission.setState(std::make_unique<NeutralState>());
    ASSERT_EQ(transmission.getStateName(), "Neutral");

    transmission.setState(std::make_unique<ReverseState>());
    ASSERT_EQ(transmission.getStateName(), "Reverse");

    transmission.setState(std::make_unique<ParkState>());
    ASSERT_EQ(transmission.getStateName(), "Park");
}

// Test that DriveState starts in First Gear.
TEST_F(TransmissionTest, DriveStateInitializesInFirstGear) {
    transmission.setState(std::make_unique<DriveState>());
    ASSERT_EQ(transmission.getStateName(), "Drive");
    ASSERT_EQ(transmission.getCurrentGearName(), "First Gear");
}

// Test automatic upshifting from 1st to 2nd gear.
TEST_F(TransmissionTest, AutomaticUpshifting) {
    transmission.setState(std::make_unique<DriveState>());
    
    // Simulate conditions for upshifting
    transmission.speed = 25;
    transmission.throttle = 0.8;
    
    // request() will trigger the handle() method, which contains the shift logic
    transmission.request(); 

    ASSERT_EQ(transmission.getCurrentGearName(), "Second Gear");
}

// Test automatic downshifting from 3rd to 2nd gear.
TEST_F(TransmissionTest, AutomaticDownshifting) {
    transmission.setState(std::make_unique<DriveState>());

    // Manually get into a higher gear for the test
    transmission.speed = 40;
    transmission.throttle = 0.8;
    transmission.request(); // Should shift to 2nd
    transmission.request(); // Should shift to 3rd
    ASSERT_EQ(transmission.getCurrentGearName(), "Third Gear");
    
    // Simulate conditions for downshifting
    transmission.speed = 25; // Speed drops
    transmission.throttle = 0.2;
    transmission.request();

    ASSERT_EQ(transmission.getCurrentGearName(), "Second Gear");
}