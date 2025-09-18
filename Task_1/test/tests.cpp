#include <gtest/gtest.h>
#include "../include/plant.h"

TEST(test_01, basic_test_set)
{
    ASSERT_TRUE(plant(100,10,910)==10);
}

TEST(test_02, basic_test_set)
{
    ASSERT_TRUE(plant(5, 1, 10)==3);
}

TEST(test_03, basic_test_set)
{
    ASSERT_TRUE(plant(30,5,100)==4);
}

int main(int argc, char **argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}