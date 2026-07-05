cmake_minimum_required(VERSION 3.10)
project(MathAppV3)

# 添加子目录，CMake 会进入这些目录去找 CMakeLists.txt
# 这会让 math 和 utils 的库先被编译
add_subdirectory(math)


add_executable(math_app main.cpp)


# 链接库
# 语法：target_link_libraries(目标 库1 库2 ...)
# PRIVATE 表示：math_app 需要这些库，但依赖 math_app 的东西不需要
target_link_libraries(math_app PRIVATE mathdll)



# Windows 关键：把 math.dll 复制到 .exe 同级目录
# 不然运行时会报错"找不到 math.dll"
 add_custom_command(TARGET math_app POST_BUILD
   COMMAND ${CMAKE_COMMAND} -E copy_if_different
    $<TARGET_FILE:mathdll>           # mathlib.dll 的路径
    $<TARGET_FILE_DIR:math_app>   # math_app.exe 所在的目录
)
