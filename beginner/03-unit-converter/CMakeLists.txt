cmake_minimum_required(VERSION 3.20)

project(convert
    VERSION 1.0.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(convert
    src/main.cpp
    src/convert.cpp
)

target_include_directories(convert
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

if(MSVC)
    target_compile_options(convert PRIVATE /W4)
else()
    target_compile_options(convert PRIVATE
        -Wall
        -Wextra
        -Wpedantic
    )
endif()