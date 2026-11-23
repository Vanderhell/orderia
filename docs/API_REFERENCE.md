# Orderia API Reference

## Scope and source of truth

This inventory is extracted from the public `include/` headers. It repeats the declaration and adjacent header description so consumers can locate each primitive. This generated reference does **not** invent range, rounding, aliasing, or failure guarantees absent from the header. A missing contract detail is a review item, not an implied guarantee.

Implemented public declarations in this tree: **54**. Candidate source packages assigned: **52**; candidate count is not API count.

An included declaration without a matching implementation in this project is not counted as an implemented public API. Such declarations are listed separately as dependencies or ownership gaps below.

## Declarations

### `pc_approx_adaptive_knots_u32`

- Header: `include/pc_approx_adaptive_knots_u32.h`
- Declaration: `bool pc_approx_adaptive_knots_u32(const int32_t *samples, uint32_t count, uint32_t tolerance_q, uint16_t knot_capacity, uint16_t *indices, pc_approx_adaptive_knots_u32_result *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4374_approx-adaptive-knots-u32_pc_approx_adaptive_knots_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_argmax3_i32_experiment`

- Header: `include/pc_argmax3.h`
- Declaration: `uint8_t pc_argmax3_i32_experiment(int32_t a,int32_t b,int32_t c);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0970_argmax3-i32_pc_argmax3.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_argmax5_i32_experiment`

- Header: `include/pc_argmax5.h`
- Declaration: `uint8_t pc_argmax5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0972_argmax5-i32_pc_argmax5.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_argmin3_i32_experiment`

- Header: `include/pc_argmin3.h`
- Declaration: `uint8_t pc_argmin3_i32_experiment(int32_t a,int32_t b,int32_t c);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0969_argmin3-i32_pc_argmin3.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_argmin5_i32_experiment`

- Header: `include/pc_argmin5.h`
- Declaration: `uint8_t pc_argmin5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0971_argmin5-i32_pc_argmin5.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_bottom2_i32_experiment`

- Header: `include/pc_bottom2.h`
- Declaration: `bool pc_bottom2_i32_experiment(const int32_t *values,size_t count,int32_t *smallest,int32_t *second_smallest);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0974_bottom2-i32_pc_bottom2.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_cell_max_index_u32`

- Header: `include/pc_cell_max_index_u32.h`
- Declaration: `bool pc_cell_max_index_u32(const uint32_t *cells, size_t count, uint32_t *out_index);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1517_cell-max-index-u32_pc_cell_max_index_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_cell_min_index_u32`

- Header: `include/pc_cell_min_index_u32.h`
- Declaration: `bool pc_cell_min_index_u32(const uint32_t *cells, size_t count, uint32_t *out_index);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1516_cell-min-index-u32_pc_cell_min_index_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_checked_add_i64`

- Header: `include/roundmath/checked_add_i64.h`
- Declaration: `bool pc_checked_add_i64(int64_t a, int64_t b, int64_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/support_pc_checked_add_i64.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_checked_mul_i64`

- Header: `include/roundmath/checked_mul_i64.h`
- Declaration: `bool pc_checked_mul_i64(int64_t a, int64_t b, int64_t *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/support_pc_checked_mul_i64.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_closest_of3_i32_experiment`

- Header: `include/pc_closest3.h`
- Declaration: `int32_t pc_closest_of3_i32_experiment(int32_t a,int32_t b,int32_t c);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0978_closest-of3-i32_pc_closest3.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_ctz_u64`

- Header: `include/roundmath/pc_ctz_u64.h`
- Declaration: `uint32_t pc_ctz_u64(uint64_t value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/support_pc_ctz_u64.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_dedup_sorted_i32`

- Header: `include/pc_dedup_sorted_i32.h`
- Declaration: `bool pc_dedup_sorted_i32(int32_t *sorted, size_t count, size_t *out_count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1839_dedup-sorted-i32_pc_dedup_sorted_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_farthest_of3_i32_experiment`

