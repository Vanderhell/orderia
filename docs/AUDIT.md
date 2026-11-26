# Orderia audit register

## Verified migration work

- 53 implemented public callable APIs now use the `orderia_` namespace and live in `include/orderia/`.
- The earlier count of 54 included a rank-support popcount function. It is now private under `src/internal/` and excluded from the public headers and install surface.
- Normalized comparison against the pre-migration revision: **53/53 production implementations unchanged** after namespace/header and private-helper renaming.
- Direct test-call scan: **53/53 APIs**.
- GCC 16.1.0, Clang 22.1.8 GNU target, and MSVC 19.42 Debug/Release: **117/117 CTest PASS** for each configuration.
- C and C++ package consumers using installed `Orderia::Orderia` target: PASS.
- Preserved module implementation sources compile under all three host compilers.

## Confirmed productization issues addressed

- Historical flat/`roundmath` declarations were replaced by library-namespaced public headers.
- The private popcount dependency used by rank was moved behind an internal header; the algorithm body was retained.
- CMake now uses unique `ORDERIA_*` options, explicit production sources, `Orderia::Orderia`, target-local strict flags, install/export rules and `find_package()` configuration.
- Four archived signed-offset tests refer to functions outside Orderia's implemented API and are not incorrectly linked or counted.
- The added direct test covers the 14 previously untested public APIs.

## Remaining validation

- ASan/UBSan: **NOT RUN**. Local MinGW GCC lacks sanitizer libraries; the installed ClangCL sanitizer runtime did not link with the selected CRT.
- Remote Actions for the final pushed commit: pending. Prior account billing restrictions blocked Actions from starting on other repositories.
- Current ESP32-S3, per-API timing, isolated flash/RAM and stack: **NOT VERIFIED / NOT MEASURED**.
- The complete independent contract review and cross-library ownership/integration audit remain open.
- Direct one-module C99 source integration (`sort2_i32.c`) compiled and executed; whole-archive link passed.
- Static archive symbol inspection found 54 definitions (53 public plus one private helper), zero duplicate definitions, and no exported `pc_` symbols.
- Exact source commit `ba1e1d4a15b061bd5105cef9534481965e7f9c37`, Actions run `45804100698`: 8/8 jobs had no steps and were prevented from starting by the account payment/spending-limit restriction, confirmed from GitHub annotations. This is an execution blocker, not a remote test failure.
