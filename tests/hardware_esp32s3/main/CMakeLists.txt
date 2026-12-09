set(ROOT "${CMAKE_CURRENT_LIST_DIR}/../../..")
set(HW_TEST_SOURCES
"${ROOT}/tests/cell_max_index_u32_test.c"
"${ROOT}/tests/cell_min_index_u32_test.c"
"${ROOT}/tests/dedup_sorted_i32_test_dedup_sorted_i32.c"
"${ROOT}/tests/i32_nearest_endpoint_i32_exhaustive.c"
"${ROOT}/tests/lookup_mirrored_i32_test_lookup.c"
"${ROOT}/tests/lookup_wrapped_i32_test_lookup.c"
"${ROOT}/tests/missing_api_coverage.c"
"${ROOT}/tests/monotonic_differential.c"
"${ROOT}/tests/orderia_lut_linear_error_i32_differential.c"
"${ROOT}/tests/orderia_mask_low_u64_differential.c"
"${ROOT}/tests/order_selection_differential.c"
"${ROOT}/tests/poly_i32_bound_eval_test_bound.c"
"${ROOT}/tests/poly_i32_monotonic_hint_test_monotonic.c"
"${ROOT}/tests/poly_i32_shift_x_test_shift_x.c"
"${ROOT}/tests/poly_i32_sign_at_test_sign.c"
"${ROOT}/tests/poly_i32_symmetry_hint_test_symmetry.c"
"${ROOT}/tests/poly_i32_vertex_hint_test_vertex.c"
"${ROOT}/tests/rank1_u64_test.c"
"${ROOT}/tests/select1_u64_test.c"
"${ROOT}/tests/selection_family_differential.c"
"${ROOT}/tests/sort2_i32_test_sort2.c"
"${ROOT}/tests/sorted_gap_max_i32_test_sorted_gap_max_i32.c"
"${ROOT}/tests/sort_network8_i32_test_network8.c"
"${ROOT}/tests/transition_max_gap_u32_differential.c"
"${ROOT}/tests/transition_min_gap_u32_differential.c"
"${ROOT}/tests/u32_nearest_endpoint_u32_exhaustive.c"
"${ROOT}/tests/unique_sorted_count_i32_test_unique_sorted_count_i32.c"
"${ROOT}/tests/vote_2oo4_bool_test_candidate.c"
"${ROOT}/tests/vote_3oo4_bool_test_candidate.c"
)
set(HW_LIBRARY_SOURCES
"${ROOT}/src/approx_adaptive_knots_u32.c"
"${ROOT}/src/argmax3_i32.c"
"${ROOT}/src/argmax5_i32.c"
"${ROOT}/src/argmin3_i32.c"
"${ROOT}/src/argmin5_i32.c"
"${ROOT}/src/bottom2_i32.c"
"${ROOT}/src/cell_max_index_u32.c"
"${ROOT}/src/cell_min_index_u32.c"
"${ROOT}/src/closest_of3_i32.c"
"${ROOT}/src/ctz_u64.c"
"${ROOT}/src/dedup_sorted_i32.c"
"${ROOT}/src/farthest_of3_i32.c"
"${ROOT}/src/internal/popcount_u64.c"
"${ROOT}/src/is_monotonic_dec_i32.c"
"${ROOT}/src/is_strict_dec_i32.c"
"${ROOT}/src/is_strict_inc_i32.c"
"${ROOT}/src/lookup_mirrored_i32.c"
"${ROOT}/src/lookup_wrapped_i32.c"
"${ROOT}/src/lut_base_delta_i32.c"
"${ROOT}/src/lut_delta_decode_i32.c"
"${ROOT}/src/lut_delta_encode_i32.c"
"${ROOT}/src/lut_linear_error_i32.c"
"${ROOT}/src/lut_pack_size_u32.c"
"${ROOT}/src/lut_piecewise_error_i32.c"
"${ROOT}/src/lut_sparse_index_u32.c"
"${ROOT}/src/mask_low_u64.c"
"${ROOT}/src/nearest_endpoint_i32.c"
"${ROOT}/src/nearest_endpoint_u32.c"
"${ROOT}/src/order_pair_i32.c"
"${ROOT}/src/poly_i32_bound_eval.c"
"${ROOT}/src/poly_i32_horner.c"
"${ROOT}/src/poly_i32_monotonic_hint.c"
"${ROOT}/src/poly_i32_shift_x.c"
"${ROOT}/src/poly_i32_sign_at.c"
"${ROOT}/src/poly_i32_symmetry_hint.c"
"${ROOT}/src/poly_i32_vertex_hint.c"
"${ROOT}/src/rank1_u64.c"
"${ROOT}/src/rank3_i32.c"
"${ROOT}/src/rank5_i32.c"
"${ROOT}/src/second_max5_i32.c"
"${ROOT}/src/second_min5_i32.c"
"${ROOT}/src/select_k_small_i32.c"
"${ROOT}/src/select1_u64.c"
"${ROOT}/src/sort_network8_i32.c"
"${ROOT}/src/sort2_i32.c"
"${ROOT}/src/sorted_gap_max_i32.c"
"${ROOT}/src/top2_i32.c"
"${ROOT}/src/transition_max_gap_u32.c"
"${ROOT}/src/transition_min_gap_u32.c"
"${ROOT}/src/unique_sorted_count_i32.c"
"${ROOT}/src/vote_2oo4_bool.c"
"${ROOT}/src/vote_3oo4_bool.c"
)
option(HW_PROFILE_MODE "Enable library cycle profiling" OFF)
set(HW_PROFILE_SOURCES)
if(HW_PROFILE_MODE)
  list(APPEND HW_PROFILE_SOURCES "hw_trace.c")
