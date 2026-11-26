# Orderia performance and memory

## Current revision

- ESP32-S3 API-level validation: **HW NOT VERIFIED**.
- Per-API cycle counts, repeated timing distributions and clock/compiler conditions: **NOT MEASURED**.
- Isolated library flash, static RAM and stack: **NOT MEASURED**.

## Historical project-level evidence

A historical test firmware run reported `ORDERIA_ALL21_PASS`, a whole-firmware image of 332,160 bytes, and 22,200 bytes static RAM for a `WHOLE_SKETCH` measurement scope. This was a project-suite result, not current per-API hardware verification. The image/RAM include the harness and runtime and are not isolated library contributions. No timing data or worst-case performance guarantee follows from this record.
