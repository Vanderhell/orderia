# ESP32-S3 results: production `rm_is_strict_inc_i32`

## Device/build

- ESP32-S3 MAC `3c:0f:02:d9:76:f0`, COM36, 240 MHz, USB Serial/JTAG.
- Production source built with Arduino CLI 1.4.1 / ESP32 core 3.3.10 Xtensa; upload and API execution PASS.
- Harness image 280,131 bytes flash (21% of 1,310,720), global RAM 21,740 bytes (6% of 327,680), including runtime and test buffers.

## Differential evidence

Three reset sessions each checked 20,000 arrays of lengths 0..32. The independent Python oracle requires every adjacent `left < right`. Cases include empty/singleton arrays, extrema, duplicate and descending pairs, and seeded arrays with monotone/nonmonotone examples. All 60,000 outputs matched and framing passed.

| Run | Arrays | Mean cycles/query | Max observed |
|---:|---:|---:|---:|
| 1 | 20,000 | 119.06 | 3,416 |
| 2 | 20,000 | 116.90 | 2,294 |
| 3 | 20,000 | 117.74 | 2,348 |
| Total | 60,000 | 117.90 | 3,416 |

At 240 MHz, mean is 0.491 microseconds/query. Scan cost varies by position of the first violation; maximum readings are interrupt-affected and do not prove WCET.

## Host/compiler checks

The host production test passed empty/singleton, duplicates, strict order, inversions and endpoint cases. The historical host Python differential set passed 103,955 sequences. GCC strict, Clang syntax, clang-cl `/W4 /WX` and Xtensa builds passed. ASan/UBSan unavailable because MinGW lacks sanitizer runtimes.

Host GCC `-O2`: 1,000,000 scans of ascending 32-element arrays in 16 ms (one run); GCC `-Os` production object text 144 bytes.

## Embedded fit

Use to verify unique ordered interpolation/calibration knots, timestamps or identifiers after loading/building a table. For one pair, compare locally; for data rescanned each real-time iteration, cache validation or validate on update.
