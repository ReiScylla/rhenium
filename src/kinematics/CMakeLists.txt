find_package(Eigen3 CONFIG REQUIRED)

add_library(rhenium-kinematics)
add_library(rhenium::kinematics ALIAS rhenium-kinematics)

target_sources(rhenium-kinematics
PUBLIC
${PROJECT_SOURCE_DIR}/include/rhenium/kinematics/integrate.h
${PROJECT_SOURCE_DIR}/include/rhenium/kinematics/units.h

PRIVATE
integrate.cpp
)

target_link_libraries(rhenium-kinematics
PRIVATE
  Eigen3::Eigen
  rhenium::common
)
