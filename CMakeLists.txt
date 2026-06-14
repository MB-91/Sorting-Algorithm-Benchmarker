cmake_minimum_required(VERSION 3.10)
project(SortingAlgorithmBenchmarker VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include directory
include_directories(${CMAKE_SOURCE_DIR}/include)

# Source files
set(SOURCES
    src/DatasetGenerator.cpp
    src/Benchmarker.cpp
)

# Executable
add_executable(run_benchmark benchmark/main.cpp ${SOURCES})
