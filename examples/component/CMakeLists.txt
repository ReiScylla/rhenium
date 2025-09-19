add_executable(example-component)

target_sources(example-component
PRIVATE
  main.cpp
)

target_link_libraries(example-component
  PRIVATE
  rhenium
)
