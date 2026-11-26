#include <orderia/approx_adaptive_knots_u32.h>
#include <stddef.h>

typedef struct {
    uint64_t numerator;
    uint32_t denominator;
    uint16_t split;
} segment_error;

static uint64_t magnitude_i64(int64_t value)
{
    return value < 0 ? (uint64_t)(-value) : (uint64_t)value;
}

static segment_error measure_segment(const int32_t *samples,
                                     uint16_t first, uint16_t last)
{
    segment_error best = {0u, (uint32_t)(last - first), first};
    uint16_t i;
    uint32_t span = (uint32_t)(last - first);
    for (i = (uint16_t)(first + 1u); i < last; ++i) {
        uint32_t t = (uint32_t)(i - first);
        int64_t chord = (int64_t)samples[first] * (int64_t)(span - t) +
                        (int64_t)samples[last] * (int64_t)t;
        int64_t residual = (int64_t)samples[i] * (int64_t)span - chord;
        uint64_t error = magnitude_i64(residual);
        if (error > best.numerator) {
            best.numerator = error;
            best.split = i;
        }
    }
    return best;
}

bool orderia_approx_adaptive_knots_u32(const int32_t *samples, uint32_t count,
                                  uint32_t tolerance_q, uint16_t knot_capacity,
                                  uint16_t *indices,
                                  orderia_approx_adaptive_knots_u32_result *result)
{
    uint16_t knots[256];
    uint16_t knot_count = 2u;
    uint16_t i;
    orderia_approx_adaptive_knots_u32_result output;

    if (samples == NULL || indices == NULL || result == NULL || count < 2u ||
        count > 256u || knot_capacity < 2u || knot_capacity > count) return false;
    knots[0] = 0u;
    knots[1] = (uint16_t)(count - 1u);

    for (;;) {
        segment_error worst = {0u, 1u, 0u};
        uint16_t worst_segment = 0u;
        bool have_segment = false;
        for (i = 0u; i + 1u < knot_count; ++i) {
            segment_error current = measure_segment(samples, knots[i], knots[i + 1u]);
            if (!have_segment ||
                current.numerator * worst.denominator >
                    worst.numerator * current.denominator) {
                worst = current;
                worst_segment = i;
                have_segment = true;
            }
        }
        output.max_error_numerator = worst.numerator;
        output.max_error_denominator = worst.denominator;
        output.knot_count = knot_count;
        output.tolerance_met = worst.numerator <=
                               (uint64_t)tolerance_q * worst.denominator;
        if (output.tolerance_met || knot_count == knot_capacity) break;

        {
            uint16_t insert_at = worst_segment + 1u;
            uint16_t move;
            for (move = knot_count; move > insert_at; --move)
                knots[move] = knots[move - 1u];
            knots[insert_at] = worst.split;
            ++knot_count;
        }
    }

    for (i = 0u; i < knot_count; ++i) indices[i] = knots[i];
    *result = output;
    return true;
}
