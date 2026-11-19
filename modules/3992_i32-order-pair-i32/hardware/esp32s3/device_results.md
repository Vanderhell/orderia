# ESP32-S3 device validation — rm_order_pair_i32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10. The production C implementation compiled and uploaded successfully. Arduino reported 278,471 bytes program storage and 21,436 bytes global/static RAM; the function uses no heap or tables.

The independent Python oracle uses built-in tuple ordering (`min`, `max`) over full signed 32-bit values. It verifies return status, both resulting elements, and unchanged caller data for null-pointer failure.

## Differential test

| Run set | Cases | Mismatches | Mean cycles/call | Maximum observed cycles |
|---|---:|---:|---:|---:|
| Exhaustive signed 8-bit pairs | 65,536 | 0 | 27.57 | 4,337 |
| Directed `INT32_MIN/MAX`, equal, reversed, and null cases | 7 | 0 | included above | — |
| Seed 0x524d3992 full-width random int32 pairs | 250,000 | 0 | included above | — |
| Total | 315,543 | 0 | — | 4,337 |

All outputs matched the sorting oracle, preserving values and ordering across the signed boundary. Mean function execution was 0.115 microseconds at 240 MHz. The maximum observed cycle count is not a WCET guarantee; comparison/swap itself is one bounded operation and observed maxima can include measurement interruptions.

## Embedded use

Useful when firmware normalizes a fixed pair of caller-owned signed samples, thresholds, or calibration endpoints, particularly as a consistent member of the fixed-size sort family. It performs at most one comparison and swap with no allocation. For one-off use, a local compare/swap or calling `min`/`max` may be smaller; this API does not validate array extent or concurrency.
