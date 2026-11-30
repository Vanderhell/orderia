### `orderia_argmax3_i32_experiment`

- **Declaration:** `uint8_t orderia_argmax3_i32_experiment(int32_t a,int32_t b,int32_t c);`
- **Header:** [`argmax3_i32_experiment.h`](../include/orderia/argmax3_i32_experiment.h)
- **Header contract:** Accepts any three `int32_t` values and returns the zero-based index of the maximum; ties select the lowest index. Result is 0..2.
- **Direct test:** `tests/order_selection_differential.c`; preserved test: `tests/oracle/legacy_modules/0970_argmax3-i32/tests/test_argmax3.c`

### `orderia_argmax5_i32_experiment`

- **Declaration:** `uint8_t orderia_argmax5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e);`
- **Header:** [`argmax5_i32_experiment.h`](../include/orderia/argmax5_i32_experiment.h)
- **Header contract:** Accepts any five `int32_t` values and returns the zero-based index of the maximum; ties select the lowest index. Result is 0..4.
- **Direct test:** `tests/order_selection_differential.c`; preserved test: `tests/oracle/legacy_modules/0972_argmax5-i32/tests/test_argmax5.c`

### `orderia_argmin3_i32_experiment`

- **Declaration:** `uint8_t orderia_argmin3_i32_experiment(int32_t a,int32_t b,int32_t c);`
- **Header:** [`argmin3_i32_experiment.h`](../include/orderia/argmin3_i32_experiment.h)
- **Header contract:** Accepts any three `int32_t` values and returns the zero-based index of the minimum; ties select the lowest index. Result is 0..2.
- **Direct test:** `tests/order_selection_differential.c`; preserved test: `tests/oracle/legacy_modules/0969_argmin3-i32/tests/test_argmin3.c`

### `orderia_argmin5_i32_experiment`

- **Declaration:** `uint8_t orderia_argmin5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e);`
- **Header:** [`argmin5_i32_experiment.h`](../include/orderia/argmin5_i32_experiment.h)
- **Header contract:** Accepts any five `int32_t` values and returns the zero-based index of the minimum; ties select the lowest index. Result is 0..4.
- **Direct test:** `tests/order_selection_differential.c`; preserved test: `tests/oracle/legacy_modules/0971_argmin5-i32/tests/test_argmin5.c`

### `orderia_bottom2_i32_experiment`

- **Declaration:** `bool orderia_bottom2_i32_experiment(const int32_t *values,size_t count,int32_t *smallest,int32_t *second_smallest);`
- **Header:** [`bottom2_i32_experiment.h`](../include/orderia/bottom2_i32_experiment.h)
- **Header contract:** Requires non-NULL input, count>=2, and two distinct non-NULL output pointers. Writes the two smallest values, counting duplicates separately; invalid inputs fail without writing either output.
- **Direct test:** `tests/selection_family_differential.c`; preserved test: `tests/oracle/legacy_modules/0974_bottom2-i32/tests/test_bottom2.c`

### `orderia_closest_of3_i32_experiment`

- **Declaration:** `int32_t orderia_closest_of3_i32_experiment(int32_t a,int32_t b,int32_t c);`
- **Header:** [`closest_of3_i32_experiment.h`](../include/orderia/closest_of3_i32_experiment.h)
- **Header contract:** Returns the input with smallest absolute magnitude, preserving the first input on ties. The magnitude of INT32_MIN is handled as 2^31.
- **Direct test:** `tests/selection_family_differential.c`; preserved test: `tests/oracle/legacy_modules/0978_closest-of3-i32/tests/test_closest3.c`

### `orderia_farthest_of3_i32_experiment`

- **Declaration:** `int32_t orderia_farthest_of3_i32_experiment(int32_t a,int32_t b,int32_t c);`
- **Header:** [`farthest_of3_i32_experiment.h`](../include/orderia/farthest_of3_i32_experiment.h)
- **Header contract:** Returns the input with largest absolute magnitude, preserving the first input on ties. The magnitude of INT32_MIN is handled as 2^31.
- **Direct test:** `tests/selection_family_differential.c`; preserved test: `tests/oracle/legacy_modules/0979_farthest-of3-i32/tests/test_farthest3.c`

### `orderia_rank1_u64`

