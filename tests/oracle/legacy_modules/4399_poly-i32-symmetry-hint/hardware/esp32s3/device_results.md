# ESP32-S3 device results

- Primitive: `rm_poly_i32_symmetry_hint` (SPECIALIZED), exact even/odd/neither classification for a polynomial represented by descending int32 coefficients; zero polynomial is both.
- Target: ESP32-S3 v0.2 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Firmware flash 278,567 bytes; globals 22,460 bytes.
- Three runs of 108 cases each (324 total) matched the independent coefficient-parity classifier. Exact Fraction checks at degree+1 rational points verified each parity identity and that NEITHER was not globally even or odd. Coverage included sparse even/odd, zero, mixed terms, counts through 256, signed endpoints, seeded coefficients and invalid/null atomicity.
- Mean latency was 1.6726, 1.5150, and 1.6325 us/call; maximum observed 3,493, 3,494, and 3,493 cycles. These are observed values, not WCET bounds.
- Compile, upload/hash verification, and all device/oracle comparisons passed. Classification is O(count), allocation-free, and useful for polynomial simplification/dispatch metadata.
