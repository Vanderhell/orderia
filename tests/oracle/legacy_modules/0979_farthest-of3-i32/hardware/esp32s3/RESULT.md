# rm_farthest_of3_i32 ESP32-S3 result

- Disposition: SPECIALIZED.
- Device: ESP32-S3 Xtensa LX7 at 240 MHz, Arduino ESP32 core, serial at 115200 baud.
- Contract: choose the first of three signed int32 inputs with the greatest exact magnitude from zero, returning the original signed input.
- Implementation: unsigned modular magnitude handles `INT32_MIN`; strict greater-than replacement preserves first ties; no heap or persistent state.
- Independent oracle: Python arbitrary-precision `abs` and first-tie `max`.
- Device differential: two runs passed 50,729 triples each: all 729 combinations from nine boundary/near-zero values and 50,000 deterministic full-width triples. 101,458 total, no mismatches.
- Host differential: GCC strict C99 passed all 16,777,216 signed-int8 triples, 729 boundary cases, and 100,000 seeded full-width cases (16,877,945 total).
- Compiler validation: GCC strict host tests; Clang 22, clang-cl 22, Xtensa GCC strict source compiles; Arduino ESP32-S3 build and runtime passed. Clang test linking unavailable because local Windows Clang lacks C runtime headers. ASan/UBSan unavailable due missing GCC sanitizer link runtimes.
- Xtensa `-Os` stack frame: 32 bytes, no persistent working state.
- Target timing at 240 MHz: 40 cycles/call (0.167 us) candidate versus 36 (0.150 us) for widened-int64 reference, repeated twice over 100,000 calls with identical argument generation and volatile sink accumulation.
- Workstation GCC benchmark: 5M calls, candidate 0.010-0.012 s; int64 reference 0.004-0.005 s over three runs.
- Firmware plus serial harness: 309,900 bytes flash and 22,184 bytes globals.
- Useful when: three signed errors/residuals need a deterministic largest-deviation selection while retaining sign for fault severity or diagnostics.
- Not useful when: only magnitude is needed, a general array is involved, or a clear inline composition suffices. No speed advantage was measured.
- Redundancy: no direct production selector found; closest-of-three selects the opposite extreme, and absolute accumulation has a different contract. Easy to compose locally.
- Final assessment: correct including `INT32_MIN`, narrowly useful as an explicit contract, and slower than the reference. Keep isolated as SPECIALIZED with no public integration.
