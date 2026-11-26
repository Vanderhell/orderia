#ifndef RM_POLY_I32_SIGN_AT_H
#define RM_POLY_I32_SIGN_AT_H
#include <stdbool.h>
#include <stdint.h>

/* Return the exact sign (-1, 0, +1) of the polynomial with descending
 * int32 coefficients at int32 x. count must be in 1..256. No heap; false
 * on invalid input, with sign unchanged. */
bool pc_poly_i32_sign_at(const int32_t *coefficients, uint32_t count,
                         int32_t x, int *sign);
#endif
