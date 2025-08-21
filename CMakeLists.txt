cmake_minimum_required(VERSION 3.20)
project(e2e_phy_template CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Business library
add_library(hello src/hello.cpp)
target_include_directories(hello PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

# Enable testing
include(CTest)

# Fetch GoogleTest
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
set(INSTALL_GTEST OFF CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Test executable
add_executable(hello_test tests/hello_test.cpp)
target_link_libraries(hello_test PRIVATE hello gtest_main)

# Discover tests
include(GoogleTest)
gtest_discover_tests(hello_test)
