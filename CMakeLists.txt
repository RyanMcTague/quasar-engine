cmake_minimum_required(VERSION 3.28)

set(CMAKE_CXX_STANDARD 20)

set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_CXX_EXTENSIONS OFF)

project(Quasar VERSION 1.0)

include(FetchContent)

FetchContent_Declare(
  fmt
  GIT_REPOSITORY https://github.com/fmtlib/fmt.git
  GIT_TAG        12.1.0
)
FetchContent_MakeAvailable(fmt)

FetchContent_Declare(
  spdlog
  GIT_REPOSITORY https://github.com/gabime/spdlog.git
  GIT_TAG        v1.17.0
)
FetchContent_MakeAvailable(spdlog)


add_executable(Quasar 
  include/quasar/core/base.h
  include/quasar/core/assert.h
  include/quasar/core/logger.h
  include/quasar/quasar.h

  src/logger.cpp
  src/main.cpp
)

target_include_directories(Quasar PUBLIC include)

target_link_libraries(Quasar PUBLIC fmt::fmt spdlog::spdlog)
