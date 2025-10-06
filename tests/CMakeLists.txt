FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG 9706f75b8f91c52a3840cf5d878a7f37ea10ef00
  FIND_PACKAGE_ARGS NAMES GTest
)

FetchContent_MakeAvailable(googletest)

include(GoogleTest)

add_executable(rhenium-tests)

target_sources(rhenium-tests
PRIVATE
  integrate.test.cpp
)

target_link_libraries(rhenium-tests
PRIVATE
  rhenium::kinematics
  GTest::gtest_main
)

gtest_discover_tests(rhenium-tests)

set_tests_properties(PROPERTIES TIMEOUT 10)
