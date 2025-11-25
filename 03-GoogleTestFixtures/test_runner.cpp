#include "library_code.h"
#include <gtest/gtest.h>
#include <iostream>

class AccountTestFixture : public testing::Test {
protected:
  Account account_;

  void SetUp() override {
    std::cout << "SetUp called" << std::endl;
    account_.Deposit(10.5); // 모든 테스트 시작 전에 10.5 입금
  }

  void TearDown() override { std::cout << "TearDown called" << std::endl; }
};

TEST_F(AccountTestFixture, TestDeposit) {
  std::cout << "TestDeposit Running" << std::endl;
  ASSERT_EQ(10.5, account_.balance());
}

TEST_F(AccountTestFixture, TestWithdrawOK) {
    account_.Withdraw(3);
    ASSERT_EQ(7.5, account_.balance());
}

TEST_F(AccountTestFixture, TestWithdrawFail) {
    ASSERT_THROW(account_.Withdraw(100), std::runtime_error);
}

TEST_F(AccountTestFixture, TestTransfer) {
    Account another;
    account_.Transfer(another, 5.0);

    ASSERT_EQ(5.5, account_.balance());
    ASSERT_EQ(5.0, another.balance());
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}