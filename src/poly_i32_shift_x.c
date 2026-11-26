#include <orderia/poly_i32_shift_x.h>
#include <orderia/checked_add_i64.h>
#include <orderia/checked_mul_i64.h>
#include <limits.h>

bool orderia_poly_i32_shift_x(int32_t *coefficients, uint32_t count, int32_t offset)
{
    int64_t translated[16];
    uint32_t k, j;
    if (!coefficients || !count || count > 16u) return false;
    translated[0] = coefficients[0];
    for (k = 1u; k < count; ++k) {
        for (j = k; j > 0u; --j) {
            int64_t product, value;
            int64_t base = j == k ? coefficients[k] : translated[j];
            if (!orderia_checked_mul_i64(translated[j-1u], offset, &product) ||
                !orderia_checked_add_i64(product, base, &value)) return false;
            translated[j] = value;
        }
    }
    for (k = 0u; k < count; ++k) {
        if (translated[k] < INT32_MIN || translated[k] > INT32_MAX) return false;
    }
    for (k = 0u; k < count; ++k) coefficients[k] = (int32_t)translated[k];
    return true;
}
