# rm_rank5_i32 ESP32-S3 result

- Disposition: SPECIALIZED.
- Device: ESP32-S3, Xtensa LX7 at 240 MHz, Arduino core; serial test at 115200 baud.
- Contract: produce each of five input values' ascending rank, using original input index to break ties. Output ranks are a permutation of 0..4.
- Implementation: ten pairwise comparisons, bounded rank increments, no heap and no persistent state.
- Oracle: independent Python big-int stable sort of indices by `(value, index)`.
- Device differential: two complete runs, each 42,050 tuples (243 exhaustive over {-1,0,1}, 16,807 tuples over seven int32 boundary values, and 25,000 seeded full-width tuples); 84,100 total, zero mismatches. Repeated startup all-equal check also passed.
- Host differential: GCC strict C99 passed 243 exhaustive + 16,807 boundary + 100,000 seeded full-width tuples (117,050 total).
- Target timing: 237 cycles/call for the candidate versus 314 cycles/call for stable insertion-sort of five (value,index) pairs, averaged over 100,000 calls; repeated device run produced identical figures. At 240 MHz, approximately 0.988 us and 1.308 us respectively. Timing loop includes deterministic input generation and result consumption in both paths.
- Target memory: compiler-reported candidate frame 48 bytes (`-fstack-usage`); no global working state. Arduino image with serial harness: 310,332 bytes flash, 22,184 bytes globals (build output).
- Compiler checks: GCC host strict test PASS; Clang and clang-cl strict source builds PASS; Xtensa GCC strict build PASS. Arduino ESP32-S3 build PASS. Cross-target runtime on other MCU/compiler combinations not performed.
- Sanitizers: not run.
- Host timing: 3,000,000 calls in 0.030 s on this workstation; not an MCU performance claim.
- Useful when: firmware must attach deterministic ordinal ranks to a fixed group of five calibration channels, sensor readings, or competing fixed candidates while preserving channel identity.
- Not useful when: only a minimum/maximum or a sorted list is required; use an argmin/argmax or a sort. For variable group sizes, use a generic stable ranking routine. Fractional measurements may call for an explicitly specified floating-point comparator.
- Redundancy: existing extrema/second-extrema helpers do not return all five per-input ranks. This is a distinct fixed-arity contract, but deliberately narrow, so it remains SPECIALIZED and outside the public API.
- Limitations: caller must supply a valid five-byte output array; no null check. Ties are resolved by input order.
