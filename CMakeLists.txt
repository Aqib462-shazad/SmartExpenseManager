
cmake_minimum_required(VERSION 3.16)

project(SmartExpenseManager VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Main application
add_executable(SmartExpenseManager
    src/main.cpp
    src/Transaction.cpp
    src/TransactionManager.cpp
    src/TransactionFactory.cpp
)

target_include_directories(SmartExpenseManager PRIVATE include)

# GoogleTest configuration
include(FetchContent)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)

FetchContent_MakeAvailable(googletest)

# GoogleTest unit testing
enable_testing()

add_executable(TransactionTests
    tests/TransactionTests.cpp
    src/Transaction.cpp
    src/TransactionFactory.cpp
)

target_include_directories(TransactionTests PRIVATE include)

target_link_libraries(TransactionTests
    PRIVATE GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(TransactionTests)
