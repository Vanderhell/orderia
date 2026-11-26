#include <orderia/lut_piecewise_error_i32.h>
#include <orderia/lut_linear_error_i32.h>
bool orderia_lut_piecewise_error_i32(const int32_t *samples, uint32_t count,
                                const uint32_t *breakpoints, uint32_t knots,
                                orderia_piecewise_error *out)
{
    uint32_t k, best_den = 1u;
    uint64_t best_num = 0;
    if (samples == 0 || breakpoints == 0 || out == 0 || count < 2u ||
        count > 65536u || knots < 2u || knots > count) return false;
    if (breakpoints[0] != 0u || breakpoints[knots-1u] != count-1u) return false;
    for (k = 1u; k < knots; ++k)
        if (breakpoints[k] <= breakpoints[k-1u] || breakpoints[k] >= count) return false;
    for (k = 1u; k < knots; ++k) {
        uint32_t start = breakpoints[k-1u];
        uint32_t span = breakpoints[k] - start;
        uint64_t num;
        if (!orderia_lut_linear_error_i32(samples + start, span + 1u, &num)) return false;
        /* Each numerator <= (2^32-1)*65535; another span factor fits u64. */
        if (num * (uint64_t)best_den > best_num * (uint64_t)span) {
            best_num = num;
            best_den = span;
        }
    }
    out->numerator = best_num;
    out->denominator = best_den;
    return true;
}
