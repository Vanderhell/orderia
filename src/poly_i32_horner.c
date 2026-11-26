#include <orderia/poly_i32_horner.h>
#include <orderia/checked_add_i64.h>
#include <orderia/checked_mul_i64.h>
#include <stddef.h>

bool orderia_poly_i32_horner(const int32_t *coefficients, uint32_t count,
                        int32_t x, int32_t *value)
{
    int64_t accumulator;
    uint32_t i;
    int32_t output;

    if (coefficients == NULL || value == NULL || count == 0u || count > 256u)
        return false;
    accumulator = coefficients[0];
    for (i = 1u; i < count; ++i) {
        int64_t product;
        if (!orderia_checked_mul_i64(accumulator, x, &product) ||
            !orderia_checked_add_i64(product, coefficients[i], &accumulator)) return false;
    }
    if (accumulator < INT32_MIN || accumulator > INT32_MAX) return false;
    output = (int32_t)accumulator;
    *value = output;
    return true;
}


