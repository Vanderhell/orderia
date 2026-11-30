#include <limits.h>
#include <stddef.h>
#include <stdint.h>

#include <orderia/argmax3_i32_experiment.h>
#include <orderia/argmax5_i32_experiment.h>
#include <orderia/argmin3_i32_experiment.h>
#include <orderia/argmin5_i32_experiment.h>

#define CHECK(condition) do { if (!(condition)) return __LINE__; } while (0)

static uint32_t next_u32(uint32_t *state)
{
    *state = *state * UINT32_C(1664525) + UINT32_C(1013904223);
    return *state;
}

/* Map every uint32 bit pattern into int32 without an out-of-range conversion. */
static int32_t signed_from_bits(uint32_t bits)
{
    if (bits <= (uint32_t)INT32_MAX) return (int32_t)bits;
    return (int32_t)(-INT32_C(1) - (int32_t)(UINT32_MAX - bits));
}

static uint8_t first_extreme_index(const int32_t *values, size_t count, int want_max)
{
    size_t i, best = 0u;
    for (i = 1u; i < count; ++i) {
        if (want_max ? values[i] > values[best] : values[i] < values[best])
            best = i;
    }
    return (uint8_t)best;
}

static int check3(const int32_t *v)
{
    CHECK(orderia_argmax3_i32_experiment(v[0], v[1], v[2]) ==
          first_extreme_index(v, 3u, 1));
    CHECK(orderia_argmin3_i32_experiment(v[0], v[1], v[2]) ==
          first_extreme_index(v, 3u, 0));
    return 0;
}

static int check5(const int32_t *v)
{
    CHECK(orderia_argmax5_i32_experiment(v[0], v[1], v[2], v[3], v[4]) ==
          first_extreme_index(v, 5u, 1));
    CHECK(orderia_argmin5_i32_experiment(v[0], v[1], v[2], v[3], v[4]) ==
          first_extreme_index(v, 5u, 0));
    return 0;
}

int main(void)
{
    static const int32_t small[] = { -2, -1, 0, 1 };
    static const int32_t edges[] = {
        INT32_MIN, INT32_MIN + 1, -1, 0, 1, INT32_MAX - 1, INT32_MAX
    };
    uint32_t state = UINT32_C(0xe4c20b79);
    uint32_t n;
    size_t a, b, c, d, e;

    for (a = 0u; a < 4u; ++a)
        for (b = 0u; b < 4u; ++b)
            for (c = 0u; c < 4u; ++c) {
                const int32_t v[3] = { small[a], small[b], small[c] };
                CHECK(check3(v) == 0);
            }
    for (a = 0u; a < 4u; ++a)
        for (b = 0u; b < 4u; ++b)
            for (c = 0u; c < 4u; ++c)
                for (d = 0u; d < 4u; ++d)
                    for (e = 0u; e < 4u; ++e) {
                        const int32_t v[5] = { small[a], small[b], small[c], small[d], small[e] };
                        CHECK(check5(v) == 0);
                    }
    for (a = 0u; a < 7u; ++a)
        for (b = 0u; b < 7u; ++b)
            for (c = 0u; c < 7u; ++c) {
                const int32_t v[3] = { edges[a], edges[b], edges[c] };
                CHECK(check3(v) == 0);
            }
    for (a = 0u; a < 7u; ++a)
        for (b = 0u; b < 7u; ++b)
            for (c = 0u; c < 7u; ++c)
                for (d = 0u; d < 7u; ++d)
                    for (e = 0u; e < 7u; ++e) {
                        const int32_t v[5] = { edges[a], edges[b], edges[c], edges[d], edges[e] };
                        CHECK(check5(v) == 0);
                    }

    for (n = 0u; n < UINT32_C(100000); ++n) {
        int32_t v[5];
        size_t i;
        for (i = 0u; i < 5u; ++i) v[i] = signed_from_bits(next_u32(&state));
        CHECK(check3(v) == 0);
        CHECK(check5(v) == 0);
    }
    return 0;
}
