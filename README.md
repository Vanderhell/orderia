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

Orderia exposes 51 callable APIs. GCC 16.1.0 and MSVC 19.42 each passed 117/117 CTest entries on the latest recorded test revision; Clang 22.1.8 passed 115/115 on an earlier revision. ASan and UBSan: NOT RUN. ESP32-S3: HW NOT VERIFIED. Per-operation cycles and isolated flash, RAM, and stack: NOT MEASURED. See [Testing](docs/TESTING.md), [Audit](docs/AUDIT.md), and [Performance](docs/PERFORMANCE.md).


## Documentation

- [API reference](docs/API_REFERENCE.md)
- [Functional guide](docs/FAMILY_GUIDE.md)
- [Architecture](docs/ARCHITECTURE.md)
- [Testing](docs/TESTING.md)
- [Performance](docs/PERFORMANCE.md)

## License

Apache License 2.0. See [LICENSE](LICENSE) and [NOTICE](NOTICE).
