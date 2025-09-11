find_package(GTest)
include(GoogleTest)

add_executable(rhenium-tests)

target_sources(rhenium-tests
PRIVATE
  integrate.test.cpp
)

target_link_libraries(rhenium-tests
PRIVATE
  rhenium::common
  rhenium::kinematics
  GTest::gtest_main
)

gtest_discover_tests(rhenium-tests)

set_tests_properties(PROPERTIES TIMEOUT 10)
