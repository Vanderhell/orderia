# ESP32-S3 device result: rm_argmin3_i32

- **Status:** SPECIALIZED; isolated fixed three-channel argmin.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Contract:** return earliest index attaining the minimum of exactly three int32 values.
- **Oracle:** Python `min(values)` followed by first matching index.
- **Coverage:** 25,407 tuples per run; two runs passed (50,814): 64 exhaustive over {-2,-1,0,1}, all 343 triples from the signed-boundary alphabet, and 25,000 seeded full-width tuples.
- **Compiler evidence:** GCC host, Clang GNU-target, clang-cl and Xtensa GCC strict builds passed; firmware flashed and verified. Sanitizers not run.
- **Timing:** 38 cycles (~0.158 us) for nested selector vs 37 cycles (~0.154 us) for generic scan, twice; effectively equal at this scale.
- **Footprint:** firmware 309,892 bytes; globals 22,184 bytes; ready heap 352,636 bytes, including Arduino test harness/runtime. Xtensa `-Os -fstack-usage`: 32-byte frame.
- **Conclusion:** explicit fixed-arity API supplies deterministic earliest-tie index; no meaningful target speed advantage over a generic scan was measured. Keep isolated.
