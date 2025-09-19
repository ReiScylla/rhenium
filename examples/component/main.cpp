#include <iostream>
#include <rhenium/component.h>
#include <rhenium/entity.h>
#include <rhenium/world.h>

struct Position : rhenium::Component {
  double x{};
  double y{};
};

struct Mass : rhenium::Component {
  double value{};
};

int main() {
  rhenium::World<Position, Mass> world{};

  const auto entity = world.populate<Position>();
  auto component = world.getComponent<Position>(entity);

  std::cout << component.value().get().x << std::endl;

  component.value().get().x = 2;

  std::cout << component.value().get().x << std::endl;

  std::ignore = component;

  return 0;
}
