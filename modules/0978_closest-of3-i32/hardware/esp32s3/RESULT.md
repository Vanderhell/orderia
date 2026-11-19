# rm_closest_of3_i32 ESP32-S3 result

- Disposition: SPECIALIZED.
- Device: ESP32-S3 Xtensa LX7 at 240 MHz; Arduino ESP32 core; 115200 baud serial transport.
- Contract: return the first of three signed int32 values with minimum exact absolute magnitude (distance to zero). Ties preserve argument order.
- Implementation: unsigned modular magnitude, safe for `INT32_MIN`; no signed negation, heap, or persistent state.
- Oracle: independent Python arbitrary-precision `abs` and first-tie `min`.
- Hardware differential: two runs, 50,729 triples each; 729 exhaustive boundary triples and 50,000 deterministic seeded full-width triples per run. Total 101,458; zero mismatches.
- Host differential: GCC strict C99 passed all 16,777,216 signed-int8 triples, all 729 boundary triples, and 100,000 seeded full-width triples (16,877,945 total).
- Compiler checks: GCC strict host test; Clang 22, clang-cl 22, Xtensa GCC strict source builds; Arduino ESP32-S3 firmware build and runtime passed. Clang host test link unavailable because its local Windows installation lacks C runtime headers. ASan/UBSan unavailable because GCC link runtimes `libasan` and `libubsan` are absent.
- Xtensa stack: 32-byte function frame at `-Os`; no global working state.
- Target benchmark at 240 MHz: 40 cycles/call (0.167 us) for the candidate and 36 cycles/call (0.150 us) for widened-int64 reference, reproduced twice over 100,000 calls. Both loops use identical deterministic arguments and volatile sink accumulation; candidate is about 11% slower here.
- Workstation benchmark: 5M calls, 0.010 s candidate vs 0.004 s int64 reference, repeated three times; not an MCU metric.
- Firmware plus serial harness: 309,900 bytes flash and 22,184 bytes globals.
- Useful when: exactly three signed error/residual candidates need a safe closest-to-zero choice and preserved signed output for fault diagnostics, with explicit `INT32_MIN` and tie behavior.
- Not useful when: target is not zero, values are fractional, input is a general array, or local composition is already clear. It did not beat the reference timing on this target.
- Redundancy: distinct from argmin of signed values, closest-to-target, and absolute accumulation; no direct production equivalent found. The contract is easily composed locally.
- Limitations: fixed arity, fixed zero target, earliest-argument ties; convenience and explicit semantics rather than speed.
- Final assessment: correct and target-validated, but narrowly useful and slightly slower. Keep isolated as SPECIALIZED; no public API integration.
