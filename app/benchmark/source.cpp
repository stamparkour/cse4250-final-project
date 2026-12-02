#include <benchmark/benchmark.h>
#include <vector>

static void pass_by_ref(const std::vector<int>& target) {
	benchmark::DoNotOptimize(target);
}

static void PassByReference(benchmark::State& state) {
	int length = state.range(0);

	std::vector<int> vec{};
	vec.resize(length);

	for (auto _ : state) {
		pass_by_ref(vec);
	}
}
BENCHMARK(PassByReference)->Range(8, 8192);

static void pass_by_val(std::vector<int> target) {
	benchmark::DoNotOptimize(target);
}

static void PassByValue(benchmark::State& state) {
	int length = state.range(0);

	std::vector<int> vec{};
	vec.resize(length);

	for (auto _ : state) {
		pass_by_val(vec);
	}
}
BENCHMARK(PassByValue)->Range(8, 8192);

BENCHMARK_MAIN();