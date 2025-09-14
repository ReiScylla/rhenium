#include <Eigen/Core>
#include <rhenium/kinematics/integrate.h>

///
/// \brief Integrate position over specified time, modifying in-place.
/// Calculation use Verlet Integration and need the current and previous state.
///
void rhenium::kinematics::integrate(TrackedState& state, double timeStep) {
  // Calculations used found at
  // https://en.wikipedia.org/wiki/Verlet_integration.

  using Eigen::Map;
  using Eigen::Vector2d;
  using rhenium::kinematics::TrackedState;

  const auto currentPosition = Map<Vector2d>(state.currentPosition.data());
  const auto previousPosition = Map<Vector2d>(state.previousPosition.data());
  const auto acceleration = Map<Vector2d>(state.acceleration.data());

  const auto newPosition = 2.0 * currentPosition - previousPosition * timeStep +
                           0.5 * acceleration * timeStep * timeStep;

  state.previousPosition = state.currentPosition;
  state.currentPosition = std::array<double, 2>{newPosition[0], newPosition[1]};
}
