#include <stddef.h>
#include <orderia/lookup_wrapped_i32.h>
#include <assert.h>
#include <limits.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t rng = 0x851C1A4u;
static uint32_t next_u32(void)
{
    rng ^= rng << 13; rng ^= rng >> 17; rng ^= rng << 5; return rng;
}

static size_t oracle_index(size_t count, int32_t index)
{
    int64_t rem = (int64_t)index % (int64_t)count;
    if (rem < 0) rem += (int64_t)count;
    return (size_t)rem;
}

int main(void)
{
    int32_t table[257], got;
    size_t n, i;
    int64_t probe;
    for (n = 1u; n <= 257u; ++n) {
        for (i = 0u; i < n; ++i) table[i] = (int32_t)next_u32();
        for (probe = -((int64_t)n * 2 + 2); probe <= (int64_t)n * 2 + 2; ++probe) {
            size_t at = oracle_index(n, (int32_t)probe);
            assert(orderia_lookup_wrapped_i32(table, n, (int32_t)probe, &got));
            assert(got == table[at]);
        }
        for (i = 0u; i < 2500u; ++i) {
            int32_t index = (int32_t)next_u32();
            size_t at = oracle_index(n, index);
            assert(orderia_lookup_wrapped_i32(table, n, index, &got));
            assert(got == table[at]);
        }
    }
    for (n = 1u; n <= 257u; ++n) {
        assert(orderia_lookup_wrapped_i32(table, n, INT32_MIN, &got));
        assert(got == table[oracle_index(n, INT32_MIN)]);
        assert(orderia_lookup_wrapped_i32(table, n, INT32_MAX, &got));
        assert(got == table[oracle_index(n, INT32_MAX)]);
    }
    got = 123;
    assert(!orderia_lookup_wrapped_i32(NULL, 1u, 0, &got) && got == 123);
    assert(!orderia_lookup_wrapped_i32(table, 0u, 0, &got) && got == 123);
    assert(!orderia_lookup_wrapped_i32(table, 257u, 0, NULL));
    puts("lookup wrapped tests passed: 257 sizes, 642.5k seeded cases, endpoint checks");
    return 0;
}

