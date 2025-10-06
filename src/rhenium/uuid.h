#pragma once

#define UUID_SYSTEM_GENERATOR 1
#include <uuid.h>

#include <array>
#include <span>
#include <string>

namespace rhenium {

using Uuid = uuids::uuid;

namespace uuid {

Uuid Generate() {
  auto uuid = uuids::uuid_system_generator{}();
  return uuid;
}

} // namespace uuid

} // namespace rhenium
