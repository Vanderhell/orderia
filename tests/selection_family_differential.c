#include <limits.h>
#include <stddef.h>
#include <stdint.h>

#include <orderia/bottom2_i32_experiment.h>
#include <orderia/closest_of3_i32_experiment.h>
#include <orderia/farthest_of3_i32_experiment.h>
#include <orderia/rank3_i32_experiment.h>
#include <orderia/rank5_i32_experiment.h>
#include <orderia/second_max5_i32_experiment.h>
#include <orderia/second_min5_i32_experiment.h>
#include <orderia/select_k_small_i32_experiment.h>
#include <orderia/top2_i32_experiment.h>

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

static uint32_t magnitude_i32(int32_t value)
{
    const uint32_t bits = (uint32_t)value;
    return value < 0 ? UINT32_C(0) - bits : bits;
}

static void sort_reference(int32_t *values, size_t count)
{
    size_t i;
    for (i = 1u; i < count; ++i) {
        const int32_t value = values[i];
        size_t j = i;
        while (j > 0u && values[j - 1u] > value) {
            values[j] = values[j - 1u];
            --j;
        }
        values[j] = value;
    }
}

static void ranks_reference(const int32_t *values, size_t count, uint8_t *ranks)
{
    size_t i, j;
    for (i = 0u; i < count; ++i) {
        uint8_t rank = 0u;
        for (j = 0u; j < count; ++j)
            if (values[j] < values[i] || (values[j] == values[i] && j < i))
                ++rank;
        ranks[i] = rank;
    }
}

static int check_tuple(const int32_t *values, uint32_t *rng)
{
    int32_t sorted5[5], array[16], expected_closest, expected_farthest;
    int32_t smallest, second_smallest, largest, second_largest, selected;
    uint8_t ranks3[3], ranks5[5], expected3[3], expected5[5];
    uint32_t min_mag = magnitude_i32(values[0]);
    uint32_t max_mag = min_mag;
    size_t i, count, k;

    expected_closest = values[0];
    expected_farthest = values[0];
    for (i = 1u; i < 3u; ++i) {
        const uint32_t magnitude = magnitude_i32(values[i]);
        if (magnitude < min_mag) { min_mag = magnitude; expected_closest = values[i]; }
        if (magnitude > max_mag) { max_mag = magnitude; expected_farthest = values[i]; }
    }
    CHECK(orderia_closest_of3_i32_experiment(values[0], values[1], values[2]) == expected_closest);
    CHECK(orderia_farthest_of3_i32_experiment(values[0], values[1], values[2]) == expected_farthest);

    ranks_reference(values, 3u, expected3);
    ranks_reference(values, 5u, expected5);
    orderia_rank3_i32_experiment(values[0], values[1], values[2], ranks3);
    orderia_rank5_i32_experiment(values[0], values[1], values[2], values[3], values[4], ranks5);
    for (i = 0u; i < 3u; ++i) CHECK(ranks3[i] == expected3[i]);
    for (i = 0u; i < 5u; ++i) CHECK(ranks5[i] == expected5[i]);

    for (i = 0u; i < 5u; ++i) sorted5[i] = values[i];
    sort_reference(sorted5, 5u);
    CHECK(orderia_second_min5_i32_experiment(values[0], values[1], values[2], values[3], values[4]) == sorted5[1]);
    CHECK(orderia_second_max5_i32_experiment(values[0], values[1], values[2], values[3], values[4]) == sorted5[3]);

    count = 2u + (size_t)(next_u32(rng) % UINT32_C(15));
    for (i = 0u; i < count; ++i) array[i] = signed_from_bits(next_u32(rng));
    {
        int32_t sorted[16];
        for (i = 0u; i < count; ++i) sorted[i] = array[i];
        sort_reference(sorted, count);
        smallest = second_smallest = largest = second_largest = selected = INT32_C(0x13579bdf);
        CHECK(orderia_bottom2_i32_experiment(array, count, &smallest, &second_smallest));
        CHECK(smallest == sorted[0] && second_smallest == sorted[1]);
        CHECK(orderia_top2_i32_experiment(array, count, &largest, &second_largest));
        CHECK(largest == sorted[count - 1u] && second_largest == sorted[count - 2u]);
        for (k = 0u; k < count; ++k) {
            selected = INT32_C(0x13579bdf);
            CHECK(orderia_select_k_small_i32_experiment(array, count, k, &selected));
            CHECK(selected == sorted[k]);
        }
    }
    return 0;
}

int main(void)
{
    static const int32_t edges[] = {
        INT32_MIN, INT32_MIN + 1, -1, 0, 1, INT32_MAX - 1, INT32_MAX
    };
    uint32_t state = UINT32_C(0x8e2146bd);
    uint32_t n;
    size_t a, b, c, d, e;
    for (a = 0u; a < 7u; ++a)
        for (b = 0u; b < 7u; ++b)
            for (c = 0u; c < 7u; ++c)
                for (d = 0u; d < 7u; ++d)
                    for (e = 0u; e < 7u; ++e) {
                        const int32_t values[5] = { edges[a], edges[b], edges[c], edges[d], edges[e] };
                        CHECK(check_tuple(values, &state) == 0);
                    }
    for (n = 0u; n < UINT32_C(100000); ++n) {
        int32_t values[5];
        for (a = 0u; a < 5u; ++a) values[a] = signed_from_bits(next_u32(&state));
        CHECK(check_tuple(values, &state) == 0);
    }
    {
        const int32_t values[3] = { INT32_MIN, 0, INT32_MAX };
        const int32_t input[2] = { 7, 3 };
        int32_t output_a = 101, output_b = 202;
        int32_t selected = 303;
        CHECK(orderia_closest_of3_i32_experiment(values[0], values[1], values[2]) == 0);
        CHECK(orderia_farthest_of3_i32_experiment(values[0], values[1], values[2]) == INT32_MIN);
        CHECK(!orderia_bottom2_i32_experiment(input, 1u, &output_a, &output_b));
        CHECK(output_a == 101 && output_b == 202);
        CHECK(!orderia_top2_i32_experiment(input, 1u, &output_a, &output_b));
        CHECK(output_a == 101 && output_b == 202);
        CHECK(!orderia_bottom2_i32_experiment(input, 2u, &output_a, &output_a));
        CHECK(output_a == 101);
        CHECK(!orderia_top2_i32_experiment(input, 2u, &output_a, &output_a));
        CHECK(output_a == 101);
        CHECK(!orderia_select_k_small_i32_experiment(input, 2u, 2u, &selected));
        CHECK(selected == 303);
        CHECK(!orderia_select_k_small_i32_experiment(input, 0u, 0u, &selected));
        CHECK(selected == 303);
        CHECK(!orderia_select_k_small_i32_experiment(input, 2u, 0u, NULL));
        CHECK(!orderia_bottom2_i32_experiment(NULL, 2u, &output_a, &output_b));
        CHECK(!orderia_top2_i32_experiment(input, 2u, NULL, &output_b));
    }
    return 0;
}
