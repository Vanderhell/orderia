<p align="center"><img src="assets/banner.svg" alt="Orderia — Sorting, searching, selection and ordered lookup"></p>

# Orderia

**Sorting, searching, selection and ordered lookup.**

> **Status: imported for review; not release-ready.** Candidate assignment and current verification are provisional; see [Audit](docs/AUDIT.md).

## At a glance

- Public callable names inventoried: **54** ([API reference](docs/API_REFERENCE.md)).
- Candidate packages: **52** (`catalog/modules.csv`). Candidate count is not public API count.
- Root CTest source files: **23**; direct-call inventory **23 root / 39 module-test / 15 not located**.
- C99 static library with public headers under `include/`.
- License: Apache-2.0; copyright notice: Vanderhell.

## Build and test

```sh
cmake -S . -B build -DBUILD_TESTING=ON -DSTRICT_WARNINGS=ON -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
```

See [API reference](docs/API_REFERENCE.md), [Testing](docs/TESTING.md), [Family guide](docs/FAMILY_GUIDE.md), [Architecture and integration](docs/ARCHITECTURE.md), [Performance](docs/PERFORMANCE.md), and [Audit](docs/AUDIT.md).

## Embedded validation

COM36 ESP32-S3 project marker `ORDERIA_ALL21_PASS`: 21 compiled root-test programs passed in the recorded run. This is not per-API hardware coverage. Per-API cycles and isolated library memory are not measured.

## Suggested repository topics

`c99`, `embedded`, `no-os`, `primitivecore`, `vanderhell`, `orderia`

## License

Apache License 2.0; see [LICENSE](LICENSE) and [NOTICE](NOTICE).
