# ESP32-S3 device validation: rm_rank1_u64

Board: ESP32-S3 v0.2, 240 MHz, Arduino ESP32 core 3.3.10, USB-Serial/JTAG, COM36. Experimental firmware including rank, mask and population-count dependencies: 278,699 bytes flash image, 21,436 bytes static RAM.

`rank1(word,i)` counts set bits in inclusive prefix [0,i]. Independent Python oracle masks the prefix and uses arbitrary-precision `bit_count`. Tests included every index for six edge words, invalid indices 64/255, null output with sentinel preservation, and 100,000 seeded random words/index/null cases per run.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---|---:|---:|---:|---:|
| 1 | 100,402 | 0 | 68.82 | 6,787 |
| 2 | 100,402 | 0 | 65.47 | 4,482 |
| 3 | 100,402 | 0 | 68.05 | 4,487 |

All 301,206 calls matched. Mean 0.273–0.287 us at 240 MHz. Max observed cycles are not WCET. Stateless function tested on-device. Candidate remains SPECIALIZED; its prefix-count contract is relevant to succinct bitsets/rank-select indexes, but broad embedded reuse is narrower than popcount and requires both mask/popcount dependencies.
