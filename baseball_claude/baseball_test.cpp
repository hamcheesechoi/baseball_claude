#include "baseball.h"
#include <gtest/gtest.h>

// Cycle 1: 123 vs 123 -> 3 strikes, 0 balls
TEST(BaseballTest, ExactMatch3Strikes) {
    Result r = judge(123, 123);
    EXPECT_EQ(3, r.strikes);
    EXPECT_EQ(0, r.balls);
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
