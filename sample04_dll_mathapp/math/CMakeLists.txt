
#cmake_minimum_required(VERSION 3.10)


#add_executable(math add.cpp ... ...)
# 创建动态库
# SHARED 表示动态库（Windows 生成 .dll + .lib 导入库）
add_library(mathdll SHARED add.cpp sub.cpp)


# 定义 MATH_BUILD_SHARED 宏，让 math_export.h 知道是动态库
target_compile_definitions(mathdll PUBLIC MATH_BUILD_SHARED)

# 这个库自己需要知道头文件在哪
# 因为 main.cpp 或其他使用这个库的地方，也要能找到 add.h
# PUBLIC 表示：用 math 库的人，也会自动获得这个 include 路径
target_include_directories(mathdll PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})