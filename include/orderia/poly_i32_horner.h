#ifndef ORDERIA_POLY_I32_HORNER_H
#define ORDERIA_POLY_I32_HORNER_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif



/* Evaluate coefficients[0]*x^(count-1) + ... + coefficients[count-1]
 * exactly. Count is 1..256. False on invalid input or int32 result overflow;
 * output is unchanged on failure. */
bool orderia_poly_i32_horner(const int32_t *coefficients, uint32_t count,
                        int32_t x, int32_t *value);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_POLY_I32_HORNER_H */
