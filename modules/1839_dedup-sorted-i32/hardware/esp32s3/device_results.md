# ESP32-S3 device validation ? rm_dedup_sorted_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Built the production C source/header, flashed successfully, and verified image hash.
- Sketch footprint: 278,519 B flash (21%), 21,436 B global RAM (6%), including harness/runtime.
- Three runs ? 15,006 arrays (45,018 total), sorted inputs of length 0?32; includes empty/singleton, all-equal, all-distinct, signed endpoint runs, and 15,000 seeded arrays per run.
- Independent Python `sorted(set(values))` oracle checks both returned count and the exact in-place unique prefix. Bytes after the returned prefix are ignored per contract.

| Run | Arrays | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 15,006 | 0 | 1.28819 us | 670 |
| 2 | 15,006 | 0 | 1.31031 us | 1,674 |
| 3 | 15,006 | 0 | 1.28944 us | 1,674 |

All 45,018 in-place results matched. This is useful to compact a sorted sensor/event list in place when downstream code needs unique values and a reduced logical length. It requires sorted input, mutates the buffer, and requires nonoverlapping count output. If only cardinality is needed, candidate 1838's read-only unique count avoids writes; if input is not already sorted, sorting cost dominates. ACCEPTED remains supported. Stateless; no long-run state test applies.
