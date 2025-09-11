#pragma once

#include <rhenium/kinematics/units.h>

namespace rhenium::kinematics {
struct TrackedState {
  rhenium::kinematics::units::Position currentPosition{};
  rhenium::kinematics::units::Position previousPosition{};
  rhenium::kinematics::units::Position acceleration{};
};

void integrate(TrackedState& state, double timestep);
} // namespace rhenium::kinematics
