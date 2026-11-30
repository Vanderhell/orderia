# Orderia architecture and integration

## Layout

- `include/orderia/`: public, self-contained C99 headers.
- `src/`: explicit production source list, including a private rank helper under `src/internal/`.
- `tests/`: direct product API tests.
- `tests/oracle/legacy_modules/`: preserved original test and source snapshots for regression comparison. These are not installed or exposed as public headers.
- `cmake/`: installed package configuration.

The public namespace is `orderia_`. CMake aliases the static library as `Orderia::Orderia`; test-only legacy symbol mappings are scoped to preserved original module tests.

## CMake consumption

```cmake
add_subdirectory(path/to/orderia)
target_link_libraries(app PRIVATE Orderia::Orderia)
```

Install the package with CMake's install target, then consume it using:

```cmake
find_package(Orderia CONFIG REQUIRED)
target_link_libraries(app PRIVATE Orderia::Orderia)
```

Tests are excluded by default for consumers. Enable them explicitly with `-DORDERIA_BUILD_TESTS=ON`; strict target-local warnings are enabled by `ORDERIA_STRICT_WARNINGS`. For direct source integration, compile the required public source units and their private/support dependencies; `rank1_u64.c` additionally requires `mask_low_u64.c` and `src/internal/popcount_u64.c`.
