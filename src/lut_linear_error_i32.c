#include <orderia/lut_linear_error_i32.h>
#include <stddef.h>

bool orderia_lut_linear_error_i32(const int32_t *samples, uint32_t count,
                             uint64_t *numerator)
{
    uint32_t i, span;
    uint64_t maximum = 0;
    if (samples == NULL || numerator == NULL || count < 2u || count > 65536u)
        return false;
    span = count - 1u;
    for (i = 1u; i < span; ++i) {
        int64_t error = (int64_t)samples[i] * (int64_t)span -
            ((int64_t)samples[0] * (int64_t)(span - i) +
             (int64_t)samples[span] * (int64_t)i);
        uint64_t magnitude = error < 0 ? (uint64_t)(-error) : (uint64_t)error;
        if (magnitude > maximum) maximum = magnitude;
    }
    *numerator = maximum;
    return true;
}
