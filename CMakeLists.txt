cmake_minimum_required(VERSION 3.20)

project(C_Practice C)

set(CMAKE_C_STANDARD 17)

file(GLOB SOURCES CONFIGURE_DEPENDS "*.c")

foreach(SOURCE ${SOURCES})
    get_filename_component(NAME ${SOURCE} NAME_WE)
    add_executable(${NAME} "${SOURCE}"
            pointers.c)
endforeach()