- Header: `include/pc_farthest3.h`
- Declaration: `int32_t pc_farthest_of3_i32_experiment(int32_t a,int32_t b,int32_t c);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0979_farthest-of3-i32_pc_farthest3.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_is_monotonic_dec_i32_experiment`

- Header: `include/pc_monotonic_dec_i32.h`
- Declaration: `bool pc_is_monotonic_dec_i32_experiment(const int32_t *values,size_t count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1102_is-monotonic-dec-i32_pc_monotonic_dec_i32.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_is_strict_dec_i32_experiment`

- Header: `include/pc_strict_dec_i32.h`
- Declaration: `bool pc_is_strict_dec_i32_experiment(const int32_t *values, size_t count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1104_is-strict-dec-i32_pc_strict_dec_i32.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_is_strict_inc_i32_experiment`

- Header: `include/pc_strict_inc_i32.h`
- Declaration: `bool pc_is_strict_inc_i32_experiment(const int32_t *values, size_t count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1103_is-strict-inc-i32_pc_strict_inc_i32.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lookup_mirrored_i32`

- Header: `include/pc_lookup_mirrored_i32.h`
- Declaration: `bool pc_lookup_mirrored_i32(const int32_t *table, size_t count, int32_t index, int32_t *value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0852_lookup-mirrored-i32_pc_lookup_mirrored_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lookup_wrapped_i32`

- Header: `include/pc_lookup_wrapped_i32.h`
- Declaration: `bool pc_lookup_wrapped_i32(const int32_t *table, size_t count, int32_t index, int32_t *value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0851_lookup-wrapped-i32_pc_lookup_wrapped_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lut_base_delta_i32`

- Header: `include/pc_lut_base_delta_i32.h`
- Declaration: `bool pc_lut_base_delta_i32(int32_t base, const int16_t *deltas, size_t count, size_t index, int32_t *out);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4343_lut-base-delta-i32_pc_lut_base_delta_i32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lut_delta_decode_i32`

- Header: `include/pc_lut_delta_decode_i32.h`
- Declaration: `bool pc_lut_delta_decode_i32(const int32_t *input, size_t count, int32_t *output);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4342_lut-delta-decode-i32_pc_lut_delta_decode_i32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lut_delta_encode_i32`

- Header: `include/pc_lut_delta_encode_i32.h`
- Declaration: `bool pc_lut_delta_encode_i32(const int32_t *input, size_t count, int32_t *output);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4341_lut-delta-encode-i32_pc_lut_delta_encode_i32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lut_linear_error_i32`

- Header: `include/roundmath/pc_lut_linear_error_i32.h`
- Declaration: `bool pc_lut_linear_error_i32(const int32_t *samples, uint32_t count, uint64_t *numerator);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/support_pc_lut_linear_error_i32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lut_pack_size_u32`

- Header: `include/pc_lut_pack_size_u32.h`
- Declaration: `bool pc_lut_pack_size_u32(uint32_t count, unsigned width, uint32_t *bytes);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4345_lut-pack-size-u32_pc_lut_pack_size_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lut_piecewise_error_i32`

- Header: `include/pc_lut_piecewise_error_i32.h`
- Declaration: `bool pc_lut_piecewise_error_i32(const int32_t *samples, uint32_t count, const uint32_t *breakpoints, uint32_t knots, pc_piecewise_error *out);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4348_lut-piecewise-error-i32_pc_lut_piecewise_error_i32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_lut_sparse_index_u32`

- Header: `include/pc_lut_sparse_index_u32.h`
- Declaration: `bool pc_lut_sparse_index_u32(const uint32_t *keys, size_t count, uint32_t key, bool *found, size_t *index);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4355_lut-sparse-index-u32_pc_lut_sparse_index_u32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_mask_low_u64`

- Header: `include/roundmath/pc_mask_low_u64.h`
- Declaration: `bool pc_mask_low_u64(uint8_t n, uint64_t *mask);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/support_pc_mask_low_u64.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_nearest_endpoint_i32`