- **Declaration:** `bool orderia_rank1_u64(uint64_t word, uint8_t bit_index, uint32_t *rank);`
- **Header:** [`rank1_u64.h`](../include/orderia/rank1_u64.h)
- **Header contract:** Count set bits in inclusive prefix [0,bit_index]; reject invalid inputs.
- **Direct test:** `tests/rank1_u64_test.c`, `tests/oracle/legacy_modules/4298_rank1-u64/tests/test.c`

### `orderia_rank3_i32_experiment`

- **Declaration:** `void orderia_rank3_i32_experiment(int32_t a,int32_t b,int32_t c,uint8_t ranks[3]);`
- **Header:** [`rank3_i32_experiment.h`](../include/orderia/rank3_i32_experiment.h)
- **Header contract:** Assigns zero-based ascending ranks, breaking equal-value ties by input position. ranks must point to three writable bytes.
- **Direct test:** `tests/selection_family_differential.c`; preserved test: `tests/oracle/legacy_modules/0975_rank3-i32/tests/test_rank3.c`

### `orderia_rank5_i32_experiment`

- **Declaration:** `void orderia_rank5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e,uint8_t ranks[5]);`
- **Header:** [`rank5_i32_experiment.h`](../include/orderia/rank5_i32_experiment.h)
- **Header contract:** Assigns zero-based ascending ranks, breaking equal-value ties by input position. ranks must point to five writable bytes.
- **Direct test:** `tests/selection_family_differential.c`; preserved test: `tests/oracle/legacy_modules/0976_rank5-i32/tests/test_rank5.c`

### `orderia_second_max5_i32_experiment`

- **Declaration:** `int32_t orderia_second_max5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e);`
- **Header:** [`second_max5_i32_experiment.h`](../include/orderia/second_max5_i32_experiment.h)
- **Header contract:** Returns the second element in descending order of five inputs, counting duplicates as separate elements. All int32_t values are accepted.
- **Direct test:** `tests/selection_family_differential.c`; preserved test: `tests/oracle/legacy_modules/0968_second-max5-i32/tests/test_second_max5.c`

### `orderia_second_min5_i32_experiment`

- **Declaration:** `int32_t orderia_second_min5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e);`
- **Header:** [`second_min5_i32_experiment.h`](../include/orderia/second_min5_i32_experiment.h)
- **Header contract:** Returns the second element in ascending order of five inputs, counting duplicates as separate elements. All int32_t values are accepted.
- **Direct test:** `tests/selection_family_differential.c`; preserved test: `tests/oracle/legacy_modules/0967_second-min5-i32/tests/test_second_min5.c`

### `orderia_select1_u64`

- **Declaration:** `bool orderia_select1_u64(uint64_t word, uint8_t ordinal, uint8_t *bit_index);`
- **Header:** [`select1_u64.h`](../include/orderia/select1_u64.h)
- **Header contract:** Select zero-based ordinal set bit from LSB; failure leaves bit_index unchanged.
- **Direct test:** `tests/select1_u64_test.c`, `tests/oracle/legacy_modules/4299_select1-u64/tests/test.c`

### `orderia_select_k_small_i32_experiment`

- **Declaration:** `bool orderia_select_k_small_i32_experiment(const int32_t *values,size_t count,size_t k,int32_t *selected);`
- **Header:** [`select_k_small_i32_experiment.h`](../include/orderia/select_k_small_i32_experiment.h)
- **Header contract:** Selects the zero-based k-th value in ascending order. Requires non-NULL input/output, count>0 and k<count; equal values are ordered by input position. Invalid parameters fail without writing output.
- **Direct test:** `tests/selection_family_differential.c`; preserved test: `tests/oracle/legacy_modules/0977_select-k-small-i32/tests/test_select_k.c`

### `orderia_top2_i32_experiment`

- **Declaration:** `bool orderia_top2_i32_experiment(const int32_t *values,size_t count,int32_t *largest,int32_t *second_largest);`
- **Header:** [`top2_i32_experiment.h`](../include/orderia/top2_i32_experiment.h)
- **Header contract:** Requires non-NULL input, count>=2, and two distinct non-NULL output pointers. Writes the two largest values, counting duplicates separately; invalid inputs fail without writing either output.
- **Direct test:** `tests/selection_family_differential.c`; preserved test: `tests/oracle/legacy_modules/0973_top2-i32/tests/test_top2.c`

