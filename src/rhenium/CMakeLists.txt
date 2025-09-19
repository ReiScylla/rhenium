find_package(stduuid CONFIG REQUIRED)

add_library(rhenium INTERFACE)

target_sources(rhenium
PUBLIC
  FILE_SET HEADERS
  BASE_DIRS ${PROJECT_SOURCE_DIR}/src
  FILES
    component.h
    uuid.h
    world.h
    entity.h
)

target_link_libraries(rhenium
  INTERFACE
    stduuid
)

add_subdirectory(kinematics)

install(
TARGETS
  rhenium
  FILE_SET HEADERS)
