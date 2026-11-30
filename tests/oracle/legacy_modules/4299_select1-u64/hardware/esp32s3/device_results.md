# ESP32-S3 device validation: rm_select1_u64

Board: ESP32-S3 v0.2, 240 MHz, Arduino ESP32 core 3.3.10, USB-Serial/JTAG, COM36. Isolated candidate plus CTZ dependency: 278,583 bytes flash image, 21,436 bytes static RAM.

The function selects a zero-based set-bit ordinal from least significant to most significant. Python oracle enumerates set-bit positions independently. Cases included all ordinals 0–65 and 255 for zero, dense, alternating and one-hot words; null pointer failure; and 100,000 seeded random word/ordinal/null triples per run. Failed calls had to leave the output sentinel unchanged.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---|---:|---:|---:|---:|
| 1 | 104,760 | 0 | 145.39 | 7,356 |
| 2 | 104,760 | 0 | 145.54 | 5,521 |
| 3 | 104,760 | 0 | 144.63 | 5,579 |

All 314,280 calls matched. Mean 0.603–0.607 us at 240 MHz. Observed maxima are not WCET bounds. The current ordinal-clearing loop has data-dependent work bounded by 63 iterations. SPECIALIZED remains appropriate for rank/select bitvector indexes; not a general-purpose bit primitive.
