# ESP32-S3 device results

- Primitive: `rm_poly_i32_sign_at` (SPECIALIZED), exact sign of an integer polynomial at an int32 input, even when its value is far beyond native integer ranges.
- Target: ESP32-S3 v0.2 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Firmware flash 278,823 bytes; globals 22,460 bytes. The implementation has a 257-limb uint32 accumulator (about 1,028 bytes) on the call stack.
- Three runs of 43 cases each (129 total) matched the Python arbitrary-precision Horner sign oracle. Inputs include 256 coefficients, x at int32 endpoints and 0/+-1/+-2, alternating and all-extreme coefficients, cancellation, 30 seeded full-width polynomials/run, count 0/257, and null pointers. Invalid calls preserved the sign sentinel.
- Mean latency was 277.561, 264.864, and 332.262 us/call. Maximum observed was 622,618, 622,509, and 622,193 cycles (about 2.6 ms), not WCET bounds.
- Compile, upload/hash verification, and all device/oracle comparisons passed. The arbitrary-precision guarantee has a significant time and stack cost; this is for low-rate diagnostics/configuration where exact sign is essential, not a hot control loop.
