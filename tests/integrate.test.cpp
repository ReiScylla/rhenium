#include <gtest/gtest.h>
#include <rhenium/kinematics/integrate.h>

// Ensure that the function exists and does now cause execution to fail if all
// values are defaulted
TEST(IntegrateTests, DefaultValues) {
  rhenium::kinematics::TrackedState state{};
  constexpr double timeStep{};
  rhenium::kinematics::integrate(state, timeStep);
}
