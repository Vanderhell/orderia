# ESP32-S3 device results: `rm_transition_max_gap_u32`

## Device and method

- ESP32-S3 revision v0.2, Arduino ESP32 core 3.3.10, CPU 240 MHz; USB Serial/JTAG on COM36.
- Tested isolated C implementation.
- Independent Python oracle enumerates transition boundary indices and computes the maximum difference between adjacent events. False-result cases verify sentinel preservation.
- Each run checks all low-16-bit words, 20,000 seeded full-width words, and directed all-zero/all-one, alternating, endpoint, and sparse-transition cases.

## Results

| Run | Cases | Mismatches | Mean call time | Maximum observed cycles |
|---:|---:|---:|---:|---:|
| 1 | 85,545 | 0 | 2.90839 µs | 1,779 |
| 2 | 85,545 | 0 | 2.90811 µs | 1,778 |
| 3 | 85,545 | 0 | 2.90002 µs | 1,780 |
| Total | 256,635 | 0 | — | — |

All results matched. Maximum observed cycles are not a formal WCET guarantee.

## Footprint

Complete Arduino harness: 278,439 bytes flash and 21,436 bytes global RAM; not isolated primitive size.

## Purpose and category

Category: fixed-width digital signal / codeword diagnostics. Returns the largest distance between consecutive transition boundaries in a 32-bit word. Useful for checking maximum interior run spacing in a fixed encoded symbol or sampled pattern.

## Limitations

Word-edge runs and distances crossing adjacent words are excluded. The device exhaustively checks low-16-bit words and samples full-width words; it does not enumerate all 2^32 inputs. Timing does not establish WCET.
