# ESP32-S3 device validation: rm_lut_piecewise_error_i32

Board: ESP32-S3 v0.2, 240 MHz, Arduino ESP32 core 3.3.10, USB-Serial/JTAG, COM36. Firmware image: 279,095 bytes flash, 287,676 bytes static internal RAM (test harness reserves full 65,536-sample buffer and 1,024 breakpoints), leaving 40,004 bytes. The candidate itself is stateless and uses no dynamic allocation.

Independent Python integer oracle computes each segment's exact maximum numerator over its span and selects the greatest rational error by cross multiplication. Three runs each covered 1,025 cases: endpoint-only, multiple and invalid knots, flat/linear/alternating/extreme samples, null inputs/output and failure sentinel, 1,000 seeded arrays with random strictly increasing breakpoints, plus full count=65,536 flat and linear arrays over one segment.

| Run | Cases | Mismatches | Mean cycles/call | Max observed cycles |
|---|---:|---:|---:|---:|
| 1 | 1,025 | 0 | 10,805.05 | 3,885,406 |
| 2 | 1,025 | 0 | 10,802.50 | 3,885,480 |
| 3 | 1,025 | 0 | 10,809.95 | 3,885,501 |

All 3,075 calls matched. Longest observed call was about 16.2 ms at 240 MHz, from maximum sample count; this is not a WCET proof. Mean is dominated by the short arrays and should not be used to estimate maximum-length cost. O(count) across segments, no heap. SPECIALIZED for offline piecewise LUT fitting/calibration; unsuitable for frequent full-size control-loop evaluation and needs sizable caller-owned arrays.
