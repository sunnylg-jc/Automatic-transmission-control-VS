#include <gtest/gtest.h>

// Example State class for demonstration purposes
class State {
public:
    State(int gear) : gear_(gear) {}
    int getGear() const { return gear_; }
    void setGear(int gear) { gear_ = gear; }
    bool isNeutral() const { return gear_ == 0; }
private:
    int gear_;
};

TEST(StateTests, InitialGearIsSetCorrectly) {
    State s(3);
    EXPECT_EQ(s.getGear(), 3);
}

TEST(StateTests, SetGearChangesGear) {
    State s(1);
    s.setGear(5);
    EXPECT_EQ(s.getGear(), 5);
}

TEST(StateTests, NeutralGearCheck) {
    State s(0);
    EXPECT_TRUE(s.isNeutral());
    s.setGear(2);
    EXPECT_FALSE(s.isNeutral());
}