cmake_minimum_required(VERSION 3.15)

project(C_RAYTRACER LANGUAGES CXX C)

set(CMAKE_CXX_STANDART 17)
set(CMAKE_CXX_STANDART_REQUIRED ON)
find_package(raylib REQUIRED)

add_executable(C_RAYTRACER src/main.cpp)
target_link_libraries(C_RAYTRACER raylib)

    
