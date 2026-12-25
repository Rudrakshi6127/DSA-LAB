
cmake_minimum_required(VERSION 3.12)

project(DSA_LAB LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Demonstration program
add_executable(demo examples/demo.cpp)

# Unit testing program
add_executable(unit_tests tests/test_data_structures.cpp)

# Enable testing
enable_testing()

add_test(
    NAME DataStructureTests
    COMMAND unit_tests
)
