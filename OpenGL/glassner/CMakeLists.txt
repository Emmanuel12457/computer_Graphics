cmake_minimum_required(VERSION 3.20)
project(glassner01 CXX)
set(CMAKE_CXX_STANDARD 20)

find_package(OpenGL REQUIRED)
find_package(glfw3 REQUIRED)
find_package(GLEW REQUIRED)

add_executable(glassner01 src/main.cpp)
target_link_libraries(glassner01 OpenGL::GL glfw GLEW::GLEW)
