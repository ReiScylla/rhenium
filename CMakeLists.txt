cmake_minimum_required(VERSION 3.25)

project(rhenium
  DESCRIPTION
    "Helper function for computer physics simulations"
  VERSION
    0.0.1
  LANGUAGES
    CXX
)

include(FetchContent)

add_subdirectory(src)
add_subdirectory(examples)

enable_testing() 
add_subdirectory(tests)
