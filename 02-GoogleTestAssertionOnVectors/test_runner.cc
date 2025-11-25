#include "library_code.h"
#include <gtest/gtest.h>

// 테스트 스위트, 유닛테스트 이름
TEST(TestCountPositives, BasicTest) {
  std::vector<int> nums{1, -2, 3, -4, 5};
  ASSERT_EQ(3, CountPositives(nums));
}

int main(int argc, char **argv) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}