## Sorting and set operations

### `orderia_dedup_sorted_i32`

- **Declaration:** `bool orderia_dedup_sorted_i32(int32_t *sorted, size_t count, size_t *out_count);`
- **Header:** [`dedup_sorted_i32.h`](../include/orderia/dedup_sorted_i32.h)
- **Header contract:** Compacts adjacent duplicates from a nondecreasing input in place. On success, the unique prefix and output count are valid; NULL input is allowed only for count=0. Failure preserves input and output.
- **Direct test:** `tests/dedup_sorted_i32_test_dedup_sorted_i32.c`, `tests/oracle/legacy_modules/1839_dedup-sorted-i32/tests/test_dedup_sorted_i32.c`

### `orderia_order_pair_i32`

- **Declaration:** `bool orderia_order_pair_i32(int32_t values[2]);`
- **Header:** [`order_pair_i32.h`](../include/orderia/order_pair_i32.h)
- **Header contract:** Sorts exactly two int32_t values in ascending order in place. NULL fails without a write.
- **Direct test:** `tests/missing_api_coverage.c`

### `orderia_sort2_i32`

- **Declaration:** `bool orderia_sort2_i32(int32_t values[2]);`
- **Header:** [`sort2_i32.h`](../include/orderia/sort2_i32.h)
- **Header contract:** Sort two caller-owned int32 values into nondecreasing order.
- **Direct test:** `tests/sort2_i32_test_sort2.c`, `tests/oracle/legacy_modules/1821_sort2-i32/tests/test_sort2.c`

### `orderia_sort_network8_i32`

- **Declaration:** `bool orderia_sort_network8_i32(int32_t values[8]);`
- **Header:** [`sort_network8_i32.h`](../include/orderia/sort_network8_i32.h)
- **Header contract:** Sorts exactly eight int32_t values in ascending order in place. NULL fails without a write.
- **Direct test:** `tests/sort_network8_i32_test_network8.c`, `tests/oracle/legacy_modules/1828_sort-network8-i32/tests/test_network8.c`

### `orderia_sorted_gap_max_i32`

- **Declaration:** `bool orderia_sorted_gap_max_i32(const int32_t *sorted, size_t count, uint32_t *out_gap);`
- **Header:** [`sorted_gap_max_i32.h`](../include/orderia/sorted_gap_max_i32.h)
- **Header contract:** Returns the maximum adjacent difference in a nondecreasing int32_t range. Empty and one-element ranges succeed with zero; NULL input is allowed only for count=0, and failures preserve output.
- **Direct test:** `tests/sorted_gap_max_i32_test_sorted_gap_max_i32.c`, `tests/oracle/legacy_modules/1840_sorted-gap-max-i32/tests/test_sorted_gap_max_i32.c`

### `orderia_unique_sorted_count_i32`

- **Declaration:** `bool orderia_unique_sorted_count_i32(const int32_t *sorted, size_t count, size_t *out_count);`
- **Header:** [`unique_sorted_count_i32.h`](../include/orderia/unique_sorted_count_i32.h)
- **Header contract:** Counts distinct adjacent values in a nondecreasing int32_t range. Empty ranges succeed with zero; NULL input is allowed only for count=0, and failures preserve output.
- **Direct test:** `tests/unique_sorted_count_i32_test_unique_sorted_count_i32.c`, `tests/oracle/legacy_modules/1838_unique-sorted-count-i32/tests/test_unique_sorted_count_i32.c`

## Lookup tables and approximation

### `orderia_approx_adaptive_knots_u32`

- **Declaration:** `bool orderia_approx_adaptive_knots_u32(const int32_t *samples, uint32_t count, uint32_t tolerance_q, uint16_t knot_capacity, uint16_t *indices, orderia_approx_adaptive_knots_u32_result *result);`
- **Header:** [`approx_adaptive_knots_u32.h`](../include/orderia/approx_adaptive_knots_u32.h)
- **Header contract:** Greedily split the segment with the greatest exact sampled chord error. Samples are uniform, count is 2..256, capacity is 2..count.
- **Direct test:** `tests/missing_api_coverage.c`

### `orderia_lookup_mirrored_i32`

