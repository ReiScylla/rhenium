cmake_minimum_required(VERSION 3.25)

project(rhenium
  DESCRIPTION "Helper function for computer physics simulations"
  VERSION 0.0.1
)

enable_testing()

add_library(rhenium-common INTERFACE)
add_library(rhenium::common ALIAS rhenium-common)
target_include_directories(rhenium-common INTERFACE
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_subdirectory(src)

enable_testing() 
add_subdirectory(tests)
