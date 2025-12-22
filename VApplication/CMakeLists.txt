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
