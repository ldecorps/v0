cmake_minimum_required(VERSION 3.10)
project(hello VERSION 1.0 LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

option(BUILD_TESTS "Build tests (ON/OFF)" ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Build a library from the core `hello` implementation and link both the
# production binary and the unit test against it to avoid duplicating source
# compilation.
add_library(hello_lib STATIC hello.c)
target_include_directories(hello_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

# Production executable
add_executable(hello main.c)
target_link_libraries(hello PRIVATE hello_lib)

if(BUILD_TESTS)
  add_executable(test_hello test_hello.c)
  target_link_libraries(test_hello PRIVATE hello_lib)
  enable_testing()
  add_test(NAME check_hello COMMAND test_hello)
endif()

if(BUILD_TESTS)
  add_custom_target(run_tests
    DEPENDS test_hello
    COMMAND ${CMAKE_CTEST_COMMAND} --output-on-failure
  )
  add_dependencies(hello run_tests)
endif()

install(TARGETS hello RUNTIME DESTINATION bin)
if(BUILD_TESTS)
  install(TARGETS test_hello RUNTIME DESTINATION bin)
endif()
