# ESP32-S3 device results

- Primitive: `rm_poly_i32_vertex_hint` (SPECIALIZED), exact reduced rational vertex `-b/(2a)` and minimum/maximum classification for a quadratic polynomial.
- Target: ESP32-S3 v0.2 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Firmware flash 278,799 bytes; globals 21,452 bytes.
- Three runs of 665 coefficient triples each (1,995 total) matched Python `Fraction` exactly, including equation reconstruction, positive denominator, and minimum flag. Coverage includes exhaustive small coefficients, random full-int32 triples, `a` at signed endpoints, and null/zero-curvature rejection with output preservation.
- Mean latency was 3.168, 3.119, and 3.130 us/call. Maximum observed was 2,758, 2,998, and 2,763 cycles; these are observed values, not WCET bounds.
- Compile, upload/hash verification, and all device/oracle comparisons passed. Useful for exact low-cost quadratic calibration metadata; general polynomial extrema require additional root handling.