- Header: `include/nearest_endpoint_i32.h`
- Declaration: `int32_t pc_nearest_endpoint_i32(int32_t value, int32_t endpoint_a, int32_t endpoint_b);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3998_i32-nearest-endpoint-i32_pc_nearest_endpoint_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_nearest_endpoint_u32`

- Header: `include/nearest_endpoint_u32.h`
- Declaration: `uint32_t pc_nearest_endpoint_u32(uint32_t value, uint32_t endpoint_a, uint32_t endpoint_b);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3999_u32-nearest-endpoint-u32_pc_nearest_endpoint_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_order_pair_i32`

- Header: `include/pc_order_pair_i32.h`
- Declaration: `bool pc_order_pair_i32(int32_t values[2]);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3992_i32-order-pair-i32_pc_order_pair_i32.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_poly_i32_bound_eval`

- Header: `include/pc_poly_i32_bound_eval.h`
- Declaration: `bool pc_poly_i32_bound_eval(const int32_t *coefficients, size_t count, int32_t x_min, int32_t x_max, int64_t *bound_min, int64_t *bound_max);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4388_poly-i32-bound-eval_pc_poly_i32_bound_eval.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_poly_i32_horner`

- Header: `include/pc_poly_i32_horner.h`
- Declaration: `bool pc_poly_i32_horner(const int32_t *coefficients, uint32_t count, int32_t x, int32_t *value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4384_poly-i32-horner_pc_poly_i32_horner.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_poly_i32_monotonic_hint`

- Header: `include/pc_poly_i32_monotonic_hint.h`
- Declaration: `bool pc_poly_i32_monotonic_hint(const int32_t *coefficients, uint32_t count, int32_t x_min, int32_t x_max, pc_poly_i32_mono_result *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4391_poly-i32-monotonic-hint_pc_poly_i32_monotonic_hint.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_poly_i32_shift_x`

- Header: `include/pc_poly_i32_shift_x.h`
- Declaration: `bool pc_poly_i32_shift_x(int32_t *coefficients, uint32_t count, int32_t offset);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4394_poly-i32-shift-x_pc_poly_i32_shift_x.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_poly_i32_sign_at`

- Header: `include/pc_poly_i32_sign_at.h`
- Declaration: `bool pc_poly_i32_sign_at(const int32_t *coefficients, uint32_t count, int32_t x, int *sign);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4389_poly-i32-sign-at_pc_poly_i32_sign_at.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_poly_i32_symmetry_hint`

- Header: `include/pc_poly_i32_symmetry_hint.h`
- Declaration: `bool pc_poly_i32_symmetry_hint(const int32_t *coefficients, uint32_t count, pc_poly_i32_symmetry *result);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4399_poly-i32-symmetry-hint_pc_poly_i32_symmetry_hint.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_poly_i32_vertex_hint`

- Header: `include/pc_poly_i32_vertex_hint.h`
- Declaration: `bool pc_poly_i32_vertex_hint(const int32_t coefficients[3], pc_poly_i32_vertex *vertex);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4392_poly-i32-vertex-hint_pc_poly_i32_vertex_hint.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_popcount_u64`

