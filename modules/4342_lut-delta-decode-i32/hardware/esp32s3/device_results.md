# ESP32-S3 device validation: rm_lut_delta_decode_i32

Board: ESP32-S3 v0.2, 240 MHz, Arduino ESP32 core 3.3.10, USB-Serial/JTAG, COM36. Candidate firmware: 278,659 bytes flash image, 21,436 bytes static RAM.

Python arbitrary-precision prefix-sum oracle validates `[d0, d0+d1, ...]` and rejects any intermediate sum outside int32. Three runs tested 12,024 delta sequences through length 64, including disjoint/exact in-place buffers, empty/null combinations, signed extrema, overflow late in a sequence, null pointers, failure atomicity and 10,000 seeded random sequences each.

| Run | Sequences | Mismatches | Mean cycles/call | Max observed cycles |
|---|---:|---:|---:|---:|
| 1 | 12,024 | 0 | 258.61 | 2,698 |
| 2 | 12,024 | 0 | 261.88 | 2,926 |
| 3 | 12,024 | 0 | 259.09 | 2,740 |

All 36,072 calls matched. Mean latency 1.079–1.091 us at 240 MHz. Maximum observed values are not WCET. O(n), two passes, no heap. SPECIALIZED utility depends on feeding reconstructed LUT data from a compact transport/storage format; standalone arrays remain four bytes per element.
