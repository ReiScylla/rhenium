// Ignore warnings caused by gtest.
#if defined(__clang__)
# pragma clang diagnostic push
# pragma clang diagnostic ignored "-Wcharacter-conversion"
#endif

#include <gtest/gtest.h>

#if defined(__clang__)
# pragma clang diagnostic pop
#endif

#include <rhenium/kinematics/integrate.h>

// Ensure that the function exists and does now cause executioSYSTEMn to fail if all
// values are defaulted
TEST(IntegrateTests, DefaultValues) {
  rhenium::kinematics::TrackedState state{};
  constexpr double timeStep{};
  EXPECT_NO_FATAL_FAILURE(rhenium::kinematics::integrate(state, timeStep));
}

TEST(IntegrateTests, ModifyVelocity) {

  using rhenium::kinematics::integrate;
  using rhenium::kinematics::TrackedState;

  TrackedState state{.previousPosition{0.0, 0.0},
                     .currentPosition{0.0, 1.0},
                     .acceleration{0.0, 0.0}};
  constexpr auto timeStep = 1.0;

  integrate(state, timeStep);

  constexpr std::array<double, 2> expectedPosition{0.0, 2.0};
  EXPECT_EQ(state.currentPosition, expectedPosition);
}

TEST(IntegrateTests, ModifyAcceleration) {}
