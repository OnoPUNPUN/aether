
cmake_minimum_required(VERSION 3.20)

project(AETHER LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(raylib REQUIRED)

add_executable(aether
    src/main.cpp
)

target_link_libraries(aether PRIVATE raylib)
