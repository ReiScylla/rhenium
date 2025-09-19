#pragma once

#include <optional>
#include <rhenium/component.h>
#include <rhenium/entity.h>
#include <rhenium/uuid.h>
#include <tuple>
#include <unordered_map>

namespace rhenium {

template <typename... Components>
  requires(rhenium::component::IsType<Components> && ...)
class World {
public:
  World() = default;

  World(const World& other) = delete;
  World& operator=(const World& other) = delete;

  World(World&& other) noexcept = delete;
  World& operator=(World&& other) noexcept = delete;

  template <typename... EntityComponents>
    requires(rhenium::component::IsType<EntityComponents> && ...)
  [[nodiscard]] rhenium::Entity populate() {
    const auto uuid = rhenium::uuid::Generate();

    // Use c++17 fold expression to default construct one of every type for
    // each provided for the entity.
    ((std::get<std::optional<std::reference_wrapper<EntityComponents>>>(
          entityReferences[uuid]) =
          std::get<std::vector<std::pair<rhenium::Uuid, EntityComponents>>>(
              components)
              .emplace_back()
              .second),
     ...);

    return Entity{uuid};
  }

  template <typename Component>
    requires(rhenium::component::IsType<Component>)
  [[nodiscard]] std::optional<std::reference_wrapper<Component>>
  getComponent(const rhenium::Entity& entity) {
    auto component = std::get<std::optional<std::reference_wrapper<Component>>>(
        this->entityReferences.at(entity.uuid));
    return component;
  }

private:
  // Container of entity components, where all similar components are
  // contiguously stored and can be aggregated by uuid.
  std::tuple<std::vector<std::pair<rhenium::Uuid, Components>>...> components{};

  // Container of references to entities for quick lookup.
  std::unordered_map<
      rhenium::Uuid,
      //
      // std::optional is used to work around the inability to instantiate a
      // tuple with not all of its fields provided at construction.
      //
      // std::reference_wrapper is used to avoid data duplication. The given
      // reference are stored in the 'components' container.
      //
      std::tuple<std::optional<std::reference_wrapper<Components>>...>>
      entityReferences{};
};

} // namespace rhenium
