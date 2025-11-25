cmake_minimum_required(VERSION 3.13)

project(GoogleTestAssertionsOnVectors)

set(CMAKE_CXX_STANDARD 11)

# 라이브러리 추가하기 - 기본은 정적 라이브러리
add_library(common_library library_code.cc)

# 빌드 최종 결과물로 바이너리 생성
add_executable(mainApp main.cc)
# 링킹할 라이브러리 적기 
# add_executable, add_library를 통해 바이너리/라이브러리 생성할 때
# 해당 바이너리/라이브러리가 요구하는 라이브러리 추가
target_link_libraries(mainApp common_library)
add_executable(unitTestRunner test_runner.cc) # <-- Define unitTestRunner here

find_package(GTest REQUIRED)

# The message confirms GTest_INCLUDE_DIRS is empty, which is common
# because modern CMake encourages using imported targets (GTest::gtest, etc.)
# which include necessary link and include information.
message("GTest_INCLUDE_DIRS = ${GTest_INCLUDE_DIRS}")

# 1. FIX: You must place target properties (like include directories)
#    AFTER the target is defined with add_executable.
#    Note: For GTest, using target_link_libraries with GTest::gtest is often
#    enough and this line may not be strictly necessary with modern GTest imports.
target_include_directories(unitTestRunner PRIVATE ${GTest_INCLUDE_DIRS})

# 2. FIX: Remove the comma after unitTestRunner.
#    Incorrect: target_link_libraries(unitTestRunner, common_library GTest::gtest_main)
#    Correct:
target_link_libraries(unitTestRunner common_library GTest::gtest_main)