# ESP32-S3 device validation — rm_nearest_endpoint_i32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10. The isolated implementation compiled and uploaded successfully. Arduino reported 278,463 bytes program storage and 21,436 bytes global/static RAM; no heap or table is used.

The independent Python oracle orders endpoints numerically and compares arbitrary-precision absolute distances, choosing the lower numeric endpoint on exact ties. It checks the returned endpoint and minimum-distance property.

## Differential test

| Run set | Cases | Mismatches |
|---|---:|---:|
| All values in signed 8-bit range × endpoint values on a 16-step grid | 65,536 | 0 |
| Directed extreme/tie endpoint combinations from `INT32_MIN` through `INT32_MAX` | 343 | 0 |
| Seed 0x524d3998, 250,000 seeded full-width triples plus swapped-endpoint partner for each | 500,000 | 0 |
| Total | 565,879 | 0 |

Every result matched the exact oracle, including opposite signed extremes, reversed endpoints, exact ties, and endpoint-order symmetry. Mean function execution was 29.98 cycles (~0.125 microseconds at 240 MHz); maximum observed 4,305 cycles is not a WCET guarantee.

## Embedded use

Useful when fixed-point calibration or threshold-selection code must snap an integer reading to whichever of two endpoints is nearer, with a stable lower-endpoint tie rule. It deliberately returns an endpoint even for values inside the interval; use a clamp when preserving interior values is required. For a one-off pair, inline comparison may be smaller than a standalone API.
