#include "baseball.h"
#include <gtest/gtest.h>

// Cycle 1: 123 vs 123 -> 3 strikes, 0 balls
TEST(BaseballTest, ExactMatch3Strikes) {
    Result r = judge(123, 123);
    EXPECT_EQ(3, r.strikes);
    EXPECT_EQ(0, r.balls);
}

// Cycle 2: 123 vs 149 -> 1 strike, 0 balls
TEST(BaseballTest, OneStrikeZeroBalls) {
    Result r = judge(123, 149);
    EXPECT_EQ(1, r.strikes);
    EXPECT_EQ(0, r.balls);
}

// Cycle 3: 123 vs 419 -> 0 strikes, 1 ball
TEST(BaseballTest, ZeroStrikesOneBall) {
    Result r = judge(123, 419);
    EXPECT_EQ(0, r.strikes);
    EXPECT_EQ(1, r.balls);
}

// Cycle 4: 123 vs 132 -> 1 strike, 2 balls
TEST(BaseballTest, OneStrikeTwoBalls) {
    Result r = judge(123, 132);
    EXPECT_EQ(1, r.strikes);
    EXPECT_EQ(2, r.balls);
}

// Cycle 5: 123 vs 912 -> 0 strikes, 2 balls
TEST(BaseballTest, ZeroStrikesTwoBalls) {
    Result r = judge(123, 912);
    EXPECT_EQ(0, r.strikes);
    EXPECT_EQ(2, r.balls);
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
