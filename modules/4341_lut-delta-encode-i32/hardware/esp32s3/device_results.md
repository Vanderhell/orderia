# ESP32-S3 device validation: rm_lut_delta_encode_i32

Board: ESP32-S3 v0.2, 240 MHz, Arduino ESP32 core 3.3.10, USB-Serial/JTAG, COM36. Candidate firmware: 278,671 bytes flash image, 21,436 bytes static RAM.

Python arbitrary-precision oracle forms `[x0, x1-x0, ...]` and validates every delta fits int32; reconstruction by prefix sum is also checked in the host-side expected sequence. Each run tested 12,020 sequences through length 64, including empty/null combinations, disjoint output, exact in-place operation, signed extrema, late overflow, null pointers, unchanged output on failure, and 10,000 seeded random sequences.

| Run | Sequences | Mismatches | Mean cycles/call | Max observed cycles |
|---|---:|---:|---:|---:|
| 1 | 12,020 | 0 | 263.19 | 2,872 |
| 2 | 12,020 | 0 | 264.10 | 3,569 |
| 3 | 12,020 | 0 | 262.72 | 3,084 |

All 36,060 calls matched. Mean 1.095–1.100 us at 240 MHz. Observed maxima are not WCET. Runtime is O(n) with two passes and no heap; transform does not reduce storage by itself and needs four bytes per element, so SPECIALIZED value is limited to delta-coded storage/transport formats that consume the deltas separately.
