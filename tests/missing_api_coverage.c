#include <orderia/approx_adaptive_knots_u32.h>
#include <orderia/checked_add_i64.h>
#include <orderia/checked_mul_i64.h>
#include <orderia/ctz_u64.h>
#include <orderia/lut_base_delta_i32.h>
#include <orderia/lut_delta_decode_i32.h>
#include <orderia/lut_delta_encode_i32.h>
#include <orderia/lut_linear_error_i32.h>
#include <orderia/lut_pack_size_u32.h>
#include <orderia/lut_piecewise_error_i32.h>
#include <orderia/lut_sparse_index_u32.h>
#include <orderia/mask_low_u64.h>
#include <orderia/order_pair_i32.h>
#include <orderia/poly_i32_horner.h>
#include <limits.h>
#include <stdio.h>
#include <stdint.h>
#include <stddef.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "failed %s:%d: %s\n", __FILE__, __LINE__, #x); return 1; } } while (0)

int main(void)
{
    int64_t i64;
    uint32_t u32;
    uint64_t u64;
    uint16_t indices[4];
    orderia_approx_adaptive_knots_u32_result adaptive;

    i64 = INT64_C(77);
    CHECK(orderia_checked_add_i64(INT64_MAX, 0, &i64) && i64 == INT64_MAX);
    CHECK(!orderia_checked_add_i64(INT64_MAX, 1, &i64) && i64 == INT64_MAX);
    CHECK(!orderia_checked_add_i64(INT64_MIN, -1, &i64) && i64 == INT64_MAX);
    CHECK(!orderia_checked_add_i64(1, 2, NULL));
    CHECK(orderia_checked_mul_i64(INT64_MIN, 1, &i64) && i64 == INT64_MIN);
    CHECK(!orderia_checked_mul_i64(INT64_MIN, -1, &i64) && i64 == INT64_MIN);
    CHECK(!orderia_checked_mul_i64(INT64_MAX, 2, &i64) && i64 == INT64_MIN);
    CHECK(orderia_checked_mul_i64(INT64_MIN, 0, &i64) && i64 == 0);
    CHECK(!orderia_checked_mul_i64(1, 1, NULL));

    CHECK(orderia_ctz_u64(0) == 64u);
    for (u32 = 0; u32 < 64u; ++u32)
        CHECK(orderia_ctz_u64(UINT64_C(1) << u32) == u32);
    CHECK(orderia_ctz_u64(UINT64_MAX) == 0u);

    {
        const int32_t samples[] = {0, 10, 0};
        CHECK(orderia_approx_adaptive_knots_u32(samples, 3u, 0u, 3u, indices, &adaptive));
        CHECK(adaptive.tolerance_met && adaptive.knot_count == 3u);
        CHECK(indices[0] == 0u && indices[1] == 1u && indices[2] == 2u);
        CHECK(adaptive.max_error_numerator == 0u && adaptive.max_error_denominator == 1u);
        indices[0] = 91u; adaptive.knot_count = 92u;
        CHECK(!orderia_approx_adaptive_knots_u32(samples, 3u, 0u, 1u, indices, &adaptive));
        CHECK(indices[0] == 91u && adaptive.knot_count == 92u);
    }
    {
        const int16_t deltas[] = {-2, 3};
        int32_t result = 123;
        CHECK(orderia_lut_base_delta_i32(100, deltas, 2u, 0u, &result) && result == 98);
        CHECK(orderia_lut_base_delta_i32(100, deltas, 2u, 1u, &result) && result == 103);
        CHECK(!orderia_lut_base_delta_i32(INT32_MAX, deltas + 1, 1u, 0u, &result) && result == 103);
        CHECK(!orderia_lut_base_delta_i32(0, deltas, 2u, 2u, &result) && result == 103);
    }
    {
        const int32_t values[] = {3, 8, 2, 2};
        const int32_t expected[] = {3, 5, -6, 0};
        int32_t encoded[4], decoded[4], inplace[4] = {3, 8, 2, 2};
        size_t k;
        CHECK(orderia_lut_delta_encode_i32(values, 4u, encoded));
        for (k = 0; k < 4u; ++k) CHECK(encoded[k] == expected[k]);
        CHECK(orderia_lut_delta_decode_i32(encoded, 4u, decoded));
        for (k = 0; k < 4u; ++k) CHECK(decoded[k] == values[k]);
        CHECK(orderia_lut_delta_encode_i32(inplace, 4u, inplace));
        CHECK(orderia_lut_delta_decode_i32(inplace, 4u, inplace));
        for (k = 0; k < 4u; ++k) CHECK(inplace[k] == values[k]);
        { int32_t bad[] = {INT32_MIN, INT32_MAX}, canary[] = {17, 19};
          CHECK(!orderia_lut_delta_encode_i32(bad, 2u, canary));
          CHECK(canary[0] == 17 && canary[1] == 19); }
        { int32_t bad[] = {INT32_MAX, 1}, canary[] = {21, 23};
          CHECK(!orderia_lut_delta_decode_i32(bad, 2u, canary));
          CHECK(canary[0] == 21 && canary[1] == 23); }
        CHECK(orderia_lut_delta_decode_i32(NULL, 0u, NULL));
        CHECK(orderia_lut_delta_encode_i32(NULL, 0u, NULL));
    }
    {
        const int32_t samples[] = {0, 2, 0};
        uint64_t error = UINT64_MAX;
        orderia_piecewise_error piece;
        const uint32_t single[] = {0, 2};
        const uint32_t exact[] = {0, 1, 2};
        CHECK(orderia_lut_linear_error_i32(samples, 3u, &error) && error == 4u);
        CHECK(orderia_lut_piecewise_error_i32(samples, 3u, single, 2u, &piece));
        CHECK(piece.numerator == 4u && piece.denominator == 2u);
        CHECK(orderia_lut_piecewise_error_i32(samples, 3u, exact, 3u, &piece));
        CHECK(piece.numerator == 0u && piece.denominator == 1u);
        error = 55u;
        CHECK(!orderia_lut_linear_error_i32(NULL, 3u, &error) && error == 55u);
    }
    CHECK(orderia_lut_pack_size_u32(0u, 32u, &u32) && u32 == 0u);
    CHECK(orderia_lut_pack_size_u32(9u, 1u, &u32) && u32 == 2u);
    CHECK(orderia_lut_pack_size_u32(UINT32_MAX, 32u, &u32) == false);
    u32 = 41u;
    CHECK(!orderia_lut_pack_size_u32(1u, 33u, &u32) && u32 == 41u);
    CHECK(!orderia_lut_pack_size_u32(1u, 1u, NULL));

    { bool found = true; size_t index = 77u; CHECK(orderia_lut_sparse_index_u32(NULL, 0u, 5u, &found, &index)); CHECK(!found && index == 77u); }
    {
        const uint32_t keys[] = {1u, 3u, 3u, UINT32_MAX};
        bool found = false; size_t index = 77u;
        CHECK(orderia_lut_sparse_index_u32(keys, 4u, 3u, &found, &index));
        CHECK(found && index == 1u);
        CHECK(orderia_lut_sparse_index_u32(keys, 4u, 2u, &found, &index));
        CHECK(!found && index == 1u);
        CHECK(!orderia_lut_sparse_index_u32(NULL, 1u, 0u, &found, &index));
    }
    CHECK(orderia_mask_low_u64(0u, &u64) && u64 == 0u);
    CHECK(orderia_mask_low_u64(64u, &u64) && u64 == UINT64_MAX);
    for (u32 = 1; u32 < 64u; ++u32)
        CHECK(orderia_mask_low_u64((uint8_t)u32, &u64) && u64 == ((UINT64_C(1) << u32) - 1u));
    u64 = 77u;
    CHECK(!orderia_mask_low_u64(65u, &u64) && u64 == 77u);
    {
        int32_t pair[] = {INT32_MAX, INT32_MIN};
        CHECK(orderia_order_pair_i32(pair) && pair[0] == INT32_MIN && pair[1] == INT32_MAX);
        CHECK(!orderia_order_pair_i32(NULL));
    }
    {
        const int32_t coefficients[] = {1, 0, -1};
        int32_t value = 123;
        CHECK(orderia_poly_i32_horner(coefficients, 3u, 5, &value) && value == 24);
        value = 123;
        CHECK(!orderia_poly_i32_horner(coefficients, 0u, 5, &value) && value == 123);
        { const int32_t huge[] = {INT32_MAX, INT32_MAX};
          CHECK(!orderia_poly_i32_horner(huge, 2u, INT32_MAX, &value) && value == 123); }
        CHECK(!orderia_poly_i32_horner(coefficients, 3u, 5, NULL));
    }
    return 0;
}

