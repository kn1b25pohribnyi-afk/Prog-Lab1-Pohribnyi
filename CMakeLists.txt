cmake_minimum_required(VERSION 4.1)
project(QuickSortPro)

set(CMAKE_CXX_STANDARD 20)

add_executable(QuickSortPro main.cpp
        core/algorithm.h
        core/algorithm.cpp)

add_executable(QuickSortTests
        tests/test_quicksort.cpp
)