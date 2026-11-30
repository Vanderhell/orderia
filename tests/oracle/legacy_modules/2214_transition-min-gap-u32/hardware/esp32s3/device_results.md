# ESP32-S3 device results: `rm_transition_min_gap_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated C implementation.
- Independent Python oracle constructs the list of transition boundary indices, then computes the minimum difference of adjacent indices. Null output and fewer-than-two-transition cases must fail without changing the sentinel.
- Each run checks all 65,536 low-16-bit words, 20,000 seeded full-width words, and directed all-zero/all-one, alternating, endpoint, and sparse-transition cases.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 85,545 | 0 | 2.91960 µs | 2,077 |
| 2 | 85,545 | 0 | 2.91684 µs | 1,783 |
| 3 | 85,545 | 0 | 2.92101 µs | 1,781 |
| Total | 256,635 | 0 | — | — |

All cases matched. The observed maximum is not a formal WCET bound.

## Footprint

Complete Arduino harness: 278,451 bytes flash, 21,436 bytes global RAM. This includes the runtime and serial harness, not isolated function size.

## Purpose and category

Category: fixed-width digital signal / codeword diagnostics. Returns the smallest distance between consecutive bit-transition boundaries in a 32-bit word. Useful for checking interior edge spacing in fixed encoded symbols or sampled patterns when fewer than two transitions is a meaningful failure.

## Limitations

Distances to word edges and across adjacent words are excluded. The device exhausts all low-16-bit words and samples full-width words; it does not enumerate all 2^32 inputs. Timing is harness-dependent and does not establish WCET.
