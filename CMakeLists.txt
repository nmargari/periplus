cmake_minimum_required(VERSION 3.25)

project(periplus
    VERSION 0.1.0
    DESCRIPTION "Hardware-agnostic mission planning framework for UxVs"
    LANGUAGES CXX)

# ---- Language standard ----
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# compile_commands.json for editors and clang tooling
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Default to Debug when no build type is given
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

# ---- Build options ----
option(PERIPLUS_BUILD_TESTS "Build the unit tests" ON)
option(PERIPLUS_WITH_MAVSDK "Build HAL Adapter MAVLink (MAVLink via MAVSDK)" OFF)
option(PERIPLUS_WITH_ROS2 "Build HAL Adapter ROS2 (ROS2 / Nav2)" OFF)

# ---- Compiler warnings ----
add_library(periplus_warnings INTERFACE)
add_library(periplus::warnings ALIAS periplus_warnings)
target_compile_options(periplus_warnings INTERFACE -Wall -Wextra -Wpedantic -Wshadow)

# ---- Layers ----
add_subdirectory(core)

if(PERIPLUS_WITH_MAVSDK)
    message(FATAL_ERROR "PERIPLUS_WITH_MAVSDK: Adapter MAVLink is not implemented yet")
endif()

if(PERIPLUS_WITH_ROS2)
    message(FATAL_ERROR "PERIPLUS_WITH_ROS2: Adapter ROS2 is not implemented yet")
endif()

# ---- Tests ----
if(PERIPLUS_BUILD_TESTS)
    enable_testing()

    include(FetchContent)
    FetchContent_Declare(googletest
        GIT_REPOSITORY https://github.com/google/googletest.github
        GIT_TAG 063de7e9578f82b369302001269680b4b1553359 # v1.18.0
        SYSTEM)
    set(INSTALL_GTEST OFF CACHE BOOL "" FORCE)
    FetchContent_MakeAvailable(googletest)

    add_subdirectory(tests)
endif()
