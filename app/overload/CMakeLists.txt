include(FetchContent)

#source files
set(PROJECT_SOURCES
	"source.cpp"
)
set(PROJECT_HEADERS
)


# add the executable
add_executable(overload_app ${PROJECT_SOURCES} ${PROJECT_HEADERS})
target_compile_features(overload_app PUBLIC cxx_std_20)

include(gtest)
include(benchmark)
target_link_libraries(overload_app PUBLIC  GTest::gtest_main benchmark::benchmark_main)
