#ifndef RM_POLY_I32_HORNER_H
#define RM_POLY_I32_HORNER_H

#include <stdbool.h>
#include <stdint.h>

/* Evaluate coefficients[0]*x^(count-1) + ... + coefficients[count-1]
 * exactly. Count is 1..256. False on invalid input or int32 result overflow;
 * output is unchanged on failure. */
bool pc_poly_i32_horner(const int32_t *coefficients, uint32_t count,
                        int32_t x, int32_t *value);

#endif
