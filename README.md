# CSE4250 Final Project

## Build 

make sure you have installed:
- [cmake (>3.30)](https://cmake.org/download/)
- C++20 compiler

run 
``` sh
cmake -B build
cmake --build build -t benchmark_app overload_app
```

The executable will be located in `./build/bin/`

There are no command line arguments.

## Benchmarking Pass by Value vs. Pass by Reference

![](docs/console_output.png)

The number in the leftmost column represents the array size used for the benchmark.

The CPU column represents the amount of time to run each benchmark.

## Overloading off of Pass By Reference and Pass by Value Result

![](docs/console_output_overload.png)

run1 takes the pass-by-value-result overload. 

run2 takes the pass-by-refernce overload. 