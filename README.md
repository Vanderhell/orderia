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

## Documentation

## License

Apache License 2.0. See [LICENSE](LICENSE) and [NOTICE](NOTICE).
