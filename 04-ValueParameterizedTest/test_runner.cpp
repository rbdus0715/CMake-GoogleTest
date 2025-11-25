#include "validator.h"
#include <gtest/gtest.h>
#include <tuple>

// 값이 매개변수화된 Fixture
class ValidatorFixture : public testing::TestWithParam<std::tuple<int, bool>> {

protected:
  Validator validator_{5, 10}; // low = 5, high = 10
};

TEST_P(ValidatorFixture, TestInRange) {
  int input = std::get<0>(GetParam());
  bool expected = std::get<1>(GetParam());

  bool result = validator_.InRange(input);

  ASSERT_EQ(expected, result);
}

// 여러 테스트 데이터를 등록
INSTANTIATE_TEST_CASE_P(
    InRangeTests, ValidatorFixture,
    testing::Values(std::make_tuple(-50, false), std::make_tuple(4, false),
                    std::make_tuple(5, true), std::make_tuple(6, true),
                    std::make_tuple(7, true), std::make_tuple(9, true),
                    std::make_tuple(10, true), std::make_tuple(11, false),
                    std::make_tuple(100, false)));
