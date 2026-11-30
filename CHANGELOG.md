# Changelog

## 0.2.0 - Unreleased

### Breaking changes

- Removed `orderia_checked_add_i64` and `orderia_checked_mul_i64` from the public API. They are private implementation helpers used by polynomial operations; checked 64-bit arithmetic is available through its dedicated library.
- Renamed 16 independently tested public operations by removing the historical `_experiment` suffix from their symbols and header filenames. The algorithms and behavior are unchanged; source consumers must update the affected identifiers and includes. No published version or Git tag existed when this pre-release migration was made. Archived compatibility tests continue to compile through test-only symbol mappings.

### Changed

- Polynomial evaluation and coefficient translation now use internal-linkage checked arithmetic helpers with the same overflow and failure behavior.

### Validation

- Current-source compiler and test results are recorded in [TESTING.md](docs/TESTING.md). This unreleased version has not been published.
