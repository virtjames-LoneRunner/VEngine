cmake_minimum_required(VERSION 3.16...3.28 FATAL_ERROR)

project(VCore)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(${PROJECT_NAME} STATIC
            src/renderer.cpp
            src/window.cpp
            src/shader.cpp
            src/vertexArray.cpp
            src/vertexBuffer.cpp
            src/vertexBufferLayout.cpp
            src/indexBuffer.cpp
            src/textureLoader.cpp
            src/stb_image.cpp
            )

add_library(stb_image INTERFACE)

target_include_directories(stb_image INTERFACE 
  ${CMAKE_CURRENT_SOURCE_DIR}/../vendor/stb)

target_include_directories(${PROJECT_NAME} PUBLIC include)
target_link_libraries(${PROJECT_NAME} PUBLIC glfw glad stb_image)
