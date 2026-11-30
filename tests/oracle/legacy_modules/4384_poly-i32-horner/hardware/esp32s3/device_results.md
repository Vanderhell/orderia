# ESP32-S3 device results

- Primitive: `rm_poly_i32_horner` (SPECIALIZED), exact runtime-sized int32 polynomial evaluation with checked int64 intermediates and int32 final range.
- Target: ESP32-S3 v0.2 at 240 MHz, Arduino-ESP32 3.3.10, USB Serial/JTAG. Firmware flash 278,947 bytes; globals 22,460 bytes. Firmware linked the production checked int64 add/multiply sources.
- Three runs of 103 cases each (309 total) were compared with the independent Python arbitrary-precision expanded-polynomial oracle. Coverage includes 1..256 coefficients, x values -3..3 and int32 endpoints, seeded full-width values, long constant coefficient arrays, count 0/257 and null pointer cases. Success/failure and output value/sentinel were checked.
- Mean latency was 36.114, 42.582, and 39.066 us/call. Maximum observed call was 69,767, 70,938, and 69,397 cycles. These are observed timings, not WCET bounds.
- Compile, upload/hash verification, and all device/oracle comparisons passed. The checks provide useful safety when bounds are unknown, at a material cost compared with a locally proven safe Horner loop; keep in slow configuration/calibration paths.
