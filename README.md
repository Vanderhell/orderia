<p align="center"><img src="assets/banner.svg" alt="Orderia"></p>

# Orderia

Ordering, sorting, rank, selection, and search helpers for small data sets.

## Capabilities

The library provides deterministic C99 operations for ordered values, small fixed-size data sets, sparse lookup tables, integer LUTs and polynomial analysis.

- 51 implemented public functions in the `orderia_` namespace.
- Caller-owned inputs and outputs; no required operating system or heap allocation.
- Separate translation units and a namespaced CMake target for selective integration.
- C and C++ compatible public headers.

## Build and test

```sh
cmake -S . -B build -DORDERIA_BUILD_TESTS=ON -DORDERIA_STRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
```

CMake consumers link `Orderia::Orderia` using `add_subdirectory()` or an installed `find_package(Orderia CONFIG REQUIRED)` package. For direct integration, include the selected `<orderia/...>` header and compile its corresponding source plus any documented private dependencies.

## Validation status

After relocating the preserved module archive to `tests/oracle/legacy_modules/`, the current local revision passes 115/115 CTest tests under GCC 16.1.0, Clang 22.1.8, and MSVC 19.42.34444.0 in Debug and Release for each compiler. Local ASan/UBSan remain **NOT RUN** because compatible runtimes are unavailable. GitHub Actions run `46382796574` for this change was blocked before all eight jobs could start by an account payment/spending-limit restriction; remote validation is **NOT RUN**. ESP32-S3 current API-level validation is **HW NOT VERIFIED**; per-function cycles and isolated flash, static RAM and stack are **NOT MEASURED**. See [Testing](docs/TESTING.md), [Audit](docs/AUDIT.md) and [Performance](docs/PERFORMANCE.md) for scope and evidence.

## Documentation

- [API reference](docs/API_REFERENCE.md)
- [Functional guide](docs/FAMILY_GUIDE.md)
- [Architecture](docs/ARCHITECTURE.md)
- [Testing](docs/TESTING.md)
- [Performance](docs/PERFORMANCE.md)

## License

Apache License 2.0. See [LICENSE](LICENSE) and [NOTICE](NOTICE).
