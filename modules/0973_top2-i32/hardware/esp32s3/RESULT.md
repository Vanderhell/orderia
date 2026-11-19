# ESP32-S3 device result: rm_top2_i32

- **Status:** SPECIALIZED; isolated one-pass array selector.
- **Board:** ESP32-S3 LX7, 240 MHz; Arduino-ESP32 3.3.10; COM36.
- **Contract:** for n>=2 return largest and second-largest values, descending; ties count separately. Invalid pointers/count/identical outputs leave outputs unchanged. Outputs are written after all reads, so may alias input elements.
- **Oracle:** independent Python descending sort.
- **Device coverage:** 22,861 arrays per run; two runs passed (45,722). Includes 5,456 exhaustive arrays of lengths 2..6 over {-2,-1,0,1}, 2,401 length-4 int32 endpoint tuples, 15,000 seeded arrays of lengths 2..128 and directed all-equal/extreme arrays. Startup verified null/short/identical-output rejection and valid input aliasing.
- **Compiler evidence:** GCC host, Clang GNU-target, clang-cl and Xtensa GCC strict compiles passed; firmware flashed and verified. Sanitizers not run.
- **Timing:** 32-element array: top-two scan 577 cycles (~2.40 us), full insertion sort 4,154 (~17.3 us). Host GCC `-O2`, 1M calls on 16 elements: 0.024 s vs 0.126 s, same sink.
- **Footprint:** firmware 310,532 bytes; globals 22,184 bytes; free heap 352,636 bytes. These include test harness/runtime. Xtensa `-Os -fstack-usage`: 32-byte frame.
- **Conclusion:** useful bounded top-two primitive where collection size is capped; caller must set a latency-appropriate maximum count.
