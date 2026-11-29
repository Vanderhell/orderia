# Orderia functional guide

Orderia supplies small, deterministic operations for ordered data and bounded lookup. The public surface has 51 implemented functions in `include/orderia/`. Checked 64-bit add/multiply helpers used by polynomial routines are private and are not part of the public API.

## Sorting and order statistics

The fixed-size sorting routines order small arrays or pairs. Selection and order-statistics routines produce extrema, positions, ranks, and top/bottom values. Tie behavior and input requirements are defined by each public header.

## Sorted data and lookup

Sorted-array helpers detect monotonicity, deduplicate values, count unique items, compute adjacent gaps, and find cells or endpoints. Lookup-table helpers support wrapped/mirrored indexing and sparse key search. Check each header for sortedness, index and capacity preconditions.

## Integer LUT and polynomial tools

The LUT operations encode/decode adjacent deltas, calculate interpolation error, estimate piecewise error, and select adaptive knots. Polynomial utilities evaluate integer polynomials and report limited structural hints using checked intermediates. They return failure when documented limits or representable output ranges are exceeded.

## Bit and Boolean utilities

Rank/select, trailing-zero count, low-bit masks and transition-gap helpers operate on fixed-width words. The 2-of-4 and 3-of-4 voting functions provide deterministic Boolean aggregation.

All buffers and outputs are caller-owned. See the [API reference](API_REFERENCE.md) for declarations, linked headers and direct-test locations.
