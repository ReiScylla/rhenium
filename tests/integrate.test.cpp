#include <gtest/gtest.h>
#include <rhenium/kinematics/integrate.h>

TEST(IntegrateTests, FunctionExists) {
  rhenium::kinematics::TrackedState state{};
  constexpr auto timeStep = 1.0;
  rhenium::kinematics::integrate(state, timeStep);
}