- **Declaration:** `bool orderia_lookup_mirrored_i32(const int32_t *table, size_t count, int32_t index, int32_t *value);`
- **Header:** [`lookup_mirrored_i32.h`](../include/orderia/lookup_mirrored_i32.h)
- **Header contract:** Mirrors table indexing with endpoint repetition and period 2*count. Requires non-NULL table/output and count>0; failure preserves output.
- **Direct test:** `tests/lookup_mirrored_i32_test_lookup.c`, `tests/oracle/legacy_modules/0852_lookup-mirrored-i32/tests/test_lookup.c`

### `orderia_lookup_wrapped_i32`

- **Declaration:** `bool orderia_lookup_wrapped_i32(const int32_t *table, size_t count, int32_t index, int32_t *value);`
- **Header:** [`lookup_wrapped_i32.h`](../include/orderia/lookup_wrapped_i32.h)
- **Header contract:** Indexes by mathematical modulo count, including negative int32 indices. Requires non-NULL table/output and count>0; failure preserves output.
- **Direct test:** `tests/lookup_wrapped_i32_test_lookup.c`, `tests/oracle/legacy_modules/0851_lookup-wrapped-i32/tests/test_lookup.c`

### `orderia_lut_base_delta_i32`

- **Declaration:** `bool orderia_lut_base_delta_i32(int32_t base, const int16_t *deltas, size_t count, size_t index, int32_t *out);`
- **Header:** [`lut_base_delta_i32.h`](../include/orderia/lut_base_delta_i32.h)
- **Header contract:** Random access into base + int16 offsets. Failure leaves *out unchanged.
- **Direct test:** `tests/missing_api_coverage.c`

### `orderia_lut_delta_decode_i32`

- **Declaration:** `bool orderia_lut_delta_decode_i32(const int32_t *input, size_t count, int32_t *output);`
- **Header:** [`lut_delta_decode_i32.h`](../include/orderia/lut_delta_decode_i32.h)
- **Header contract:** Exact checked int32 prefix sums. Buffers must be disjoint or identical. A zero count succeeds with null pointers. Failure does not change output.
- **Direct test:** `tests/missing_api_coverage.c`

### `orderia_lut_delta_encode_i32`

- **Declaration:** `bool orderia_lut_delta_encode_i32(const int32_t *input, size_t count, int32_t *output);`
- **Header:** [`lut_delta_encode_i32.h`](../include/orderia/lut_delta_encode_i32.h)
- **Header contract:** First element is preserved; subsequent elements are exact adjacent differences. Arrays must be disjoint or exactly identical. Partial overlap is unsupported. Zero length succeeds with null pointers. Overflow/failure does not write output.
- **Direct test:** `tests/missing_api_coverage.c`

### `orderia_lut_linear_error_i32`

- **Declaration:** `bool orderia_lut_linear_error_i32(const int32_t *samples, uint32_t count, uint64_t *numerator);`
- **Header:** [`lut_linear_error_i32.h`](../include/orderia/lut_linear_error_i32.h)
- **Header contract:** Returns the maximum absolute chord-residual numerator for interior samples. Requires non-NULL pointers and 2<=count<=65536; failure preserves output.
- **Direct test:** `tests/missing_api_coverage.c`, `tests/orderia_lut_linear_error_i32_differential.c`

### `orderia_lut_pack_size_u32`

- **Declaration:** `bool orderia_lut_pack_size_u32(uint32_t count, unsigned width, uint32_t *bytes);`
- **Header:** [`lut_pack_size_u32.h`](../include/orderia/lut_pack_size_u32.h)
- **Header contract:** Payload bytes for count contiguous width-bit entries, width 0..32.
- **Direct test:** `tests/missing_api_coverage.c`

### `orderia_lut_piecewise_error_i32`

- **Declaration:** `bool orderia_lut_piecewise_error_i32(const int32_t *samples, uint32_t count, const uint32_t *breakpoints, uint32_t knots, orderia_piecewise_error *out);`
- **Header:** [`lut_piecewise_error_i32.h`](../include/orderia/lut_piecewise_error_i32.h)
- **Header contract:** Uniform sample positions; breakpoints include first/last and increase strictly.
- **Direct test:** `tests/missing_api_coverage.c`

### `orderia_lut_sparse_index_u32`

