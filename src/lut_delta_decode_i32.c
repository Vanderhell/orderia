#include <orderia/lut_delta_decode_i32.h>
bool orderia_lut_delta_decode_i32(const int32_t *input, size_t count, int32_t *output)
{
    size_t i;
    int64_t sum = 0;
    if (count == 0u) return true;
    if (input == 0 || output == 0) return false;
    for (i = 0u; i < count; ++i) {
        sum += (int64_t)input[i];
        if (sum < INT32_MIN || sum > INT32_MAX) return false;
    }
    sum = 0;
    for (i = 0u; i < count; ++i) {
        sum += (int64_t)input[i];
        output[i] = (int32_t)sum;
    }
    return true;
}
