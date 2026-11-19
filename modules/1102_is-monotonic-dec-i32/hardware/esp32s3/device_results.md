# ESP32-S3 results: production `rm_is_monotonic_dec_i32`

## Device/build

- ESP32-S3 MAC `3c:0f:02:d9:76:f0`, COM36, 240 MHz, USB Serial/JTAG.
- Production API/source built via Arduino CLI 1.4.1 / ESP32 core 3.3.10 Xtensa; upload and execution PASS.
- Full harness firmware 280,131 bytes flash (21% of 1,310,720), globals 21,740 bytes (6% of 327,680), including runtime and USB transport.

## Device test

Three reset sessions each evaluated 20,000 sequences, lengths 0..32. Inputs include empty/singleton arrays, signed extremes and inversions, plus deterministic random arrays, about half sorted nonincreasing. A Python oracle independently checks each adjacent `left >= right` relation. All 60,000 results matched; framing passed.

| Run | Sequences | Mean cycles/query | Max observed |
|---:|---:|---:|---:|
| 1 | 20,000 | 118.53 | 3,452 |
| 2 | 20,000 | 119.10 | 2,352 |
| 3 | 20,000 | 117.78 | 5,370 |
| Total | 60,000 | 118.47 | 5,370 |

At 240 MHz, mean is 0.494 microseconds/query. The maximum is affected by interrupts and is not a WCET guarantee; early-exit cost varies with the first ascending pair.

## Host/compiler evidence

Root production test and host deterministic Python differential set (103,955 sequences) passed. GCC strict, Clang strict syntax, clang-cl `/W4 /WX`, and Xtensa builds passed. ASan/UBSan unavailable because MinGW lacks their libraries.

One host GCC `-O2` run took 17 ms for 1,000,000 scans of descending 32-element arrays. GCC `-Os` production object text measured 144 bytes.

## Embedded fit

Useful to validate descending sensor/calibration/search tables once after construction or update. Avoid rescanning long tables in every control iteration. For one pair, a direct comparison is clearer; the predicate does not verify pointer extents or strict uniqueness.
