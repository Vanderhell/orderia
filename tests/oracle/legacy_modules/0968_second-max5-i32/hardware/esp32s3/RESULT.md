# ESP32-S3 device result: rm_second_max5_i32

- **Status:** SPECIALIZED; isolated fixed-arity selector.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Oracle:** Python `sorted(tuple)[3]`; ties count as separate ranks.
- **Device coverage:** 42,831 tuples per run, two runs passed (85,662 results): 1,024 exhaustive over {-2,-1,0,1}; all 16,807 tuples from the seven-value int32 boundary alphabet; 25,000 seeded full-width tuples.
- **Compiler evidence:** GCC strict host, Clang GNU-target, clang-cl and Xtensa GCC strict compiles passed; firmware image flashed/verified. Sanitizers not run for this candidate.
- **Timing:** 40 cycles (~0.167 us) per selector; noinline insertion sort 163 cycles (~0.679 us), repeated twice with identical sink.
- **Footprint:** firmware 309,980 bytes; globals 22,184 bytes; ready heap 352,636 bytes (test harness/runtime included). Xtensa `-Os -fstack-usage`: 32-byte frame.
- **Conclusion:** stable bounded second-largest selection from exactly five signed inputs; keep isolated as SPECIALIZED.
