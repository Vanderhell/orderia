#include <stddef.h>
#include <orderia/transition_min_gap_u32.h>
#include <stdint.h>
#include <stdio.h>

static uint32_t random_state = UINT32_C(0x2214A11);

static uint32_t next_u32(void)
{
    random_state ^= random_state << 13u;
    random_state ^= random_state >> 17u;
    random_state ^= random_state << 5u;
    return random_state;
}

/* Independent reference: collect all edge locations, then subtract positions. */
static int reference_min_gap(uint32_t word, uint8_t *result)
{
    uint32_t positions[31];
    uint32_t i;
    uint32_t count = 0u;
    uint32_t best = UINT32_MAX;

    for (i = 0u; i < 31u; ++i) {
        const uint32_t left = (word >> i) & UINT32_C(1);
        const uint32_t right = (word >> (i + 1u)) & UINT32_C(1);
        if (left != right) {
            positions[count++] = i;
        }
    }
    if (count < 2u) {
        return 0;
    }
    for (i = 1u; i < count; ++i) {
        const uint32_t gap = positions[i] - positions[i - 1u];
        if (gap < best) {
            best = gap;
        }
    }
    *result = (uint8_t)best;
    return 1;
}

static int check(uint32_t word)
{
    uint8_t actual = UINT8_C(77);
    uint8_t expected = UINT8_C(77);
    const int has_expected = reference_min_gap(word, &expected);
    const int has_actual = orderia_transition_min_gap_u32(word, &actual);
    if (has_actual != has_expected) {
        return 0;
    }
    if (has_expected != 0) {
        return actual == expected;
    }
    return actual == UINT8_C(77);
}

int main(void)
{
    uint32_t word;
    uint32_t i;

    for (word = 0u; word <= UINT32_C(65535); ++word) {
        if (!check(word)) {
            return 1;
        }
    }
    for (i = 0u; i < UINT32_C(1000000); ++i) {
        if (!check(next_u32())) {
            return 2;
        }
    }
    if (!check(UINT32_C(0xAAAAAAAA)) || !check(UINT32_C(0x80000001)) ||
        !check(UINT32_C(3)) || !check(UINT32_MAX)) {
        return 3;
    }
    if (orderia_transition_min_gap_u32(UINT32_C(0xAAAAAAAA), NULL)) {
        return 4;
    }
    puts("PASS 1,065,540 position-list differential cases plus null-output rejection");
    return 0;
}