endif()
idf_component_register(SRCS "runner.c" ${HW_PROFILE_SOURCES} ${HW_TEST_SOURCES} ${HW_LIBRARY_SOURCES}
  INCLUDE_DIRS "${ROOT}/include" "${ROOT}/src" "${ROOT}/tests")
if(HW_PROFILE_MODE)
  set_source_files_properties("runner.c" PROPERTIES COMPILE_DEFINITIONS "HW_PROFILE_MODE")
endif()
set_source_files_properties("runner.c" ${HW_TEST_SOURCES} ${HW_LIBRARY_SOURCES}
  PROPERTIES COMPILE_OPTIONS "-std=gnu99;-O3;-UNDEBUG")
if(HW_PROFILE_MODE)
  set_source_files_properties(${HW_LIBRARY_SOURCES}
    PROPERTIES COMPILE_OPTIONS "-std=gnu99;-O3;-UNDEBUG;-finstrument-functions")
endif()
set_source_files_properties("${ROOT}/tests/cell_max_index_u32_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_0)
set_source_files_properties("${ROOT}/tests/cell_min_index_u32_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_1)
set_source_files_properties("${ROOT}/tests/dedup_sorted_i32_test_dedup_sorted_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_2)
set_source_files_properties("${ROOT}/tests/i32_nearest_endpoint_i32_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_3)
set_source_files_properties("${ROOT}/tests/lookup_mirrored_i32_test_lookup.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_4)
set_source_files_properties("${ROOT}/tests/lookup_wrapped_i32_test_lookup.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_5)
set_source_files_properties("${ROOT}/tests/missing_api_coverage.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_6)
set_source_files_properties("${ROOT}/tests/monotonic_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_7)
set_source_files_properties("${ROOT}/tests/orderia_lut_linear_error_i32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_8)
set_source_files_properties("${ROOT}/tests/orderia_mask_low_u64_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_9)
set_source_files_properties("${ROOT}/tests/order_selection_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_10)
set_source_files_properties("${ROOT}/tests/poly_i32_bound_eval_test_bound.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_11)
set_source_files_properties("${ROOT}/tests/poly_i32_monotonic_hint_test_monotonic.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_12)
set_source_files_properties("${ROOT}/tests/poly_i32_shift_x_test_shift_x.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_13)
set_source_files_properties("${ROOT}/tests/poly_i32_sign_at_test_sign.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_14)
set_source_files_properties("${ROOT}/tests/poly_i32_symmetry_hint_test_symmetry.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_15)
set_source_files_properties("${ROOT}/tests/poly_i32_vertex_hint_test_vertex.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_16)
set_source_files_properties("${ROOT}/tests/rank1_u64_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_17)
set_source_files_properties("${ROOT}/tests/select1_u64_test.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_18)
set_source_files_properties("${ROOT}/tests/selection_family_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_19)
set_source_files_properties("${ROOT}/tests/sort2_i32_test_sort2.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_20)
set_source_files_properties("${ROOT}/tests/sorted_gap_max_i32_test_sorted_gap_max_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_21)
set_source_files_properties("${ROOT}/tests/sort_network8_i32_test_network8.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_22)
set_source_files_properties("${ROOT}/tests/transition_max_gap_u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_23)
set_source_files_properties("${ROOT}/tests/transition_min_gap_u32_differential.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_24)
set_source_files_properties("${ROOT}/tests/u32_nearest_endpoint_u32_exhaustive.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_25)
set_source_files_properties("${ROOT}/tests/unique_sorted_count_i32_test_unique_sorted_count_i32.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_26)
set_source_files_properties("${ROOT}/tests/vote_2oo4_bool_test_candidate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_27)
set_source_files_properties("${ROOT}/tests/vote_3oo4_bool_test_candidate.c" PROPERTIES COMPILE_DEFINITIONS main=hw_test_28)
