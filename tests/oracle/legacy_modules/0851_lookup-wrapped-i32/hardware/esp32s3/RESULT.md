# ESP32-S3 result: rm_lookup_wrapped_i32

## Status and purpose

**SPECIALIZED**; retained as an isolated experiment, not added to the public API. Reads an int32 table with signed periodic extension: negative and positive indices map to a valid element by Euclidean modulo.

**Category:** periodic table access / circular-buffer indexing.

## Contract exercised

For readable table and `count > 0`, return `table[j]` where `j` is the unique element in `[0,count)` congruent to `index` modulo `count`. Null table, zero count, or null output returns false and preserves the output. The implementation forms negative magnitude using uint32 arithmetic, including `INT32_MIN`; the caller guarantees the table extent.

## Device and test evidence

- RoundMath ESP32-S3 Dongle v0.2, COM36, Xtensa LX7 at 240 MHz; Arduino ESP32 core 3.3.10; firmware compiled, flashed, and verified.
- **6,912** device lookups matched the independent Python Euclidean-modulo oracle: 27 boundary and seeded full-width indices for every table length 1..256. Every count included `INT32_MIN`, `INT32_MAX`, wrap-adjacent values and random int32 indices; table values covered full int32 range.
- Startup checked null table, zero count and null output; all three failed as required and preserved the sentinel.
- Strict host GCC C regression passed across table lengths 1..257: 642,500 deterministic full-width queries, nearby signed-index sweeps, explicit endpoints and invalid arguments. A separate strict host smoke passed. Python `pytest` found no Python test files in this candidate; Python reference was exercised by the on-device differential script.
- Stateless; long-run state testing is not applicable. ASan/UBSan could not link because MinGW runtime libraries are absent.

## Measured cost

- ESP32-S3 average: **43 cycles/call**, about **0.18 µs at 240 MHz**, measured over 10,000 calls with a 64-element table and mixed signed indices.
- Xtensa GCC `-Os`: `.text` **64 B**, `.data`/`.bss` **0 B**, reported stack **32 B**. No allocation, lookup table, or mutable global.
- Complete Arduino image: **310,088 B** flash; globals **22,184 B**; **352,636 B** free heap at startup. Firmware totals include Arduino runtime and serial harness.
- Existing host benchmark: 20M lookups in 0.116 s versus 0.176 s for a signed int64 remainder reference on Windows x64 GCC `-O2`; host timing does not predict MCU divider cost.

## Embedded usefulness

**Useful when:** a sensor history, waveform or periodic calibration table has arbitrary length and callers naturally hold signed absolute offsets. The helper gives consistent wrapping, including negative offsets, while isolating the tricky minimum-int case.

**Not useful when:** a power-of-two buffer can use a mask; a high-rate stateful ring can maintain a normalized cursor; the index is already normalized; or a phase-specific LUT API fits. Modulo latency can dominate on small MCUs. The caller must ensure a valid table and readable extent.

## Alternatives, redundancy and limitations

Ring helpers generally advance or measure positions but do not access arbitrary table entries from signed absolute indexes. Phase LUTs have a narrower phase contract. This is a distinct reusable contract, but specialized: it costs an arbitrary-count remainder per access and is often replaced by a mask or cursor in hot loops. Tables larger than `UINT32_MAX` cannot be practically allocated for testing; that size_t branch is reviewed but not empirically exercised.
