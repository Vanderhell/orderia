#ifndef ORDERIA_POLY_I32_SYMMETRY_HINT_H
#define ORDERIA_POLY_I32_SYMMETRY_HINT_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


typedef enum {
    ORDERIA_POLY_I32_SYM_NEITHER = 0,
    ORDERIA_POLY_I32_SYM_EVEN = 1,
    ORDERIA_POLY_I32_SYM_ODD = 2,
    ORDERIA_POLY_I32_SYM_BOTH = 3
} orderia_poly_i32_symmetry;

/* Classify exact parity of P(x) for descending int32 coefficients, count
 * 1..256. BOTH denotes the zero polynomial. Invalid input returns false and
 * leaves result unchanged. */
bool orderia_poly_i32_symmetry_hint(const int32_t *coefficients, uint32_t count,
                               orderia_poly_i32_symmetry *result);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_POLY_I32_SYMMETRY_HINT_H */
