cmake_minimum_required(VERSION 3.10)

project(MathApp)

include_directories(math)
include_directories(utils)

add_executable(MathApp main.cpp math/add.cpp)