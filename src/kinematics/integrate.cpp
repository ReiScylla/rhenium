#include <armadillo>
#include <rhenium/kinematics/integrate.h>

///
/// \brief Integrate position over specified time, modifying in-place.
/// Calculation use Verlet Integration and need the current and previous state.
///
void rhenium::kinematics::integrate(TrackedState& state, double timeStep) {
  // Calculations used found at
  // https://en.wikipedia.org/wiki/Verlet_integration.

  using rhenium::kinematics::TrackedState;
  using Vector2d = arma::vec;

  // Avoid allocating memory and directly access the data under the hood.
  constexpr auto allocateData = false;

  auto currentPosition =
      Vector2d(state.currentPosition.data(), 2, allocateData);
  auto previousPosition =
      Vector2d(state.previousPosition.data(), 2, allocateData);
  const auto acceleration =
      Vector2d(state.acceleration.data(), 2, allocateData);

  const Vector2d newPosition = 2.0 * currentPosition - previousPosition +
                               acceleration * timeStep * timeStep;

  previousPosition = currentPosition;
  currentPosition = newPosition;
}
