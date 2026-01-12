cmake_minimum_required(VERSION 3.16...3.28 FATAL_ERROR)

project(VGraphics)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(VGraphics STATIC
            src/renderer.cpp
            src/window.cpp
            src/shader.cpp
            src/vertexArray.cpp
            src/vertexBuffer.cpp
            src/vertexBufferLayout.cpp
            src/indexBuffer.cpp
            )

target_include_directories(VGraphics PUBLIC include)
target_link_libraries(VGraphics PUBLIC glfw glad)
