cmake_minimum_required(VERSION 4.0)
project(lab06_exceptions_done)

set(CMAKE_CXX_STANDARD 26)

add_executable(lab06_exceptions_done main.cpp
        include/header.hpp
        src/fibonacci.cpp)
