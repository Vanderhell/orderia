# ESP32-S3 device validation ? rm_sort_network8_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Build/upload and firmware hash verification passed.
- Sketch footprint: 278,727 B flash (21%), 21,436 B global RAM (6%), including runtime/harness.
- Three runs ? 60,320 arrays (180,960 total): all 40,320 permutations of eight distinct signed endpoint values, plus 20,000 seeded full-width arrays per run.
- Independent Python sorted-array oracle; exact order and permutation checked.

| Run | Arrays | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 60,320 | 0 | 0.54414 us | 3,131 |
| 2 | 60,320 | 0 | 0.54433 us | 1,220 |
| 3 | 60,320 | 0 | 0.54369 us | 1,224 |

All 180,960 outputs matched. Compared with candidate 1826's insertion-sort implementation on the same board (~1.031 us/call), this fixed 24-comparator schedule was about 1.9? faster on these cases, with a modest test-sketch flash increase (288 B). It also bounds comparison count independent of input order. The first run's 3,131-cycle peak is an interrupt/preemption outlier; later maxima were 1,220?1,224 cycles. Useful when deterministic ordering latency matters; ordinary sort8 is simpler if worst-case timing is not important. SPECIALIZED remains justified by the fixed schedule and measured speed. Stateless; no long-run test applies.
