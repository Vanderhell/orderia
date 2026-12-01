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
| GCC 16.1.0 | Debug | 117/117 PASS |
| GCC 16.1.0 | Release | 117/117 PASS |
| MSVC 19.42 | Release | 117/117 PASS |
| Clang 22.1.8 | Debug | 115/115 PASS on the preceding test revision |
| Clang 22.1.8 | Release | 115/115 PASS on the preceding test revision |

All 51 public APIs have enabled direct calls. The tests include deterministic differential cases and boundary/error checks for the covered functions. The result counts include public-header checks and test programs; they are not a measure of mathematical exhaustiveness.

Installed C and C++ package consumers passed. A selected-source C99 consumer and whole-archive static link also passed.

AddressSanitizer and UndefinedBehaviorSanitizer: NOT RUN. ESP32-S3 API validation: HW NOT VERIFIED. Per-API cycles and isolated flash, static RAM, and stack: NOT MEASURED.