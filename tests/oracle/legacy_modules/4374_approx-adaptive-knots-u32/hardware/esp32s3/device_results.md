# ESP32-S3 device results

- Primitive: `rm_approx_adaptive_knots_u32` (SPECIALIZED), greedy exact-error refinement of a uniformly sampled table under a knot budget.
- Target: ESP32-S3 v0.2, 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Firmware flash 279,359 bytes; globals 22,988 bytes. The function uses fixed arrays on stack (about 672 bytes by host compiler estimate), no heap.
- Three runs of 134 cases each (402 total) matched the independent Python `Fraction` greedy oracle. Cases include linear, quadratic, impulse, seeded full-int32 arrays; capacities 2..n including capacity exhaustion; zero, finite and maximum tolerance; 256-point alternating signed extrema; null pointers and invalid dimensions. Knot sequence, raw maximum-error numerator/denominator, and tolerance flag were checked.
- Mean latency was 308.303, 303.695, and 296.227 us/call. Maximum observed was 4,917,574, 4,916,852, and 4,917,733 cycles (about 20.5 ms). These are observed values, not WCET bounds.
- Compile, flash hash verification, and all device/oracle comparisons passed. Cost supports calibration/commissioning or offline preprocessing; use a precomputed knot set in a high-rate control loop.
