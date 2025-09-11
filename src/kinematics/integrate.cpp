#include <rhenium/kinematics/integrate.h>

using rhenium::kinematics::TrackedState;

///
/// \brief Integrate position over specified time, modifying in-place.
/// Calculation use Verlet Integration and need the current and previous state.
///
void rhenium::kinematics::integrate(TrackedState& state, double timeStep) {
  // Calculations used found at
  // https://en.wikipedia.org/wiki/Verlet_integration.
  const auto newPosition = 2.0 * state.currentPosition -
                           state.previousPosition * timeStep +
                           0.5 * state.acceleration * timeStep * timeStep;

  state.previousPosition = state.currentPosition;
  state.currentPosition = newPosition;
}
