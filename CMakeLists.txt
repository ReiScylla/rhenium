cmake_minimum_required(VERSION 3.25)

project(rhenium)

include(CPack)

enable_testing()

add_library(rhenium-common INTERFACE)
add_library(rhenium::common ALIAS rhenium-common)
target_include_directories(rhenium-common INTERFACE
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_subdirectory(src)

enable_testing() 
add_subdirectory(tests)
