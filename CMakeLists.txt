cmake_minimum_required(VERSION 4.0)
project(print_test)

set(CMAKE_CXX_STANDARD 23)

find_package(boost_pfr REQUIRED CONFIG)

add_executable(print_test main.cpp
        derive_format.h)
target_link_libraries(print_test PRIVATE Boost::pfr)