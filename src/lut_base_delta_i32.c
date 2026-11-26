#include <orderia/lut_base_delta_i32.h>
bool orderia_lut_base_delta_i32(int32_t base, const int16_t *deltas, size_t count,
                           size_t index, int32_t *out)
{
    int64_t sum;
    if (deltas == 0 || out == 0 || index >= count) return false;
    sum = (int64_t)base + (int64_t)deltas[index];
    if (sum < INT32_MIN || sum > INT32_MAX) return false;
    *out = (int32_t)sum;
    return true;
}
