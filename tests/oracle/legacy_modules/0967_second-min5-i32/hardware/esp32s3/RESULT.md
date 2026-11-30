# ESP32-S3 device result: rm_second_min5_i32

- **Status:** SPECIALIZED; isolated fixed-arity selector.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Oracle:** independent Python `sorted(tuple)[1]`; duplicate values count as distinct ranks.
- **Device checks:** 42,831 tuples per run; two runs passed (85,662 selections). Each includes 1,024 exhaustive tuples over {-2,-1,0,1}, all 16,807 tuples from the seven-value int32 boundary alphabet, and 25,000 seeded full-width tuples.
- **Compiler evidence:** GCC, Clang x86_64 Windows target, clang-cl and Xtensa GCC strict compiles passed; firmware compiled and flash hash verified. ASan/UBSan not run for this candidate.
- **Timing:** 40 cycles (~0.167 us) per selector call; noinline insertion sort 163 cycles (~0.679 us), repeated twice with matching sink.
- **Footprint:** firmware 309,980 bytes; globals 22,184 bytes; free heap at ready 352,636 bytes (includes serial harness/runtime). Xtensa `-Os -fstack-usage`: 32-byte frame.
- **Conclusion:** stable, bounded second-order selection for exactly five signed inputs; keep specialized and isolated.
