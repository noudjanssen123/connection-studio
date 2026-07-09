cmake_minimum_required(VERSION 3.22)

project(constudio)

include(Dependencies.cmake)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS TRUE)

file(GLOB_RECURSE APP_SOURCES ${CMAKE_CURRENT_SOURCE_DIR}/App/src/*.cpp)

add_executable(${CMAKE_PROJECT_NAME})
target_sources(${CMAKE_PROJECT_NAME} PRIVATE ${APP_SOURCES})
target_include_directories(${CMAKE_PROJECT_NAME} PRIVATE App/include)
target_link_libraries(${CMAKE_PROJECT_NAME} PUBLIC 
    raylib
    imgui
    spdlog
)
target_compile_options(${CMAKE_PROJECT_NAME} PRIVATE
    -Wall
    -Werror
    -Wpedantic
    -Wextra
)