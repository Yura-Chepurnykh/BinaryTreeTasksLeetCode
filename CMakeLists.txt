cmake_minimum_required(VERSION 3.10)

project(binary_tree)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_subdirectory(third_party/googletest)
enable_testing()

include_directories(binary_tree PRIVATE share include)

add_executable(binary_test test.cpp)

target_link_libraries(binary_test GTest::gtest_main)

add_test(binary_test binary_test)
