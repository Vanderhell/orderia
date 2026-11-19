# ESP32-S3 device validation: rm_lut_pack_size_u32

Board: ESP32-S3 v0.2, 240 MHz, Arduino ESP32 core 3.3.10, USB-Serial/JTAG, COM36. Isolated candidate firmware: 278,467 bytes flash image, 21,436 bytes static RAM.

Python arbitrary-precision oracle computes `ceil(count*width/8)` and checks uint32 representability. Coverage includes widths 0–32, count boundaries at each width's representable size limit (clamped to the uint32 input domain), invalid widths, null output/failure sentinel, and 100,000 seeded count/width/null combinations per run.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---|---:|---:|---:|---:|
| 1 | 100,624 | 0 | 34.10 | 4,351 |
| 2 | 100,624 | 0 | 34.97 | 4,645 |
| 3 | 100,624 | 0 | 34.59 | 4,678 |

All 301,872 calls matched. Mean 0.142–0.146 us at 240 MHz. Max observed is not WCET. Stateless O(1). SPECIALIZED for sizing a bit-packed LUT payload; not useful for byte-aligned values, and gives no memory savings unless paired with an actual pack/unpack format. A preliminary Python test generator exceeded the uint32 count domain for narrow widths; it was clamped to the legal domain before final on-device runs.
