cmake_minimum_required(VERSION 3.16)

project(crypto)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED TRUE)
set(CMAKE_C_EXTENSIONS OFF)

set(${PROJECT_NAME}_INSTALL_DIR ${CMAKE_CURRENT_LIST_DIR}/bin)
set(CMAKE_CURRENT_BINARY_DIR ${${PROJECT_NAME}_INSTALL_DIR})
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${${PROJECT_NAME}_INSTALL_DIR})

add_subdirectory(res)
add_subdirectory(in)
add_subdirectory(src)
