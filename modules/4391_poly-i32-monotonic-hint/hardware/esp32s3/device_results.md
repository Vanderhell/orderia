# ESP32-S3 device results

- Primitive: `rm_poly_i32_monotonic_hint` (SPECIALIZED), sufficient certificate of continuous monotonicity from an interval enclosure of the derivative polynomial.
- Target: ESP32-S3 v0.2 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Firmware flash 279,267 bytes; globals 22,460 bytes.
- Three runs of 64 cases each (192 total) matched an independent Python-integer interval-Horner oracle that also models the implementation's int64 overflow-to-UNKNOWN rule. Exact Fraction polynomial witnesses on 17 points verified every NONDECREASING/NONINCREASING result. Cases include linear/constant, turning cubic, narrow derivative dip, random coefficients, 256 terms/full int32 bounds, overflow, reversed bounds and null pointers.
- Mean latency was 24.227, 25.017, and 29.091 us/call. Maximum observed was 72,085, 71,603, and 146,420 cycles (~0.61 ms), not WCET bounds.
- Compile, upload/hash verification, and device comparisons passed. UNKNOWN is conservative: interval dependency and int64 overflow can hide true monotonicity, so treat positive certificates as sufficient evidence and UNKNOWN as no conclusion.
