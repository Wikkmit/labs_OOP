#include "gtest/gtest.h"
#include "../include/swapab.h"

TEST(SwapTest, SimpleCases) {
    EXPECT_EQ(swapab("acb"), "bca");
    EXPECT_EQ(swapab("aabacbaa"), "bbabcabb");
    EXPECT_EQ(swapab("c"), "c");
    EXPECT_EQ(swapab("aaa"), "bbb");
    EXPECT_EQ(swapab("bbb"), "aaa");
    EXPECT_EQ(swapab("abcabc"), "bacbac");
}
