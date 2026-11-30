#include <limits.h>
#include <stddef.h>
#include <stdint.h>

#include <orderia/is_monotonic_dec_i32.h>
#include <orderia/is_strict_dec_i32.h>
#include <orderia/is_strict_inc_i32.h>

#define CHECK(condition) do { if (!(condition)) return __LINE__; } while (0)

static uint32_t next_u32(uint32_t *state)
{
    *state = *state * UINT32_C(1664525) + UINT32_C(1013904223);
    return *state;
}

static int32_t signed_from_bits(uint32_t bits)
{
    if (bits <= (uint32_t)INT32_MAX) return (int32_t)bits;
    return (int32_t)(-INT32_C(1) - (int32_t)(UINT32_MAX - bits));
}

static int reference(const int32_t *values, size_t count, unsigned mode)
{
    size_t i, j;
    for (i = 0u; i < count; ++i) {
        for (j = i + 1u; j < count; ++j) {
            if (mode == 0u && values[i] < values[j]) return 0;
            if (mode == 1u && values[i] <= values[j]) return 0;
            if (mode == 2u && values[i] >= values[j]) return 0;
        }
    }
    return 1;
}

static int check(const int32_t *values, size_t count)
{
    CHECK(orderia_is_monotonic_dec_i32(values, count) ==
          reference(values, count, 0u));
    CHECK(orderia_is_strict_dec_i32(values, count) ==
          reference(values, count, 1u));
    CHECK(orderia_is_strict_inc_i32(values, count) ==
          reference(values, count, 2u));
    return 0;
}

int main(void)
{
    static const int32_t small[] = { -1, 0, 1 };
    static const int32_t edges[] = { INT32_MIN, -1, 0, 1, INT32_MAX };
    uint32_t state = UINT32_C(0x7f31cba5);
    uint32_t n;
    size_t a, b, c;

    CHECK(check(NULL, 0u) == 0);
    CHECK(!orderia_is_monotonic_dec_i32(NULL, 1u));
    CHECK(!orderia_is_strict_dec_i32(NULL, 1u));
    CHECK(!orderia_is_strict_inc_i32(NULL, 1u));
    for (a = 0u; a < 3u; ++a)
        for (b = 0u; b < 3u; ++b)
            for (c = 0u; c < 3u; ++c) {
                const int32_t values[3] = { small[a], small[b], small[c] };
                CHECK(check(values, 3u) == 0);
            }
    for (a = 0u; a < 5u; ++a)
        for (b = 0u; b < 5u; ++b)
            for (c = 0u; c < 5u; ++c) {
                const int32_t values[3] = { edges[a], edges[b], edges[c] };
                CHECK(check(values, 3u) == 0);
            }
    for (n = 0u; n < UINT32_C(100000); ++n) {
        int32_t values[16];
        const size_t count = (size_t)(next_u32(&state) % UINT32_C(17));
        size_t i;
        for (i = 0u; i < count; ++i) values[i] = signed_from_bits(next_u32(&state));
        CHECK(check(values, count) == 0);
    }
    return 0;
}
