cmake_minimum_required(VERSION 3.16...3.28 FATAL_ERROR)
project(VEngine)

# GLFW Specifics
set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)

add_subdirectory(vendor/glfw)
add_subdirectory(vendor/glad)

add_subdirectory(VApplication)
add_subdirectory(VGraphics)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
