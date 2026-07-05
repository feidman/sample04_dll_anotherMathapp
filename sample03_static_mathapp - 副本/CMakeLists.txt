cmake_minimum_required(VERSION 3.10)
project(MathAppV3)

# 添加子目录，CMake 会进入这些目录去找 CMakeLists.txt
# 这会让 math 和 utils 的库先被编译
#add_subdirectory(math)
#add_subdirectory(utils)

include_directories(math)
include_directories(utils)


add_executable(math_app main.cpp math/add.cpp math/sub.cpp utils/print.cpp)


# 链接库
# 语法：target_link_libraries(目标 库1 库2 ...)
# PRIVATE 表示：math_app 需要这些库，但依赖 math_app 的东西不需要
# target_link_libraries(math_app PRIVATE mathlib utils)