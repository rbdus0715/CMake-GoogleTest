cmake_minimum_required(VERSION 3.13)
project(GoogleTestFixtures)

set(CMAKE_CXX_STANDARD 11)

find_package(GTest REQUIRED)

add_library(account_lib library_code.cpp)

add_executable(test_runner test_runner.cpp)

target_link_libraries(test_runner
    account_lib
    GTest::GTest
    GTest::Main
    pthread
)
