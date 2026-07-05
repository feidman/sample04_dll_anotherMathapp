cmake_minimum_required(VERSION 3.10)

project(another_app)

add_subdirectory(math)

add_executable(another_app main.cpp)

target_link_libraries(another_app PRIVATE mathdll)


add_custom_command(TARGET another_app POST_BUILD

	    COMMAND ${CMAKE_COMMAND} -E copy_if_different

	        $<TARGET_FILE:mathdll>

		    $<TARGET_FILE_DIR:another_app>
	    )




