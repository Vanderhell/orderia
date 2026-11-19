# ESP32-S3 device result: rm_argmax5_i32

- **Status:** SPECIALIZED; isolated fixed five-channel argmax.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Contract:** earliest index attaining the maximum of exactly five int32 values.
- **Oracle:** Python max + first matching index.
- **Coverage:** 42,831 tuples per run, two runs passed (85,662): 1,024 exhaustive over {-2,-1,0,1}; all 16,807 signed endpoint tuples; 25,000 seeded full-width tuples.
- **Compiler evidence:** GCC host, Clang GNU-target, clang-cl and Xtensa GCC strict compiles passed; firmware flashed and verified. Sanitizers not run.
- **Timing:** 99 cycles (~0.413 us) for fixed selector vs 87 cycles (~0.363 us) for generic scan, repeated twice.
- **Footprint:** firmware 309,972 bytes; globals 22,184 bytes; ready heap 352,636 bytes, including harness/runtime. Xtensa `-Os -fstack-usage`: 64-byte frame.
- **Conclusion:** deterministic winning-channel provenance for exactly five inputs; slower than generic scan in this build, so retain as isolated specialized API.
