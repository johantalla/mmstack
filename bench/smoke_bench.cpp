// Placeholder so the benchmark setup has something to run. Delete it once real
// benchmarks exist.
#include <benchmark/benchmark.h>

#include <numeric>
#include <vector>

static void BM_SumVector(benchmark::State& state) {
  const std::vector<int> values(1024, 1);
  for (auto _ : state) {
    benchmark::DoNotOptimize(std::accumulate(values.begin(), values.end(), 0));
  }
}
BENCHMARK(BM_SumVector);
