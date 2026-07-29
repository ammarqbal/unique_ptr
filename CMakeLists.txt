cmake_minimum_required(VERSION 3.20)
project(unique_pointer LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(SOURCES
    src/main.cpp
)
set(HEADERS
    include/unique_ptr.hpp
)
add_executable(unique_ptr
  ${SOURCES}
  ${HEADERS}
)
target_include_directories(unique_ptr
    PRIVATE
        include
)
if(MSVC)
    target_compile_options(unique_ptr PRIVATE /W4)
else()
    target_compile_options(unique_ptr PRIVATE
        -Wall
        -Wextra
        -Wpedantic
    )
endif()
