cmake_minimum_required(VERSION 3.12)
set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
find_package(deal.II 9.5 REQUIRED HINTS ${DEAL_II_DIR} $ENV{DEAL_II_DIR}
  /u/sw/toolchains/gcc-glibc/11.2.0/pkgs/dealii/9.5.1)
deal_ii_initialize_cached_variables()
project(cardiac_mesh LANGUAGES CXX)

add_executable(cardiac_mesh src/main.cpp src/cardiac.cpp)
deal_ii_setup_target(cardiac_mesh)
