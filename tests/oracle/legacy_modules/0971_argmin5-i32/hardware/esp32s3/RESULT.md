# ESP32-S3 device result: rm_argmin5_i32

- **Status:** SPECIALIZED; isolated fixed five-channel argmin.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Contract:** earliest index attaining the minimum of exactly five int32 values.
- **Oracle:** independent Python min + first matching index.
- **Coverage:** 42,831 tuples per run; two runs passed (85,662): 1,024 exhaustive over {-2,-1,0,1}, all 16,807 tuples from signed endpoint alphabet, and 25,000 seeded full-width tuples.
- **Compiler evidence:** GCC host, Clang GNU-target, clang-cl and Xtensa GCC strict compiles passed; firmware flashed and verified. Sanitizers not run.
- **Timing:** 99 cycles (~0.413 us) for fixed selector vs 84 cycles (~0.350 us) for generic scan, repeated twice.
- **Footprint:** firmware 309,960 bytes; globals 22,184 bytes; free heap 352,636 bytes; totals include harness/runtime. Xtensa `-Os -fstack-usage`: 64-byte frame.
- **Conclusion:** explicit fixed five-value provenance contract is correct and bounded, but measured slower than a generic scan. Keep isolated for callers that value fixed API convenience.
