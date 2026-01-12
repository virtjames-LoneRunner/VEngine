cmake_minimum_required(VERSION 3.16...3.28 FATAL_ERROR)

project(VApplication)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(SOURCES
    src/main.cpp 
    src/application.cpp
)

add_executable(${PROJECT_NAME} ${SOURCES})
  
target_include_directories(${PROJECT_NAME} PUBLIC include)
target_include_directories(${PROJECT_NAME} PRIVATE VGraphics)

target_link_libraries(${PROJECT_NAME} PUBLIC VGraphics)

# Copy shaders to build folder
add_custom_command(
  TARGET ${PROJECT_NAME} POST_BUILD
  COMMAND ${CMAKE_COMMAND} -E copy_directory
          "${CMAKE_CURRENT_SOURCE_DIR}/res/shaders"
          "${CMAKE_CURRENT_BINARY_DIR}/res/shaders"
  COMMENT "[INFO] Copying shaders to build directory..."
)
