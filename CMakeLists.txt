cmake_minimum_required(VERSION 3.10)

# Project name
project(AutomaticTransmissionControl)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Add source files
file(GLOB_RECURSE SOURCES "src/*.cpp")

# Add executable
add_executable(AutomaticTransmissionControl ${SOURCES})

# Now specify include directories (AFTER the target exists)
target_include_directories(AutomaticTransmissionControl
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Output info message
message(STATUS "Building AutomaticTransmissionControl with sources: ${SOURCES}")

# Add tests (optional, ignored for now)
# enable_testing()
# add_subdirectory(tests)
