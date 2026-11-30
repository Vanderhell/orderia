# Orderia audit register

## Verified migration work

- 51 implemented primary public callable APIs now use the `orderia_` namespace and live in `include/orderia/`.
- The repeated checked `int64_t` addition and multiplication operations are owned by the checked-arithmetic library; Orderia now retains file-local static-inline support for polynomial evaluation and translation and no longer exports these helpers.
- The earlier count of 54 included a rank-support popcount function. It is now private under `src/internal/` and excluded from the public headers and install surface.
- Normalized comparison against the pre-migration revision: **51/51 primary public implementations unchanged** after namespace/header migration and helper internalization.
- Direct test-call scan: **51/51 current public APIs**.
- GCC 16.1.0 (MinGW x64), Clang 22.1.8 (GNU Windows target), and MSVC 19.42.34444.0: Debug and Release each **115/115 CTest PASS** on the current revision.
- Following relocation of 52 historical module packages (185 files) into `tests/oracle/legacy_modules/`, every file matched the preserved archive by SHA-256; the archive is not installed.
- C and C++ package consumers using installed `Orderia::Orderia` target: PASS.
- Preserved module implementation sources compile under all three host compilers.

## Public API naming migration (2026-11-30)

- Removed the historical `_experiment` suffix from 16 public function names and their header/source filenames after each operation gained an enabled independent direct test. The rename changes source-level identifiers and include paths; function behavior and implementation bodies are unchanged. No release tag existed before this pre-release migration.
- Preserved oracle sources still use their original `pc_*_experiment` names. CMake maps those identifiers to the new `orderia_*` symbols only for archived test targets; the installed headers and library do not expose the old names.
- GCC 16.1.0, strict warnings, C99 production and tests, archived oracle tests enabled: Debug **120/120 CTest PASS**, Release **120/120 CTest PASS**.
- Installed Release package was consumed using `find_package(Orderia CONFIG REQUIRED)` from separate C and C++ projects; both linked and ran (**2/2 PASS**). All installed headers use the new names. Archive symbol scan found no `orderia_*_experiment` exports.
- This change was not run through Clang/MSVC or sanitizers. Remote Actions were not queried or run, consistent with the current instruction to leave Actions untouched. Hardware and performance measurements are unchanged and remain unavailable for this revision.

## Confirmed productization issues addressed

- Added direct maintained differential coverage and public-header contracts for fixed-arity argmin/argmax (3 and 5 inputs). Strict GCC 16.1.0 C99 Debug and Release targeted CTest: **1/1 PASS** each. The independent scan oracle preserves first-index tie behavior; full API signatures and production algorithms were unchanged.
- Added `tests/selection_family_differential.c` for closest/farthest magnitude selection, rank3/rank5, second min/max, top2/bottom2, and k-th selection. Independent references use unsigned magnitudes, stable pairwise ranks, and insertion-sorted arrays. Boundary tuples, `INT32_MIN`/`INT32_MAX`, ties, invalid parameters, output preservation, and 100,000 deterministic full-width tuples pass. Added accurate contracts for these APIs and ten sequence/table/transition APIs after checking their implementations. Full strict GCC 16.1.0 C99 Debug and Release CTest: **119/119 PASS** each. No production code changed.
- Added direct independent pairwise reference coverage for the final three monotonic predicates. This closes the maintained test gap across the 16 functions whose `_experiment` suffix is being removed after direct independent validation; GCC 16.1.0 strict C99 Debug and Release full-suite verification passed 120/120 CTest tests in each configuration after the migration.

- Public APIs use library-namespaced headers.
- The private popcount dependency used by rank was moved behind an internal header; the algorithm body was retained.
- CMake now uses unique `ORDERIA_*` options, explicit production sources, `Orderia::Orderia`, target-local strict flags, install/export rules and `find_package()` configuration.
- Four archived signed-offset tests refer to functions outside Orderia's implemented API and are not incorrectly linked or counted.
- The direct coverage test covers 12 remaining APIs that previously lacked another direct test.

## Remaining validation

- ASan/UBSan: **NOT RUN**. Local MinGW GCC lacks sanitizer libraries; the installed ClangCL sanitizer runtime did not link with the selected CRT.
- Remote Actions for final commit `0abcd8b6ac2c2096695c4b7666008adecd542c22`: [run 46309954033](https://github.com/Vanderhell/orderia/actions/runs/46309954033), 8/8 jobs failed before steps. GitHub annotations report failed account payments or the spending limit; the remote tests are NOT RUN.
- Archive-relocation commit `07853744ebaf7508459c90a3ab0294837c3a05e1`: [run 46382796574](https://github.com/Vanderhell/orderia/actions/runs/46382796574), all eight jobs were again blocked before steps for the same billing/spending restriction. Remote validation remains BLOCKED / NOT RUN.
- Current ESP32-S3, per-API timing, isolated flash/RAM and stack: **NOT VERIFIED / NOT MEASURED**.
- The complete independent contract review and cross-library ownership/integration audit remain open.
- Direct one-module C99 source integration (`sort2_i32.c`) compiled and executed; whole-archive link passed.
- Static archive symbol inspection on the previous revision found 54 definitions (53 public plus one private helper), zero duplicate definitions, and no exported `pc_` symbols. The current symbol count is not yet remeasured after helper internalization.
- The current exact-commit run and its no-step account billing restriction are recorded above; an earlier no-step run is historical.
