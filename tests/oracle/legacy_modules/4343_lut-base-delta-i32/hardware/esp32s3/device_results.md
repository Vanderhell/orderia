# ESP32-S3 device validation: rm_lut_base_delta_i32

Board: ESP32-S3 v0.2, 240 MHz, Arduino ESP32 core 3.3.10, USB-Serial/JTAG, COM36. Candidate firmware: 278,627 bytes flash image, 21,436 bytes static RAM.

Python integer oracle checks `base + deltas[index]` with exact int32 bounds. Each run covered signed base extrema with int16 delta extrema, zero/maximum counts, first/last and out-of-range indices, invalid null pointers, overflow/underflow rejection with sentinel preservation, and 103,200 seeded random base/count/index/delta combinations.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---|---:|---:|---:|---:|
| 1 | 103,308 | 0 | 49.38 | 3,620 |
| 2 | 103,308 | 0 | 49.31 | 3,629 |
| 3 | 103,308 | 0 | 51.39 | 3,658 |

All 309,924 calls matched. Mean 0.205–0.214 us at 240 MHz. Max observed values are not WCET. The function is stateless O(1), suitable for random access over a base-plus-int16-offset table, but the storage savings depend on table-level offset range validation. One preliminary run exposed a harness-only buffer length mismatch at count 65; the harness buffer was expanded and all final measurements were rerun successfully.
