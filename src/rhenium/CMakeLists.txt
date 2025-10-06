FetchContent_Declare(
  stduuid
  GIT_REPOSITORY https://github.com/mariusbancila/stduuid.git
  GIT_TAG v1.2.3
)
FetchContent_MakeAvailable(stduuid)

find_library(UUID_LIBRARY uuid)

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
    ${UUID_LIBRARY}
)

add_subdirectory(kinematics)

install(
TARGETS
  rhenium
  FILE_SET HEADERS)
