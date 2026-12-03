#include <orderia/rank1_u64.h>

#include <stdint.h>
#include <stdio.h>

#define CHECK(condition) do { \
    if (!(condition)) { \
        fprintf(stderr, "check failed at %s:%d: %s\n", \
                __FILE__, __LINE__, #condition); \
        return 1; \
    } \
} while (0)

static uint32_t reference_rank(uint64_t word, uint8_t bit_index)
{
    uint32_t rank = 0u;
    uint32_t bit;
    for (bit = 0u; bit <= (uint32_t)bit_index; ++bit) {
        rank += (uint32_t)((word >> bit) & UINT64_C(1));
    }
    return rank;
}

static uint64_t next_u64(uint64_t *state)
{
    uint64_t x = *state;
    x ^= x << 13;
    x ^= x >> 7;
    x ^= x << 17;
    *state = x;
    return x;
}

static int check_case(uint64_t word, uint8_t bit_index)
{
    uint32_t actual = UINT32_MAX;
    const uint32_t expected = reference_rank(word, bit_index);
    CHECK(orderia_rank1_u64(word, bit_index, &actual));
    CHECK(actual == expected);
    return 0;
}

int main(void)
{
    uint64_t state = UINT64_C(0x4298A11);
    uint32_t index;
    uint32_t iteration;
    uint32_t result = UINT32_C(0xA5A5A5A5);

    CHECK(orderia_rank1_u64(UINT64_MAX, 63u, &result));
    CHECK(result == 64u);
    CHECK(orderia_rank1_u64(0u, 0u, &result));
    CHECK(result == 0u);
    CHECK(!orderia_rank1_u64(0u, 63u, NULL));
    CHECK(result == 0u);
    CHECK(!orderia_rank1_u64(0u, 64u, &result));
    CHECK(result == 0u);

    for (index = 0u; index < 64u; ++index) {
        const uint64_t bit = UINT64_C(1) << index;
        uint32_t prefix;
        CHECK(check_case(bit, (uint8_t)index) == 0);
        for (prefix = 0u; prefix < 64u; ++prefix) {
            CHECK(check_case(bit, (uint8_t)prefix) == 0);
        }
    }

    for (iteration = 0u; iteration < UINT32_C(100000); ++iteration) {
        const uint64_t word = next_u64(&state);
        const uint8_t bit_index = (uint8_t)(word & UINT64_C(63));
        CHECK(check_case(word, bit_index) == 0);
    }

    return 0;
}
