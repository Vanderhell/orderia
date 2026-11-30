# ESP32-S3 device validation ? rm_sorted_gap_max_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Production source compiled with RoundMath include path; firmware upload/hash passed.
- Sketch footprint: 278,443 B flash (21%), 21,436 B global RAM (6%), including runtime/harness.
- Three runs ? 15,006 sorted arrays (45,018 total), lengths 0?32. Directed empty/singleton, signed endpoint pair, full-range endpoints with midpoint, regular consecutive values, and 15,000 seeded full-width sorted arrays/run.
- Independent Python arbitrary-precision adjacent subtraction oracle; specifically validates full signed span can return UINT32_MAX.

| Run | Arrays | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 15,006 | 0 | 0.91727 us | 1,489 |
| 2 | 15,006 | 0 | 0.90642 us | 1,488 |
| 3 | 15,006 | 0 | 0.91001 us | 1,460 |

All 45,018 results matched. Empty and singleton sequences return zero; INT32_MIN to INT32_MAX adjacent endpoints correctly produce UINT32_MAX. Useful after sorting sensor/calibration samples when the largest neighboring discontinuity matters. It assumes sorted input and scans O(n); for a fixed pair, direct widened subtraction is simpler. ACCEPTED remains supported. Stateless; no long-run test applies.
