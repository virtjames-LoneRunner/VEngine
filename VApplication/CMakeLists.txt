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

# Copy shaders and textures to build folder
set(ASSET_SRC_DIR "${CMAKE_CURRENT_SOURCE_DIR}/res")
set(ASSET_DEST_DIR "$<TARGET_FILE_DIR:${PROJECT_NAME}>/res")
add_custom_target(UpdateAssets ALL
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        "${ASSET_SRC_DIR}"
        "${ASSET_DEST_DIR}"
    COMMENT "[UPDATE] Syncing res/ folder to build directory"
)
add_dependencies(${PROJECT_NAME} UpdateAssets)

# add_custom_command(
#   TARGET ${PROJECT_NAME} POST_BUILD
#   COMMAND ${CMAKE_COMMAND} -E copy_directory
#           "${CMAKE_CURRENT_SOURCE_DIR}/res/shaders/"
#           "${CMAKE_CURRENT_BINARY_DIR}/res/shaders"
#   COMMENT "[INFO] Copying shaders to build directory..."
# )

