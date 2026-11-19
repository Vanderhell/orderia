# ESP32-S3 device results

- Primitive: `rm_lut_sparse_index_u32` (SPECIALIZED), binary-searches a nondecreasing uint32 key table and returns the first exact match.
- Target: ESP32-S3 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Harness uses a static 4096-key array; globals: 37,820 bytes; flash: 278,643 bytes.
- Three runs checked 1,225 lookup calls each (3,675 total), with exact Python `bisect_left` agreement. Cases included empty tables, duplicate runs and first-match behavior, 300 seeded sorted tables/run, sizes through 4096, first/middle/last hits and misses, UINT32_MAX, and invalid null keys/output pointers. On valid misses, `found` changed to false while the index sentinel stayed unchanged; invalid calls preserved both outputs.
- Mean latency: 0.64395, 0.63981, and 0.63585 us/call. Maximum observed: 1,353, 1,219, and 257 cycles; the low run maximum reflects variable lookup paths and is not a WCET bound.
- Compile, flash verification, and device comparisons passed. Runtime assumes the caller-provided table is sorted; no validation scan is performed.
- Useful for sparse calibration or command tables where sorted keys and first-duplicate semantics are appropriate. A direct array is simpler for dense small domains, and a hash/table lookup may suit mutable or unsorted keys. Sorting cost belongs to the caller.
# ESP32-S3 device validation: rm_lut_sparse_index_u32

Board: ESP32-S3 v0.2, 240 MHz, Arduino ESP32 core 3.3.10, USB-Serial/JTAG, COM36. Candidate firmware: 278,635 bytes flash image, 21,948 bytes static RAM for fixed test arrays.

Independent Python `bisect_left` oracle verifies the first exact occurrence in a nondecreasing uint32 key array. Three runs × 1,029 queries covered counts 0–128, duplicate runs, endpoints, misses below/within/above range, uint32 extrema, null keys at zero count, null outputs, always-written `found`, and unchanged index on misses/errors, plus 512 seeded sorted arrays per run. Sortedness is a caller precondition and is not checked by the candidate.

| Run | Queries | Mismatches | Mean cycles/call | Max observed cycles |
|---|---:|---:|---:|---:|
| 1 | 1,029 | 0 | 134.13 | 1,648 |
| 2 | 1,029 | 0 | 133.93 | 1,648 |
| 3 | 1,029 | 0 | 134.14 | 1,648 |

All 3,087 queries matched. Mean about 0.558 us at 240 MHz; max observed 1,648 cycles is not WCET. Binary search is O(log count), constant state. SPECIALIZED: use for exact lookup in a sorted sparse LUT/index; for tiny arrays a linear scan may cost less, and unsorted input silently violates its precondition.