- **Declaration:** `bool orderia_lut_sparse_index_u32(const uint32_t *keys, size_t count, uint32_t key, bool *found, size_t *index);`
- **Header:** [`lut_sparse_index_u32.h`](../include/orderia/lut_sparse_index_u32.h)
- **Header contract:** Find the first exact key in a nondecreasing sparse uint32 key array. found is always written on valid calls; index is written only on a match. Null keys is allowed only when count is zero; outputs must be non-null.
- **Direct test:** `tests/missing_api_coverage.c`

## Checked arithmetic and bit operations

### `orderia_ctz_u64`

- **Declaration:** `uint32_t orderia_ctz_u64(uint64_t value);`
- **Header:** [`ctz_u64.h`](../include/orderia/ctz_u64.h)
- **Header contract:** Count trailing zero bits; the defined result for zero is 64.
- **Direct test:** `tests/missing_api_coverage.c`

### `orderia_mask_low_u64`

- **Declaration:** `bool orderia_mask_low_u64(uint8_t n, uint64_t *mask);`
- **Header:** [`mask_low_u64.h`](../include/orderia/mask_low_u64.h)
- **Header contract:** Build a mask with the lowest n bits set; accepts widths 0 through 64.
- **Direct test:** `tests/missing_api_coverage.c`, `tests/orderia_mask_low_u64_differential.c`

### `orderia_transition_max_gap_u32`

- **Declaration:** `bool orderia_transition_max_gap_u32(uint32_t word, uint8_t *maximum_gap);`
- **Header:** [`transition_max_gap_u32.h`](../include/orderia/transition_max_gap_u32.h)
- **Header contract:** Returns the maximum distance between consecutive transition boundaries in the 32-bit word. Fewer than two transitions or NULL output returns false and preserves output.
- **Direct test:** `tests/transition_max_gap_u32_differential.c`, `tests/oracle/legacy_modules/2215_transition-max-gap-u32/tests/differential.c`

### `orderia_transition_min_gap_u32`

- **Declaration:** `bool orderia_transition_min_gap_u32(uint32_t word, uint8_t *minimum_gap);`
- **Header:** [`transition_min_gap_u32.h`](../include/orderia/transition_min_gap_u32.h)
- **Header contract:** Returns the minimum distance between consecutive transition boundaries in the 32-bit word. Fewer than two transitions or NULL output returns false and preserves output.
- **Direct test:** `tests/transition_min_gap_u32_differential.c`, `tests/oracle/legacy_modules/2214_transition-min-gap-u32/tests/differential.c`

## Polynomial analysis

### `orderia_poly_i32_bound_eval`

- **Declaration:** `bool orderia_poly_i32_bound_eval(const int32_t *coefficients, size_t count, int32_t x_min, int32_t x_max, int64_t *bound_min, int64_t *bound_max);`
- **Header:** [`poly_i32_bound_eval.h`](../include/orderia/poly_i32_bound_eval.h)
- **Header contract:** Conservative interval-Horner enclosure of an integer polynomial over every real x in the closed int32 interval [x_min, x_max]. Coefficients are ordered highest degree first. False on invalid input or int64 overflow; outputs are unchanged on failure.
- **Direct test:** `tests/poly_i32_bound_eval_test_bound.c`, `tests/oracle/legacy_modules/4388_poly-i32-bound-eval/tests/test_bound.c`

### `orderia_poly_i32_horner`

- **Declaration:** `bool orderia_poly_i32_horner(const int32_t *coefficients, uint32_t count, int32_t x, int32_t *value);`
- **Header:** [`poly_i32_horner.h`](../include/orderia/poly_i32_horner.h)
- **Header contract:** Evaluate coefficients[0]*x^(count-1) + ... + coefficients[count-1] exactly. Count is 1..256. False on invalid input or int32 result overflow; output is unchanged on failure.
- **Direct test:** `tests/missing_api_coverage.c`

### `orderia_poly_i32_monotonic_hint`

