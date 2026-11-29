# Changelog

## 0.2.0 - Unreleased

### Breaking changes

- Removed `orderia_checked_add_i64` and `orderia_checked_mul_i64` from the public API. They are private implementation helpers used by polynomial operations; checked 64-bit arithmetic is available through its dedicated library.

### Changed

- Polynomial evaluation and coefficient translation now use internal-linkage checked arithmetic helpers with the same overflow and failure behavior.

### Validation

- Current-source compiler and test results are recorded in [TESTING.md](docs/TESTING.md). This unreleased version has not been published.
