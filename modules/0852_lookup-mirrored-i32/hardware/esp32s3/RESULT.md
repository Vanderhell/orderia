# ESP32-S3 result: rm_lookup_mirrored_i32

## Status and purpose

**SPECIALIZED**; isolated research implementation only. Reads a finite int32 table using edge-inclusive mirror extension, repeating each endpoint at the reflection boundary.

**Category:** finite-window DSP boundary extension / mirrored table access.

## Contract exercised

For count `n > 0`, calculate the Euclidean remainder `r` of `index` modulo `2n`. Select `r` when `r<n`, otherwise `2n-1-r`, and return that table element. Null table, zero count, or null output fails without modifying output. `INT32_MIN` is handled without signed negation. The caller guarantees at least `count` readable elements. This is the endpoint-repeating convention; edge-exclusive reflection has different output.

## Device and test evidence

- RoundMath ESP32-S3 Dongle v0.2, COM36, Xtensa LX7 at 240 MHz; Arduino ESP32 core 3.3.10; firmware compiled, flashed, and verified.
- **6,912** device lookups matched the independent Python arbitrary-precision edge-inclusive mirror oracle: 27 indices for each table length 1..256. Cases covered repeated endpoints, several reflections on both sides, seeded full-width values/indices, `INT32_MIN`, and `INT32_MAX`.
- Startup checked null table, zero count, and null output; all failed as required and preserved the output sentinel.
- Strict host GCC regression passed 642,500 seeded full-width queries across lengths 1..257, nearby reflection sweeps, explicit endpoint/convention vectors, and invalid inputs. Separate strict host smoke passed. Python reference was exercised in the device differential script; candidate contains no pytest files. ASan/UBSan unavailable because MinGW runtime libraries are absent.
- Stateless; long-run state testing is not applicable.

## Measured cost

- ESP32-S3 average: **144 cycles/call**, about **0.60 µs at 240 MHz**, measured over 10,000 calls with a 64-element table and mixed signed indices.
- Xtensa GCC `-Os`: `.text` **101 B**, `.data`/`.bss` **0 B**, reported stack **32 B**. No heap or mutable state.
- Complete Arduino image: **310,132 B** flash; globals **22,184 B**; **352,636 B** free heap at startup. Firmware totals include Arduino runtime and serial harness.
- Existing host benchmark: checked wrapper 0.240 s versus direct int64 reference 0.191 s for 20M calls on Windows x64 GCC `-O2`; host timing is not an MCU prediction.

## Embedded usefulness

**Useful when:** finite-window DSP, convolution, image/signal boundary handling, or FIR input preparation requires symmetric reflection and endpoint repetition for arbitrary signed offsets.

**Not useful when:** the desired policy is clamping, periodic wrap, or edge-exclusive `reflect101`; the boundary convention is unclear; a cycle-critical path can precompute/refactor indices; or a caller-local loop can handle a few fixed taps more cheaply. Integer indexing has no benefit from floating point. The caller must validate storage extent.

## Alternatives, redundancy and limitations

Clamp (#850) repeats only endpoints outside the range; wrap (#851) is periodic. Neither implements alternating reflection. This helper captures a distinct DSP convention, though edge-inclusive and edge-exclusive reflection should be named explicitly at use sites. The modulo operation costs more than a direct formula in the host benchmark and can be expensive on small MCUs. The branch for count above 2^31 is reasoned but cannot be tested with a practical table allocation.
