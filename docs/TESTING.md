# Orderia testing and audit status

## Public inventory

- **53/53 implemented public APIs** are declared under `include/orderia/` and have a direct call in an enabled root or preserved module CTest source.
- The earlier count of 54 included a popcount support declaration. That routine is now a private rank helper and is not installed as a public API.
- Four preserved module tests target signed-offset functions not implemented by Orderia; they remain preserved but are not registered against this library.
- Normalized comparison of original and migrated production bodies: **53/53 unchanged**, allowing for namespace/header renaming and the private popcount symbol rename. No algorithm change was made.

## Executed host evidence

- GCC 16.1.0 (MinGW x64), strict C99 warnings: Debug **117/117 PASS**, Release **117/117 PASS**.
- Clang 22.1.8, `x86_64-w64-windows-gnu` target, strict warnings: Debug **117/117 PASS**, Release **117/117 PASS**.
- MSVC 19.42.34444.0, strict warnings: Debug **117/117 PASS**, Release **117/117 PASS**.
- Preserved module implementation compile target: PASS under GCC, Clang and MSVC in Debug/Release configurations.
- Installed C and C++ `find_package(Orderia CONFIG REQUIRED)` consumers linked and executed successfully.
- GCC ASan/UBSan: **NOT RUN**; available MinGW installation has no `libasan` or `libubsan` runtime.
- Clang ASan/UBSan: **NOT RUN**; local ClangCL could not link the required compatible sanitizer runtime with the available CRT. These are not sanitizer passes.
- ESP32-S3 current API revision: **HW NOT VERIFIED**. Per-API cycles and isolated flash/RAM/stack: **NOT MEASURED**.
- Exact-commit GitHub Actions: pending after push.

All 53 public headers compile independently, and all headers compile together in C++. `tests/missing_api_coverage.c` directly exercises the 14 APIs that previously had no direct test call, with boundary, invalid-input, output-preservation, in-place, and known-answer checks where applicable. Test checks remain active in Release.

## Reproduce

```sh
cmake -S . -B build -DORDERIA_BUILD_TESTS=ON -DORDERIA_BUILD_ARCHIVED_TESTS=ON -DORDERIA_BUILD_MODULE_SOURCE_CHECKS=ON -DORDERIA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
```

## Limitations

Passing direct-call checks and deterministic tests do not prove exhaustive correctness. Full independent mathematical contract review, current hardware verification, and sanitizer execution remain open.
Direct C translation-unit integration was compiled and executed using `src/sort2_i32.c` alone. A whole-archive static link also passed. `nm` found 54 global definitions (53 public APIs plus the private rank helper), no duplicate names, and no `pc_`-prefixed exported definitions.
- Exact final source commit `ba1e1d4a15b061bd5105cef9534481965e7f9c37`: GitHub Actions run [45804100698](https://github.com/Vanderhell/orderia/actions/runs/45804100698) has 8/8 jobs marked failed before starting. Check-run annotations explicitly cite account payment/spending-limit status; no remote workflow step or test executed.
