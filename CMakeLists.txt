cmake_minimum_required(VERSION 3.15)

project(png_viewer)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(png_viewer main.c)

target_link_libraries(png_viewer PRIVATE opengl32)

if(MSVC)
	add_compile_options(/utf8)
endif()
