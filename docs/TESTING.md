# Testing

## Run the test suite

```sh
cmake -S . -B build -DORDERIA_BUILD_TESTS=ON -DORDERIA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
```

Use a separate build directory and CMAKE_BUILD_TYPE=Release for optimized validation. The test targets keep checks active in Release.

## Recorded host results

| Compiler | Configuration | CTest result |
|---|---|---:|
| GCC 16.1.0 | Debug | 120/120 PASS |
| GCC 16.1.0 | Release | 120/120 PASS |
| MSVC 19.42 | Debug | 120/120 PASS |
| MSVC 19.42 | Release | 120/120 PASS |
| Clang 22.1.8 | Debug | 120/120 PASS |
| Clang 22.1.8 | Release | 120/120 PASS |

All 51 public APIs have enabled direct calls. The tests include deterministic differential cases and boundary/error checks for the covered functions. The result counts include public-header checks and test programs; they are not a measure of mathematical exhaustiveness.

Installed C and C++ package consumers passed. A selected-source C99 consumer and whole-archive static link also passed.

AddressSanitizer and UndefinedBehaviorSanitizer: NOT RUN. ESP32-S3 API validation: HW NOT VERIFIED. Per-API cycles and isolated flash, static RAM, and stack: NOT MEASURED.

## Sorted-array operations

`orderia_unique_sorted_count_i32`, `orderia_dedup_sorted_i32` and `orderia_sorted_gap_max_i32` have explicit checks that remain active in Release. The tests cover exhaustive arrays of lengths 0 through 8 over a five-value domain, 200,000 deterministic full-width input arrays per API, `INT32_MIN`/`INT32_MAX`, duplicate plateaus, empty input, NULL parameters and failure preservation. References use a quadratic distinct-value model for count/dedup and unsigned modulo subtraction for the full-width adjacent-gap result.

The recorded 120/120 results above were obtained after these tests were updated, with the archived oracle test suite enabled in each configuration.
