
#cmake_minimum_required(VERSION 3.10)





#add_executable(math add.cpp ... ...)
add_library(mathlib STATIC add.cpp sub.cpp)


# 这个库自己需要知道头文件在哪
# 因为 main.cpp 或其他使用这个库的地方，也要能找到 add.h
# PUBLIC 表示：用 math 库的人，也会自动获得这个 include 路径
target_include_directories(mathlib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})