- **Declaration:** `bool orderia_poly_i32_monotonic_hint(const int32_t *coefficients, uint32_t count, int32_t x_min, int32_t x_max, orderia_poly_i32_mono_result *result);`
- **Header:** [`poly_i32_monotonic_hint.h`](../include/orderia/poly_i32_monotonic_hint.h)
- **Header contract:** Sound, conservative monotonicity certificate on the continuous closed interval [x_min,x_max]. Coefficients descend by degree; count is 1..256. Arithmetic overflow yields UNKNOWN. Invalid input returns false and leaves result unchanged.
- **Direct test:** `tests/poly_i32_monotonic_hint_test_monotonic.c`, `tests/oracle/legacy_modules/4391_poly-i32-monotonic-hint/tests/test_monotonic.c`

### `orderia_poly_i32_shift_x`

- **Declaration:** `bool orderia_poly_i32_shift_x(int32_t *coefficients, uint32_t count, int32_t offset);`
- **Header:** [`poly_i32_shift_x.h`](../include/orderia/poly_i32_shift_x.h)
- **Header contract:** In-place exact argument substitution Q(x)=P(x+offset), descending-order coefficients. count is 1..16. Returns false on invalid input, checked int64 intermediate overflow, or final int32 coefficient overflow; array unchanged.
- **Direct test:** `tests/poly_i32_shift_x_test_shift_x.c`, `tests/oracle/legacy_modules/4394_poly-i32-shift-x/tests/test_shift_x.c`

### `orderia_poly_i32_sign_at`

- **Declaration:** `bool orderia_poly_i32_sign_at(const int32_t *coefficients, uint32_t count, int32_t x, int *sign);`
- **Header:** [`poly_i32_sign_at.h`](../include/orderia/poly_i32_sign_at.h)
- **Header contract:** Return the exact sign (-1, 0, +1) of the polynomial with descending int32 coefficients at int32 x. count must be in 1..256. No heap; false on invalid input, with sign unchanged.
- **Direct test:** `tests/poly_i32_sign_at_test_sign.c`, `tests/oracle/legacy_modules/4389_poly-i32-sign-at/tests/test_sign.c`

### `orderia_poly_i32_symmetry_hint`

- **Declaration:** `bool orderia_poly_i32_symmetry_hint(const int32_t *coefficients, uint32_t count, orderia_poly_i32_symmetry *result);`
- **Header:** [`poly_i32_symmetry_hint.h`](../include/orderia/poly_i32_symmetry_hint.h)
- **Header contract:** Classify exact parity of P(x) for descending int32 coefficients, count 1..256. BOTH denotes the zero polynomial. Invalid input returns false and leaves result unchanged.
- **Direct test:** `tests/poly_i32_symmetry_hint_test_symmetry.c`, `tests/oracle/legacy_modules/4399_poly-i32-symmetry-hint/tests/test_symmetry.c`

### `orderia_poly_i32_vertex_hint`

- **Declaration:** `bool orderia_poly_i32_vertex_hint(const int32_t coefficients[3], orderia_poly_i32_vertex *vertex);`
- **Header:** [`poly_i32_vertex_hint.h`](../include/orderia/poly_i32_vertex_hint.h)
- **Header contract:** Exact reduced vertex x=-b/(2a) for descending quadratic coefficients [a,b,c]. Denominator is positive. False for null input/output or a==0; failure leaves output unchanged.
- **Direct test:** `tests/poly_i32_vertex_hint_test_vertex.c`, `tests/oracle/legacy_modules/4392_poly-i32-vertex-hint/tests/test_vertex.c`

## Boolean voting

### `orderia_vote_2oo4_bool`

- **Declaration:** `bool orderia_vote_2oo4_bool(bool a, bool b, bool c, bool d);`
- **Header:** [`vote_2oo4_bool.h`](../include/orderia/vote_2oo4_bool.h)
- **Header contract:** True when at least two of four Boolean inputs are true.
- **Direct test:** `tests/vote_2oo4_bool_test_candidate.c`, `tests/oracle/legacy_modules/3946_vote-2oo4-bool/tests/test_candidate.c`

### `orderia_vote_3oo4_bool`

- **Declaration:** `bool orderia_vote_3oo4_bool(bool a, bool b, bool c, bool d);`
- **Header:** [`vote_3oo4_bool.h`](../include/orderia/vote_3oo4_bool.h)
- **Header contract:** True when at least three of four Boolean inputs are true.
- **Direct test:** `tests/vote_3oo4_bool_test_candidate.c`, `tests/oracle/legacy_modules/3947_vote-3oo4-bool/tests/test_candidate.c`

