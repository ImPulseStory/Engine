cmake_minimum_required(VERSION 3.20)
project(Engine)
set(CMAKE_CXX_STANDARD 20)

add_executable(mainTest
        tests/mainTest.cpp
        engine/src/core/logger.cpp
)

target_include_directories(mainTest PRIVATE engine/include)