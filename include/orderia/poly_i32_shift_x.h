#ifndef ORDERIA_POLY_I32_SHIFT_X_H
#define ORDERIA_POLY_I32_SHIFT_X_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


/* In-place exact argument substitution Q(x)=P(x+offset), descending-order
 * coefficients. count is 1..16. Returns false on invalid input, checked int64
 * intermediate overflow, or final int32 coefficient overflow; array unchanged. */
bool orderia_poly_i32_shift_x(int32_t *coefficients, uint32_t count, int32_t offset);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_POLY_I32_SHIFT_X_H */