- Header: `include/roundmath/pc_popcount_u64.h`
- Declaration: `unsigned pc_popcount_u64(uint64_t value);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/support_pc_popcount_u64.c`
- Test inventory: No direct call was located by the current source inventory scan.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rank1_u64`

- Header: `include/pc_rank1_u64.h`
- Declaration: `bool pc_rank1_u64(uint64_t word, uint8_t bit_index, uint32_t *rank);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4298_rank1-u64_pc_rank1_u64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rank3_i32_experiment`

- Header: `include/pc_rank3.h`
- Declaration: `void pc_rank3_i32_experiment(int32_t a,int32_t b,int32_t c,uint8_t ranks[3]);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0975_rank3-i32_pc_rank3.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_rank5_i32_experiment`

- Header: `include/pc_rank5.h`
- Declaration: `void pc_rank5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e,uint8_t ranks[5]);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0976_rank5-i32_pc_rank5.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_second_max5_i32_experiment`

- Header: `include/pc_second_max5.h`
- Declaration: `int32_t pc_second_max5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0968_second-max5-i32_pc_second_max5.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_second_min5_i32_experiment`

- Header: `include/pc_second_min5.h`
- Declaration: `int32_t pc_second_min5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0967_second-min5-i32_pc_second_min5.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_select1_u64`

- Header: `include/pc_select1_u64.h`
- Declaration: `bool pc_select1_u64(uint64_t word, uint8_t ordinal, uint8_t *bit_index);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/4299_select1-u64_pc_select1_u64.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_select_k_small_i32_experiment`

- Header: `include/pc_select_k.h`
- Declaration: `bool pc_select_k_small_i32_experiment(const int32_t *values,size_t count,size_t k,int32_t *selected);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0977_select-k-small-i32_pc_select_k.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_sort2_i32`

- Header: `include/pc_sort2_i32.h`
- Declaration: `bool pc_sort2_i32(int32_t values[2]);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1821_sort2-i32_pc_sort2_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_sort_network8_i32`

- Header: `include/pc_sort_network8_i32.h`
- Declaration: `bool pc_sort_network8_i32(int32_t values[8]);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1828_sort-network8-i32_pc_sort_network8_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_sorted_gap_max_i32`

- Header: `include/pc_sorted_gap_max_i32.h`
- Declaration: `bool pc_sorted_gap_max_i32(const int32_t *sorted, size_t count, uint32_t *out_gap);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1840_sorted-gap-max-i32_pc_sorted_gap_max_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_top2_i32_experiment`

- Header: `include/pc_top2.h`
- Declaration: `bool pc_top2_i32_experiment(const int32_t *values,size_t count,int32_t *largest,int32_t *second_largest);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/0973_top2-i32_pc_top2.c`
- Test inventory: A direct call occurs in a preserved module test source; registration is conditional on module source availability and the test not requiring optional __int128.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_transition_max_gap_u32`

- Header: `include/pc_transition_max_gap_u32.h`
- Declaration: `bool pc_transition_max_gap_u32(uint32_t word, uint8_t *maximum_gap);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2215_transition-max-gap-u32_pc_transition_max_gap_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_transition_min_gap_u32`

- Header: `include/pc_transition_min_gap_u32.h`
- Declaration: `bool pc_transition_min_gap_u32(uint32_t word, uint8_t *minimum_gap);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/2214_transition-min-gap-u32_pc_transition_min_gap_u32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_unique_sorted_count_i32`

- Header: `include/pc_unique_sorted_count_i32.h`
- Declaration: `bool pc_unique_sorted_count_i32(const int32_t *sorted, size_t count, size_t *out_count);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/1838_unique-sorted-count-i32_pc_unique_sorted_count_i32.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_vote_2oo4_bool`

- Header: `include/pc_vote_2oo4_bool.h`
- Declaration: `bool pc_vote_2oo4_bool(bool a, bool b, bool c, bool d);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3946_vote-2oo4-bool_pc_vote_2oo4_bool.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.

### `pc_vote_3oo4_bool`

- Header: `include/pc_vote_3oo4_bool.h`
- Declaration: `bool pc_vote_3oo4_bool(bool a, bool b, bool c, bool d);`
- Header description: No adjacent API description found.
- Valid ranges, rounding, failure and aliasing behavior: consult the complete header and implementation; any behavior not explicitly specified remains undocumented and needs review.
- Implementation: `src/3947_vote-3oo4-bool_pc_vote_3oo4_bool.c`
- Test inventory: The root test-source scan found a direct call in a CTest-wired source. Review that test's assertions and oracle before relying on it.
- Per-API hardware result: NOT VERIFIED by the historical project-level marker; no API-isolated hardware check is recorded.
