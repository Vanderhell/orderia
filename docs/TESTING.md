# Orderia testing and audit status

## Public inventory

- **51/51 implemented public APIs** are declared under `include/orderia/` and have a direct call in an enabled root or preserved module CTest source.
- Checked `int64_t` addition and multiplication are private support for the two polynomial APIs; their original primary public operations remain in the owning arithmetic library. Their failure/overflow behavior is exercised transitively by the Orderia polynomial tests and independently by the owner's direct API tests.
- The earlier count of 54 included a popcount support declaration. That routine is now a private rank helper and is not installed as a public API.
- Four preserved module tests target signed-offset functions not implemented by Orderia; they remain preserved but are not registered against this library.
- Normalized comparison of original and migrated primary production bodies: **51/51 unchanged**, allowing for namespace/header renaming and private helper localization. No primary algorithm changed.

## Executed host evidence

- Added `monotonic_differential.c` for nonincreasing, strict-decreasing and strict-increasing predicates. Its independent pairwise reference checks empty/null behavior, all 3^3 small tuples, all 5^3 selected extreme tuples and 100,000 fixed-seed sequences of length 0..16. GCC 16.1.0 strict C99 Debug and Release full-suite CTest passed 120/120 in each configuration after this addition and the public symbol/header migration.
- The pre-release rename removed `_experiment` from 16 verified APIs and headers. On the resulting source revision GCC 16.1.0 strict C99 Debug and Release each passed **120/120** full-suite tests, including preserved oracle tests. The installed package also passed independent C and C++ `find_package()` consumers (**2/2**). These are current-revision GCC results; prior Clang/MSVC results apply to the prior naming revision only.
- Current selector-family revision: GCC 16.1.0, Windows x64, Ninja, strict warnings, Debug and Release with archived oracle tests enabled: **119/119 CTest PASS** in each configuration. `order_selection_differential.c` covers four argmin/argmax functions with exhaustive small and boundary tuples, `INT32_MIN`/`INT32_MAX`, and 100,000 fixed-seed full-width tuples per arity. `selection_family_differential.c` covers nine additional APIs with an independent unsigned-magnitude reference, stable pairwise rank model, insertion-sorted reference arrays, boundary tuples, invalid-input/output-preservation checks and 100,000 fixed-seed full-width tuples. Test checks remain active in Release.

- After moving the preserved module tree, GCC 16.1.0 (MinGW x64), Clang 22.1.8 (GNU Windows target), and MSVC 19.42.34444.0 each passed Debug and Release: **115/115 CTest tests** in every configuration (2026-11-30).
- Preserved module implementation compile target: PASS under GCC, Clang and MSVC in Debug/Release configurations.
- All 52 legacy packages (185 files) are preserved under `tests/oracle/legacy_modules/` and were SHA-256 verified at relocation (185/185). This tree is excluded from installed interfaces.
- Installed C and C++ `find_package(Orderia CONFIG REQUIRED)` consumers linked and executed successfully.
- GCC ASan/UBSan: **NOT RUN**; available MinGW installation has no `libasan` or `libubsan` runtime.
- Clang ASan/UBSan: **NOT RUN**; local ClangCL could not link the required compatible sanitizer runtime with the available CRT. These are not sanitizer passes.
- ESP32-S3 current API revision: **HW NOT VERIFIED**. Per-API cycles and isolated flash/RAM/stack: **NOT MEASURED**.
- Exact commit `0abcd8b6ac2c2096695c4b7666008adecd542c22`: workflow [46309954033](https://github.com/Vanderhell/orderia/actions/runs/46309954033) reports 8/8 jobs failed before any step started. GitHub annotations state account payments failed or the spending limit must be increased. Remote tests therefore did not execute; this is NOT RUN, not a code-test failure or pass.
- Archive-relocation commit `07853744ebaf7508459c90a3ab0294837c3a05e1`: workflow [46382796574](https://github.com/Vanderhell/orderia/actions/runs/46382796574) likewise has all eight jobs blocked before the first step by account billing/spending enforcement. Remote validation of this change is **BLOCKED / NOT RUN**.

All 51 current public headers compile independently, and all headers compile together in C++. `tests/missing_api_coverage.c` directly exercises 12 APIs that lacked another direct call, with boundary, invalid-input, output-preservation, in-place, and known-answer checks where applicable. Test checks remain active in Release. The earlier post-relocation revision registered and passed 115 CTest tests in the six configurations recorded above. The generated C and C++ public-header smoke files were corrected to separate include directives and declarations with newlines; strict compilation then passed. The new current GCC revision has 119 registered tests; Clang/MSVC were not rerun for these latest tests and header comments.

## Reproduce

```sh
cmake -S . -B build -DORDERIA_BUILD_TESTS=ON -DORDERIA_BUILD_ARCHIVED_TESTS=ON -DORDERIA_BUILD_MODULE_SOURCE_CHECKS=ON -DORDERIA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
```

## Limitations

Passing direct-call checks and deterministic tests do not prove exhaustive correctness. Full independent mathematical contract review, current hardware verification, and sanitizer execution remain open.
Direct C translation-unit integration was compiled and executed using `src/sort2_i32.c` alone. A whole-archive static link also passed. A prior-revision `nm` inspection found 54 global definitions (53 public APIs plus the private rank helper), no duplicate names, and no `pc_`-prefixed exported definitions; this symbol count is historical and has not been repeated after removing two public helpers.
- Exact final source commit `ba1e1d4a15b061bd5105cef9534481965e7f9c37`: GitHub Actions run [45804100698](https://github.com/Vanderhell/orderia/actions/runs/45804100698) has 8/8 jobs marked failed before starting. Check-run annotations explicitly cite account payment/spending-limit status; no remote workflow step or test executed.


## Linear lookup error differential coverage

The direct orderia_lut_linear_error_i32 test adds 100,000 fixed-seed full-int32 differential cases (sample counts 2..17), the maximum supported count of 65,536 with alternating INT32_MIN/INT32_MAX values, endpoint/extreme patterns, and invalid-pointer/count checks for unchanged output. The independent reference evaluates the exact rational deviation in the rearranged form `(sample[i] - first) * span - (last - first) * i`; results are compared exactly. GCC 16.1.0 strict C99 Release CTest passed 116/116. GitHub Actions run 46441905419 failed all eight jobs before any job step started; this run executed no tests and is NOT RUN remotely.

## Low-bit mask differential test

`tests/orderia_mask_low_u64_differential.c` exhausts all 256 possible `uint8_t` widths and adds 100,000 fixed-seed width cases against a shift-based reference guarded at widths 0 and 64. It verifies success for 0..64, rejection and unchanged output for 65..255, and NULL output rejection. GCC 16.1.0 strict C99 Release full CTest passed 117/117 (10.95 s); MSVC 19.42 Release full CTest passed 117/117 (6.25 s). No production defect was observed.

The pushed code commit `8c2e16d91872e20034789b54115d54ba520b4f9b` triggered [GitHub Actions run 46446778161](https://github.com/Vanderhell/orderia/actions/runs/46446778161); all eight jobs failed before any step started (zero steps), so remote CI did not execute tests. Documentation commit `e5bc441975ecaba3f3c61e6154ed65206265482d` triggered [workflow 46447254113](https://github.com/Vanderhell/orderia/actions/runs/46447254113), which also failed all eight jobs before any steps. The later audit-log commit `5c16851278fe32d0f8b028f4da2f8c3c4e5efbaa` was pushed while runner capacity was exhausted; its remote workflow result was not checked.
