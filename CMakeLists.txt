cmake_minimum_required(VERSION 4.2.0)

project(AutoVector)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(AutoVector main.cpp)

target_link_libraries(AutoVector PRIVATE "-lstdc++exp")