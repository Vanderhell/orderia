#include <orderia/lut_delta_encode_i32.h>
bool orderia_lut_delta_encode_i32(const int32_t *input, size_t count, int32_t *output)
{
    size_t i;
    if (count == 0u) return true;
    if (input == 0 || output == 0) return false;
    for (i = 1u; i < count; ++i) {
        const int64_t difference = (int64_t)input[i] - (int64_t)input[i - 1u];
        if (difference < INT32_MIN || difference > INT32_MAX) return false;
    }
    /* Backward traversal permits exact in-place encoding. */
    for (i = count - 1u; i > 0u; --i)
        output[i] = (int32_t)((int64_t)input[i] - (int64_t)input[i - 1u]);
    output[0] = input[0];
    return true;
}
