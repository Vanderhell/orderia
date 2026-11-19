# ESP32-S3 device validation ? rm_sort2_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Build/upload and flash hash verification passed.
- Sketch footprint: 278,427 B flash (21%), 21,436 B global RAM (6%), including test runtime.
- Three runs ? 30,049 signed pairs (90,147 total): 49 endpoint/equality/order combinations plus 30,000 deterministic random full-width int32 pairs per run.
- Independent Python built-in sorting oracle; device output checked for both nondecreasing order and exact pair preservation.

| Run | Pairs | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 30,049 | 0 | 0.02338 us | 1,049 |
| 2 | 30,049 | 0 | 0.02307 us | 1,047 |
| 3 | 30,049 | 0 | 0.02290 us | 6 |

All 90,147 pairs sorted correctly. The 1,047?1,049 cycle peaks in the first two runs are isolated interrupt/preemption measurements; run 3 maximum was 6 cycles. Useful for fixed two-value normalization in sensor ordering or interval endpoints, but a local conditional swap is equally simple and an array sort is more reusable for larger N. SPECIALIZED remains supported; no state, so long-run testing does not apply.
