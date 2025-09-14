find_package(Eigen3 CONFIG REQUIRED)

add_library(rhenium-kinematics)
add_library(rhenium::kinematics ALIAS rhenium-kinematics)

target_sources(rhenium-kinematics
PRIVATE
  integrate.cpp

PUBLIC
  FILE_SET HEADERS
  BASE_DIRS ${PROJECT_SOURCE_DIR}/include
  FILES
    ${PROJECT_SOURCE_DIR}/include/rhenium/kinematics/integrate.h
    ${PROJECT_SOURCE_DIR}/include/rhenium/kinematics/units.h

)

target_link_libraries(rhenium-kinematics
PRIVATE
  Eigen3::Eigen 
)

install(
TARGETS
  rhenium-kinematics
  FILE_SET HEADERS)

