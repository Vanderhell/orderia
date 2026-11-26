#include <orderia/transition_max_gap_u32.h>
bool orderia_transition_max_gap_u32(uint32_t word, uint8_t *maximum_gap)
{
    uint32_t bit_index;
    uint32_t previous_boundary = 0u;
    uint8_t best = 0u;
    bool have_previous = false;

    if (maximum_gap == 0) {
        return false;
    }

    for (bit_index = 0u; bit_index < 31u; ++bit_index) {
        const uint32_t left = (word >> bit_index) & UINT32_C(1);
        const uint32_t right = (word >> (bit_index + 1u)) & UINT32_C(1);
        if (left != right) {
            if (have_previous) {
                const uint32_t distance = bit_index - previous_boundary;
                if (distance > best) {
                    best = (uint8_t)distance;
                }
            }
            previous_boundary = bit_index;
            have_previous = true;
        }
    }

    if (!have_previous || best == 0u) {
        return false;
    }

    *maximum_gap = best;
    return true;
}
