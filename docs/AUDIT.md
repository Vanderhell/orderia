# Audit summary

## Public API and build

- 51 callable public functions are declared under include/orderia/.
- CMake provides the static target Orderia::Orderia, explicit production sources, installation rules, and a package configuration.
- Public headers compile independently as C and can be included from C++.
- The production algorithms were not changed during the documented API naming and visibility work.

## Host validation

GCC 16.1.0 Debug and Release passed 117/117 CTest entries. MSVC 19.42 Release passed 117/117. Clang 22.1.8 Debug and Release passed 115/115 on an earlier source revision. The installed C and C++ package consumers and selected-source integration checks passed.

These finite test results do not prove correctness over every possible input.

## Remaining limits

- AddressSanitizer and UndefinedBehaviorSanitizer: NOT RUN.
- Current ESP32-S3 API validation: HW NOT VERIFIED.
- Per-operation cycles and isolated flash, static RAM, and stack: NOT MEASURED.
- Direct API calls and tests do not establish complete semantic coverage for every function.