FetchContent_Declare(
  eigen
  GIT_REPOSITORY https://gitlab.com/libeigen/eigen.git
  GIT_TAG 3.4.1
)

FetchContent_MakeAvailable(eigen)

add_library(rhenium-kinematics)
add_library(rhenium::kinematics ALIAS rhenium-kinematics)

target_sources(rhenium-kinematics
PRIVATE
  integrate.cpp

PUBLIC
  FILE_SET HEADERS
  BASE_DIRS ${PROJECT_SOURCE_DIR}/src
  FILES
    integrate.h
    units.h

)

target_link_libraries(rhenium-kinematics
PRIVATE
  Eigen3::Eigen
)

install(
TARGETS
  rhenium-kinematics
  FILE_SET HEADERS)
