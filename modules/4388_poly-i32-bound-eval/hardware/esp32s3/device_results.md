# ESP32-S3 device results

- Primitive: `rm_poly_i32_bound_eval` (SPECIALIZED), conservative interval-Horner enclosure for a real-valued polynomial over a closed int32 x interval.
- Target: ESP32-S3 v0.2 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Firmware flash 279,275 bytes; globals 23,484 bytes.
- Three runs of 63 cases each (189 total) matched an independent Python Fraction interval-Horner oracle, with additional exact-rational polynomial evaluations at nine points per successful interval. Cases include `x^2` dependency overestimation, constant and 256-coefficient inputs, signed x extremes, random coefficients, overflow/reversed intervals and null/aliased output rejection. All invalid/overflow calls preserved output sentinels.
- Mean latency was 32.705, 33.522, and 32.089 us/call. Maximum observed was 149,511, 149,233, and 150,262 cycles (about 0.63 ms), not WCET bounds.
- Compile, upload/hash verification, and device comparisons passed. Interval overestimation is intentional and can be wide for dependent polynomial terms; use exact point evaluation or a tighter domain-specific method if a conservative enclosure is too loose.
