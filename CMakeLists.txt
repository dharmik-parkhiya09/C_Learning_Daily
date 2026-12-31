
cmake_minimum_required(VERSION 3.20)

project(C_Practice C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS
        "${CMAKE_SOURCE_DIR}/*.c")

foreach(SOURCE ${SOURCES})

    if(SOURCE MATCHES "/(cmake-build[^/]*|build|CMakeFiles)/")
        continue()
    endif()

    file(RELATIVE_PATH NAME "${CMAKE_SOURCE_DIR}" "${SOURCE}")

    string(REGEX REPLACE "\\.c$" "" NAME "${NAME}")
    string(REPLACE "/" "_" NAME "${NAME}")
    string(REPLACE " " "_" NAME "${NAME}")

    add_executable(${NAME} "${SOURCE}"
            Pointers/pointers_Extra.c)

endforeach()
