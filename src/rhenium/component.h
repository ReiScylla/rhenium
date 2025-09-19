#pragma once

#include <concepts>
#include <rhenium/uuid.h>

namespace rhenium {

struct Component {};

namespace component {

template <class Type>
concept IsType = std::derived_from<Type, rhenium::Component>;

} // namespace component

} // namespace rhenium
