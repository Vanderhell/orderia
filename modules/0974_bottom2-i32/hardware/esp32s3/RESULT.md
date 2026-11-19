# ESP32-S3 device result: rm_bottom2_i32

- **Status:** SPECIALIZED; isolated one-pass variable-length selector.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Contract:** for n>=2 return smallest and second-smallest values in ascending order; duplicate multiplicity counts. Invalid pointers/count/identical outputs preserve outputs; results are committed after input reads, allowing output aliasing with input elements.
- **Oracle:** independent Python ascending sort.
- **Device coverage:** 22,861 arrays per run, two runs passed (45,722). Includes 5,456 exhaustive lengths 2..6 over {-2,-1,0,1}, 2,401 length-4 endpoint arrays, 15,000 seeded arrays of lengths 2..128, and directed equal/extreme arrays. Startup verified invalid-call preservation and in-place output aliasing.
- **Compiler evidence:** GCC host, Clang GNU-target, clang-cl and Xtensa GCC strict compiles passed; firmware flashed and verified. Sanitizers not run.
- **Timing:** 32-element array: one-pass bottom-two 588 cycles (~2.45 us), insertion sort 2,585 cycles (~10.8 us); repeated twice.
- **Footprint:** firmware 310,532 bytes; globals 22,184 bytes; free heap 352,636 bytes; includes harness/runtime. Xtensa `-Os -fstack-usage`: 32-byte function frame.
- **Conclusion:** useful heap-free low-side selection for collections with an explicit caller latency bound.
