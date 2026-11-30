# ESP32-S3 device result: rm_rank3_i32

- **Status:** SPECIALIZED; isolated fixed three-value stable rank.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Contract:** each input gets its ascending rank; ties break by original index, so output is a permutation of {0,1,2}.
- **Oracle:** Python stable sort of indices by `(value,index)` and inverse permutation.
- **Coverage:** 25,468 tuples per run; two runs passed (50,936): 125 exhaustive tuples over {-2,-1,0,1,2}, 343 signed endpoint tuples and 25,000 seeded full-width tuples each run.
- **Compiler evidence:** GCC host, Clang GNU-target, clang-cl and Xtensa GCC strict compiles passed; firmware flashed and verified. Sanitizers not run.
- **Timing:** pairwise three-comparison implementation 64 cycles (~0.267 us) vs stable sort 138 (~0.575 us), repeated twice. Host GCC `-O2`: 5M calls in 0.013 s.
- **Footprint:** firmware 310,128 bytes; globals 22,184 bytes; ready heap 352,636 bytes; harness/runtime included. Xtensa `-Os -fstack-usage`: 32-byte frame.
- **Conclusion:** constant-time provenance-preserving rank map for exactly three values; keep isolated as specialized.
