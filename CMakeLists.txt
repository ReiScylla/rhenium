cmake_minimum_required(VERSION 3.25)

project(rhenium)

enable_testing()

add_library(rhenium-common INTERFACE)
add_library(rhenium::common ALIAS rhenium-common)
target_include_directories(rhenium-common INTERFACE
  ${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_subdirectory(src)
add_subdirectory(tests)
