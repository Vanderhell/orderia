# Performance and memory

## ESP32-S3 validation firmware

The validation firmware was built with ESP-IDF v5.5.1, Xtensa GCC 14.2.0 and `-O3`, for an ESP32-S3 revision v0.2 at 240 MHz. Its complete app image was 259,712 bytes (0x3f680), including ESP-IDF runtime, test harness and linked Orderia code. This is not an isolated library flash measurement.

API cycle observations and linked production-source flash/static RAM contributions are reported in the profile section below. Stack usage was not measured.

## ESP32-S3 API profiling - 2026-12-09

Measured on the ESP32-S3 revision v0.2 at 240 MHz using ESP-IDF 5.5.1 and Xtensa GCC 14.2.0 (`-O3`). Profiling is opt-in in the hardware project (`-D HW_PROFILE_MODE=ON`); the normal hardware test build does not compile profiler hooks or skip test cases. The profile build applied `-finstrument-functions` to library translation units. Values are observed cycles per call (mean, minimum and maximum) for calls reached by those tests. The instrumentation excludes each function's own entry/exit hook work from its local interval, but nested library calls are included and their profiler hook work can affect the caller interval. Maximum values are observations, not worst-case execution-time bounds. A call count of zero means the profile test set did not reach that API.

The uninstrumented validation link map attributes **8932 bytes of linked flash sections** and **0 bytes of linked static RAM sections** to `52` production source objects. These are source-object contributions from the test-linked build, not a universal full-library package size. Runtime, test harness and profiler sections are excluded. Stack usage was not measured.

| Public API | Calls | Mean cycles | Minimum | Maximum |
|---|---:|---:|---:|---:|
| `orderia_approx_adaptive_knots_u32` | 2 | 4084 | 51 | 8117 |
| `orderia_argmax3_i32` | 100407 | 36 | 36 | 1454 |
| `orderia_argmax5_i32` | 117831 | 43 | 43 | 1497 |
| `orderia_argmin3_i32` | 100407 | 36 | 36 | 1473 |
| `orderia_argmin5_i32` | 117831 | 43 | 43 | 1496 |
| `orderia_bottom2_i32` | 116810 | 123 | 44 | 1589 |
| `orderia_cell_max_index_u32` | 5 | 327 | 43 | 1407 |
| `orderia_cell_min_index_u32` | 6 | 179 | 42 | 796 |
| `orderia_closest_of3_i32` | 116808 | 604 | 603 | 2075 |
| `orderia_ctz_u64` | 12286 | 67 | 62 | 1484 |
| `orderia_dedup_sorted_i32` | 688286 | 148 | 37 | 1597 |
| `orderia_farthest_of3_i32` | 116808 | 604 | 602 | 2075 |
| `orderia_is_monotonic_dec_i32` | 100154 | 49 | 40 | 1421 |
| `orderia_is_strict_dec_i32` | 100154 | 48 | 42 | 1478 |
| `orderia_is_strict_inc_i32` | 100154 | 48 | 40 | 1462 |
| `orderia_lookup_mirrored_i32` | 843747 | 165 | 42 | 1622 |
| `orderia_lookup_wrapped_i32` | 776914 | 64 | 44 | 1534 |
| `orderia_lut_base_delta_i32` | 4 | 276 | 49 | 937 |
| `orderia_lut_delta_decode_i32` | 4 | 300 | 41 | 954 |
| `orderia_lut_delta_encode_i32` | 4 | 396 | 41 | 1349 |
| `orderia_lut_linear_error_i32` | 100013 | 369 | 46 | 2360732 |
| `orderia_lut_pack_size_u32` | 5 | 106 | 43 | 340 |
| `orderia_lut_piecewise_error_i32` | 2 | 1543 | 616 | 2470 |
| `orderia_lut_sparse_index_u32` | 4 | 375 | 48 | 1070 |
| `orderia_mask_low_u64` | 204485 | 50 | 36 | 1528 |
| `orderia_nearest_endpoint_i32` | 16777216 | 419 | 418 | 1891 |
| `orderia_nearest_endpoint_u32` | 16777216 | 419 | 418 | 1891 |
| `orderia_order_pair_i32` | 2 | 156 | 36 | 276 |
| `orderia_poly_i32_bound_eval` | 8 | 2015 | 44 | 10736 |
| `orderia_poly_i32_horner` | 100006 | 2005 | 47 | 6847 |
| `orderia_poly_i32_monotonic_hint` | 10 | 2094 | 44 | 9291 |
| `orderia_poly_i32_shift_x` | 8 | 2087 | 45 | 11917 |
| `orderia_poly_i32_sign_at` | 8 | 2844 | 564 | 7732 |
| `orderia_poly_i32_symmetry_hint` | 7 | 180 | 45 | 869 |
| `orderia_poly_i32_vertex_hint` | 6 | 734 | 43 | 3176 |
| `orderia_rank1_u64` | 104164 | 507 | 38 | 4732 |
| `orderia_rank3_i32` | 116807 | 52 | 51 | 1503 |
| `orderia_rank5_i32` | 116807 | 118 | 112 | 2602 |
| `orderia_second_max5_i32` | 116807 | 45 | 43 | 1532 |
| `orderia_second_min5_i32` | 116807 | 45 | 43 | 1497 |
| `orderia_select1_u64` | 100004 | 122 | 43 | 2255 |
| `orderia_select_k_small_i32` | 1051194 | 1171 | 50 | 5351 |
| `orderia_sort2_i32` | 266052 | 44 | 41 | 1481 |
| `orderia_sort_network8_i32` | 590627 | 152 | 129 | 2410 |
| `orderia_sorted_gap_max_i32` | 688289 | 92 | 39 | 1530 |
| `orderia_top2_i32` | 116810 | 123 | 45 | 1546 |
| `orderia_transition_max_gap_u32` | 1065541 | 426 | 36 | 1881 |
| `orderia_transition_min_gap_u32` | 1065541 | 426 | 36 | 1887 |
| `orderia_unique_sorted_count_i32` | 688286 | 96 | 36 | 1566 |
| `orderia_vote_2oo4_bool` | 16 | 71 | 41 | 521 |
| `orderia_vote_3oo4_bool` | 16 | 53 | 36 | 298 |
