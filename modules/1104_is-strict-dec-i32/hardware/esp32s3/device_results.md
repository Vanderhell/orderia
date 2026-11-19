# ESP32-S3 results: production `rm_is_strict_dec_i32`

## Device/build

- ESP32-S3 MAC `3c:0f:02:d9:76:f0`, COM36, 240 MHz, USB Serial/JTAG.
- Production implementation built/uploaded through Arduino CLI 1.4.1 / ESP32 core 3.3.10 Xtensa.
- Harness firmware 280,131 bytes flash (21% of 1,310,720), 21,740 bytes globals (6% of 327,680), including USB/runtime buffers.

## Device differential

Three reset sessions checked 20,000 arrays each, length 0..32. An independent Python oracle tests every adjacent `left > right` relation. Inputs covered empty/singleton, duplicates, ascending pairs, signed endpoints, sorted descending samples and seeded random arrays. All 60,000 results matched; framing passed.

| Run | Sequences | Mean cycles/query | Max observed |
|---:|---:|---:|---:|
| 1 | 20,000 | 116.17 | 2,805 |
| 2 | 20,000 | 117.43 | 2,282 |
| 3 | 20,000 | 117.15 | 3,416 |
| Total | 60,000 | 116.91 | 3,416 |

At 240 MHz mean is 0.487 microseconds/query. Actual cost depends on the location of a violation; the maximum observation includes interrupts and does not establish WCET.

## Host/compiler evidence

Production test passed empty/singleton, duplicates, strict sequences, ascending failures and endpoint vectors. Historical host differential set passed 103,955 sequences. GCC strict, Clang syntax, clang-cl `/W4 /WX`, and Xtensa builds passed. ASan/UBSan unavailable because MinGW lacks runtime libraries.

One GCC `-O2` host run scanned 1,000,000 descending 32-element arrays in 17 ms. Production GCC `-Os` object text: 144 bytes.

## Embedded fit

Useful to validate strictly descending calibration knots or reverse-ordered tables on load/update. For a pair, a local comparison is clearer; avoid repeatedly scanning a large table in a real-time loop.
