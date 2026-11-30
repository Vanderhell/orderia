# ESP32-S3 device results

- Primitive: `rm_poly_i32_shift_x` (SPECIALIZED), exact transactional coefficient substitution `Q(x)=P(x+offset)` for descending int32 coefficients, up to degree 15.
- Target: ESP32-S3 v0.2 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Firmware flash 279,127 bytes; globals 21,500 bytes. Firmware links the production checked int64 add/multiply helpers.
- Three runs of 151 polynomials each (453 total) matched the independent Python binomial/Fraction translation oracle. Valid output was additionally checked against `P(x+offset)==Q(x)` at three exact rational x values. Counts 1..16, offsets including int32 endpoints, seeded coefficients, overflow and invalid-input atomicity were covered.
- Mean latency was 30.940, 30.895, and 31.206 us/call. Maximum observed was 37,736, 36,630, and 36,626 cycles (about 157 us), not WCET bounds.
- Compile, upload/hash verification, and all device/oracle checks passed. The 16-coefficient limit and quadratic transform cost make this most appropriate for low-rate calibration/configuration, with transformed coefficients cached for repeated evaluation.
