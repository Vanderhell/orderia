#ifdef HW_PROFILE_MODE
void hw_trace_dump(void);
#endif
#include <stdio.h>
#include <stddef.h>
typedef int (*hw_test_fn)(void);
typedef struct { const char *name; hw_test_fn run; } hw_test_case;
int hw_test_0(void);
static int invoke_0(void) { return hw_test_0(); }
int hw_test_1(void);
static int invoke_1(void) { return hw_test_1(); }
int hw_test_2(void);
static int invoke_2(void) { return hw_test_2(); }
int hw_test_3(void);
static int invoke_3(void) { return hw_test_3(); }
int hw_test_4(void);
static int invoke_4(void) { return hw_test_4(); }
int hw_test_5(void);
static int invoke_5(void) { return hw_test_5(); }
int hw_test_6(void);
static int invoke_6(void) { return hw_test_6(); }
int hw_test_7(void);
static int invoke_7(void) { return hw_test_7(); }
int hw_test_8(void);
static int invoke_8(void) { return hw_test_8(); }
int hw_test_9(void);
static int invoke_9(void) { return hw_test_9(); }
int hw_test_10(void);
static int invoke_10(void) { return hw_test_10(); }
int hw_test_11(void);
static int invoke_11(void) { return hw_test_11(); }
int hw_test_12(void);
static int invoke_12(void) { return hw_test_12(); }
int hw_test_13(void);
static int invoke_13(void) { return hw_test_13(); }
int hw_test_14(void);
static int invoke_14(void) { return hw_test_14(); }
int hw_test_15(void);
static int invoke_15(void) { return hw_test_15(); }
int hw_test_16(void);
static int invoke_16(void) { return hw_test_16(); }
int hw_test_17(void);
static int invoke_17(void) { return hw_test_17(); }
int hw_test_18(void);
static int invoke_18(void) { return hw_test_18(); }
int hw_test_19(void);
static int invoke_19(void) { return hw_test_19(); }
int hw_test_20(void);
static int invoke_20(void) { return hw_test_20(); }
int hw_test_21(void);
static int invoke_21(void) { return hw_test_21(); }
int hw_test_22(void);
static int invoke_22(void) { return hw_test_22(); }
int hw_test_23(void);
static int invoke_23(void) { return hw_test_23(); }
int hw_test_24(void);
static int invoke_24(void) { return hw_test_24(); }
int hw_test_25(void);
static int invoke_25(void) { return hw_test_25(); }
int hw_test_26(void);
static int invoke_26(void) { return hw_test_26(); }
int hw_test_27(void);
static int invoke_27(void) { return hw_test_27(); }
int hw_test_28(void);
static int invoke_28(void) { return hw_test_28(); }
static const hw_test_case tests[] = {
  { "cell_max_index_u32_test", invoke_0 },
  { "cell_min_index_u32_test", invoke_1 },
  { "dedup_sorted_i32_test_dedup_sorted_i32", invoke_2 },
  { "i32_nearest_endpoint_i32_exhaustive", invoke_3 },
  { "lookup_mirrored_i32_test_lookup", invoke_4 },
  { "lookup_wrapped_i32_test_lookup", invoke_5 },
  { "missing_api_coverage", invoke_6 },
  { "monotonic_differential", invoke_7 },
  { "orderia_lut_linear_error_i32_differential", invoke_8 },
  { "orderia_mask_low_u64_differential", invoke_9 },
  { "order_selection_differential", invoke_10 },
  { "poly_i32_bound_eval_test_bound", invoke_11 },
  { "poly_i32_monotonic_hint_test_monotonic", invoke_12 },
  { "poly_i32_shift_x_test_shift_x", invoke_13 },
  { "poly_i32_sign_at_test_sign", invoke_14 },
  { "poly_i32_symmetry_hint_test_symmetry", invoke_15 },
  { "poly_i32_vertex_hint_test_vertex", invoke_16 },
  { "rank1_u64_test", invoke_17 },
  { "select1_u64_test", invoke_18 },
  { "selection_family_differential", invoke_19 },
  { "sort2_i32_test_sort2", invoke_20 },
  { "sorted_gap_max_i32_test_sorted_gap_max_i32", invoke_21 },
  { "sort_network8_i32_test_network8", invoke_22 },
  { "transition_max_gap_u32_differential", invoke_23 },
  { "transition_min_gap_u32_differential", invoke_24 },
  { "u32_nearest_endpoint_u32_exhaustive", invoke_25 },
  { "unique_sorted_count_i32_test_unique_sorted_count_i32", invoke_26 },
  { "vote_2oo4_bool_test_candidate", invoke_27 },
  { "vote_3oo4_bool_test_candidate", invoke_28 },
};
void app_main(void) {
  unsigned passed=0u;
  const unsigned total=(unsigned)(sizeof(tests)/sizeof(tests[0]));
  printf("HW_RUNNING|total=%u\n",total);
  for (unsigned i=0u; i<total; ++i) {
    const int rc=tests[i].run();
    if (rc==0) { ++passed; printf("HW_TEST_PASS|index=%u|test=%s\n",i+1u,tests[i].name); }
    else printf("HW_FAIL|index=%u|test=%s|rc=%d\n",i+1u,tests[i].name,rc);
  }
  if (passed==total) printf("ORDERIA_HW_ALL_PASS|passed=%u/%u|first_failed=0\n",passed,total);
  else printf("_HW_FAIL|passed=%u/%u\n",passed,total);
#ifdef HW_PROFILE_MODE
  hw_trace_dump();
#endif
}
