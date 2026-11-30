# ESP32-S3 device results

- Primitive: `rm_cell_min_index_u32` (SPECIALIZED), one-pass first-index minimum selection for unsigned cell measurements.
- Target: ESP32-S3 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Harness footprint: 278,579 bytes flash and 21,436 bytes globals.
- Three runs each checked 15,238 arrays (45,714 total) against an independent Python `min(range(n), key=...)` oracle. All indices and failure sentinels matched. Tested lengths 0–16; empty arrays failed as specified.
- Corpus included all-equal arrays, ascending/descending values, repeated minimum at early/later indices, 0 and UINT32_MAX, fixed directed arrays, and 15,000 seeded random arrays per run. Ties consistently returned the first minimum.
- Mean latency was 0.7525, 0.7620, and 0.7459 us; maximum observed 2,055, 2,414, and 2,722 cycles (occasional interrupt/scheduling outliers). Cost grows linearly with array length; no allocations or tables.
- Arduino/Xtensa compile/upload passed. Existing host tests cover GCC strict/analyzer, Clang strict, API invalid arguments and differential checks. MSVC and ASan/UBSan unavailable.
- Useful for a small battery pack's weakest-cell selection or another bounded sensor array. For a single/few values a direct comparison is simpler; for large arrays use a streaming or hardware reduction if memory/latency matters. This helper does not validate sensor freshness or cell safety thresholds.
