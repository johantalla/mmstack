#include <chrono>
#include <cstdio>
#include <thread>
#include <x86intrin.h>

int main() {
  const auto t0 = std::chrono::steady_clock::now();
  const auto c0 = __rdtsc();

  std::this_thread::sleep_for(std::chrono::milliseconds(100));

  const auto t1 = std::chrono::steady_clock::now();
  const auto c1 = __rdtsc();

  const double ticks = static_cast<double>(c1 - c0);

  const auto ticks_per_nanosec =
      ticks / std::chrono::duration<double, std::nano>(t1 - t0).count();
  std::printf("Ticks per nanosecond: %f\n", ticks_per_nanosec);
}