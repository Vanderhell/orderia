# ESP32-S3 device validation ? rm_unique_sorted_count_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Compiled against the production source/header using the project include path; upload and flash hash passed.
- Sketch footprint: 278,447 B flash (21%), 21,436 B global RAM (6%), including harness/runtime.
- Three runs ? 15,006 arrays (45,018 total), lengths 0?32. Directed cases include empty, singleton extrema, all-equal 32 values, all-distinct sorted span, and mixed signed endpoints; 15,000 seeded sorted arrays with random lengths/content per run.
- Independent Python set cardinality oracle. Inputs were generated sorted and are not mutated by the API.

| Run | Arrays | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 15,006 | 0 | 1.00780 us | 1,460 |
| 2 | 15,006 | 0 | 1.01856 us | 1,501 |
| 3 | 15,006 | 0 | 1.03848 us | 1,528 |

All 45,018 calls matched. Empty input returned success/count zero on device. This is useful after an existing sort/dedup preparation step when the caller needs a distinct cardinality without modifying data. It does not validate the sortedness precondition; unsorted data produces run-count semantics, not set cardinality. If the caller can deduplicate in place while sorting, a combined pass may be more efficient. SPECIALIZED remains supported. The measured mean is across randomized lengths up to 32, so it is workload-dependent. Stateless; no long-run test applies.
