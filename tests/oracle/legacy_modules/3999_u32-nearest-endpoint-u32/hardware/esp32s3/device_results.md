# ESP32-S3 device validation — rm_nearest_endpoint_u32

Board: ESP32-S3 v0.2 at 240 MHz, USB Serial/JTAG (COM36); Arduino ESP32 core 3.3.10. The isolated implementation compiled and uploaded successfully. Arduino reported 278,387 bytes program storage and 21,436 bytes global/static RAM; no heap or table is used.

The independent Python oracle sorts the endpoints and compares arbitrary-precision absolute distances, selecting the lower endpoint on ties. It verifies returned endpoint membership and exact nearest-distance choice.

## Differential test

| Run set | Cases | Mismatches |
|---|---:|---:|
| All values 0..255 × endpoint pairs sampled on a 16-code grid | 65,536 | 0 |
| Directed 0/UINT32_MAX boundary combinations | 125 | 0 |
| Seed 0x524d3999, 250,000 full-width value/endpoint triples plus swapped-endpoint partners | 500,000 | 0 |
| Total | 565,661 | 0 |

All outputs matched exactly, including full unsigned span, endpoint reversal, and lower-endpoint tie behavior. Mean function execution was 33.58 cycles (~0.140 microseconds at 240 MHz); maximum observed was 4,448 cycles. This maximum is not a WCET guarantee.

## Embedded use

Useful when ADC or calibration code must snap a raw unsigned value to the nearest of two configured codes, including values between them. It remains specialized: ordinary clamp/range membership has different behavior, modular counters need wrap-aware distance, and a one-off fixed threshold may be clearer as a direct comparison.
