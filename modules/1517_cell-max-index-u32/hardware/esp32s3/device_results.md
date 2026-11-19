# ESP32-S3 device results

- Primitive: `rm_cell_max_index_u32` (SPECIALIZED), one-pass first-index maximum selection for unsigned cell measurements.
- Target: ESP32-S3 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Harness footprint: 278,579 bytes flash and 21,436 bytes globals.
- Three runs each checked 15,238 arrays (45,714 total) against an independent Python first-maximum oracle. All indices and failure sentinels matched. Array lengths ranged 0–16; empty arrays were rejected.
- Directed and seeded arrays covered equal maxima, increasing/decreasing sequences, 0/UINT32_MAX, duplicated maxima at early/later indexes, and random values. Ties always selected the first index.
- Mean latency was 0.7252, 0.7560, and 0.7610 us; maximum observed cycles 1,693, 2,417, and 2,523. Complexity is O(count), no allocation/table.
- Arduino/Xtensa compile/upload passed. Existing host validation: strict GCC+analyzer, Clang, API boundaries and exact differential tests. MSVC and ASan/UBSan unavailable.
- Useful alongside minimum selection for finding the highest-voltage cell or maximum sensor reading in a small bounded array. The two contracts serve distinct pack diagnostics. For one/few values direct comparison is simpler; this does not define voltage safety thresholds or validate measurement freshness.
