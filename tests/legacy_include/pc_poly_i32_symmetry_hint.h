#ifndef RM_POLY_I32_SYMMETRY_HINT_H
#define RM_POLY_I32_SYMMETRY_HINT_H
#include <stdbool.h>
#include <stdint.h>

typedef enum {
    RM_POLY_I32_SYM_NEITHER = 0,
    RM_POLY_I32_SYM_EVEN = 1,
    RM_POLY_I32_SYM_ODD = 2,
    RM_POLY_I32_SYM_BOTH = 3
} pc_poly_i32_symmetry;

/* Classify exact parity of P(x) for descending int32 coefficients, count
 * 1..256. BOTH denotes the zero polynomial. Invalid input returns false and
 * leaves result unchanged. */
bool pc_poly_i32_symmetry_hint(const int32_t *coefficients, uint32_t count,
                               pc_poly_i32_symmetry *result);
#endif
