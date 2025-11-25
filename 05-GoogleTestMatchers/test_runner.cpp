#include <gtest/gtest.h>
#include <gmock/gmock.h>
#include "library_code.h"

// ElementsAre 매처
TEST(VectorTests, ElementsAreTest) {
    std::vector<int> v = GenerateNumbers(5, 3);
    // v = [0, 1, 2, 0, 1]
    ASSERT_THAT(v, testing::ElementsAre(0, 1, 2, 0, 1));
}

// Each + AllOf + 조건 매처
TEST(VectorTests, RangeTest) {
    using namespace testing;
    std::vector<int> v = GenerateNumbers(5, 3);

    ASSERT_THAT(v, Each(AllOf(Ge(0), Lt(3))));
    // 모든 원소가 0 이상 AND 3 미만인지 확인
}

// Contains
TEST(VectorTests, ContainsTest) {
    using namespace testing;
    std::vector<int> v = {1, 2, 3, 4, 5};

    EXPECT_THAT(v, Contains(3));
}

// Contains(e).Times(n)
TEST(VectorTests, ContainsTimesTest) {
    using namespace testing;
    std::vector<int> v = {1, 2, 3, 3, 3};

    EXPECT_THAT(v, Contains(3).Times(3));
}

// IsEmpty
TEST(VectorTests, EmptyTest) {
    using namespace testing;
    std::vector<int> v;

    EXPECT_THAT(v, IsEmpty());
}

// SizeIs
TEST(VectorTests, SizeIsTest) {
    using namespace testing;
    std::vector<int> v = {1, 2, 3, 4};

    EXPECT_THAT(v, SizeIs(4));
}

// WhenSorted
TEST(VectorTests, WhenSortedTest) {
    using namespace testing;
    std::vector<int> v = {4, 1, 3, 2};

    EXPECT_THAT(v, WhenSorted(ElementsAre(1, 2, 3, 4)));
}