## Integration examples

```c
#include <orderia/sort2_i32.h>
#include <stdint.h>
int main(void) {
    int32_t pair[2] = { 9, -2 };
    return orderia_sort2_i32(pair) && pair[0] == -2 ? 0 : 1;
}
```

```cmake
add_subdirectory(path/to/orderia)
target_link_libraries(app PRIVATE Orderia::Orderia)
```

All pointers, arrays, and state are supplied and owned by the caller. See each linked header for preconditions and error behavior. The library does not promise performance bounds beyond those implied by the selected implementation.


## Other utilities

### `orderia_cell_max_index_u32`

- **Declaration:** `bool orderia_cell_max_index_u32(const uint32_t *cells, size_t count, uint32_t *out_index);`
- **Header:** [`cell_max_index_u32.h`](../include/orderia/cell_max_index_u32.h)
- **Contract:** See the public header for its preconditions and return semantics.
- **Direct test:** `tests/cell_max_index_u32_test.c`, `tests/oracle/legacy_modules/1517_cell-max-index-u32/tests/test.c`

### `orderia_cell_min_index_u32`

- **Declaration:** `bool orderia_cell_min_index_u32(const uint32_t *cells, size_t count, uint32_t *out_index);`
- **Header:** [`cell_min_index_u32.h`](../include/orderia/cell_min_index_u32.h)
- **Contract:** See the public header for its preconditions and return semantics.
- **Direct test:** `tests/cell_min_index_u32_test.c`, `tests/oracle/legacy_modules/1516_cell-min-index-u32/tests/test.c`

### `orderia_is_monotonic_dec_i32_experiment`

- **Declaration:** `bool orderia_is_monotonic_dec_i32_experiment(const int32_t *values,size_t count);`
- **Header:** [`is_monotonic_dec_i32_experiment.h`](../include/orderia/is_monotonic_dec_i32_experiment.h)
- **Contract:** See the public header for its preconditions and return semantics.
- **Direct test:** `tests/oracle/legacy_modules/1102_is-monotonic-dec-i32/tests/test_monotonic_dec.c`

### `orderia_is_strict_dec_i32_experiment`

- **Declaration:** `bool orderia_is_strict_dec_i32_experiment(const int32_t *values, size_t count);`
- **Header:** [`is_strict_dec_i32_experiment.h`](../include/orderia/is_strict_dec_i32_experiment.h)
- **Contract:** See the public header for its preconditions and return semantics.
- **Direct test:** `tests/oracle/legacy_modules/1104_is-strict-dec-i32/tests/test_strict_dec.c`

### `orderia_is_strict_inc_i32_experiment`

- **Declaration:** `bool orderia_is_strict_inc_i32_experiment(const int32_t *values, size_t count);`
- **Header:** [`is_strict_inc_i32_experiment.h`](../include/orderia/is_strict_inc_i32_experiment.h)
- **Contract:** See the public header for its preconditions and return semantics.
- **Direct test:** `tests/oracle/legacy_modules/1103_is-strict-inc-i32/tests/test_strict_inc.c`

### `orderia_nearest_endpoint_i32`

- **Declaration:** `int32_t orderia_nearest_endpoint_i32(int32_t value, int32_t endpoint_a, int32_t endpoint_b);`
- **Header:** [`nearest_endpoint_i32.h`](../include/orderia/nearest_endpoint_i32.h)
- **Contract:** See the public header for its preconditions and return semantics.
- **Direct test:** `tests/i32_nearest_endpoint_i32_exhaustive.c`, `tests/oracle/legacy_modules/3998_i32-nearest-endpoint-i32/tests/exhaustive.c`

### `orderia_nearest_endpoint_u32`

- **Declaration:** `uint32_t orderia_nearest_endpoint_u32(uint32_t value, uint32_t endpoint_a, uint32_t endpoint_b);`
- **Header:** [`nearest_endpoint_u32.h`](../include/orderia/nearest_endpoint_u32.h)
- **Contract:** See the public header for its preconditions and return semantics.
- **Direct test:** `tests/u32_nearest_endpoint_u32_exhaustive.c`, `tests/oracle/legacy_modules/3999_u32-nearest-endpoint-u32/tests/exhaustive.c`
