add_executable(mm_bench
  smoke_bench.cpp)
target_link_libraries(mm_bench PRIVATE mm benchmark::benchmark_main)
