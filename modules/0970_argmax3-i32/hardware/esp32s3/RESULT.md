# ESP32-S3 device result: rm_argmax3_i32

- **Status:** SPECIALIZED; isolated fixed three-channel argmax.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Contract:** return earliest index attaining the maximum of exactly three int32 values.
- **Oracle:** Python `max(values)` followed by first matching index.
- **Coverage:** 25,407 tuples per run; two runs passed (50,814): 64 exhaustive over {-2,-1,0,1}, all 343 triples from the int32 boundary alphabet, and 25,000 seeded full-width tuples.
- **Compiler evidence:** GCC strict host, Clang GNU-target, clang-cl and Xtensa GCC strict compiles passed; firmware flashed and verified. Sanitizers not run.
- **Timing:** 39 cycles (~0.163 us) for nested selector vs 37 cycles (~0.154 us) for generic scan, twice; no material advantage measured.
- **Footprint:** firmware 309,892 bytes; globals 22,184 bytes; ready heap 352,636 bytes, including harness/runtime. Xtensa `-Os -fstack-usage`: 32-byte frame.
- **Conclusion:** explicit fixed-arity API returns winner provenance with earliest-tie semantics; remains isolated.
