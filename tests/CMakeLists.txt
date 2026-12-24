add_executable(mm_tests
  smoke_test.cpp)
target_link_libraries(mm_tests PRIVATE mm GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(mm_tests)
