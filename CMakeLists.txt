cmake_minimum_required(VERSION 3.16...3.28 FATAL_ERROR)
project(VEngine)

# GLFW Specifics
set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)

# Force all executables to be output to the base 'build' directory
# set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
# Optional: Do the same for libraries (static/shared) if you want them in the root too
# set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
# set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

add_subdirectory(vendor/glfw)
add_subdirectory(vendor/glad)

add_subdirectory(VApplication)
add_subdirectory(VGraphics)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
