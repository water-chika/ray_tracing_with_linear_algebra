cmake_minimum_required(VERSION 3.20)

project(ray_tracing)

add_subdirectory(linear_algebra)

add_executable(ray_tracing
    main.cpp
)

target_link_libraries(ray_tracing PUBLIC linear_algebra)
