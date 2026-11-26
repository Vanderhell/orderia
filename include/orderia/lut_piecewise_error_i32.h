#ifndef ORDERIA_LUT_PIECEWISE_ERROR_I32_H
#define ORDERIA_LUT_PIECEWISE_ERROR_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct { uint64_t numerator; uint32_t denominator; } orderia_piecewise_error;
/* Uniform sample positions; breakpoints include first/last and increase strictly. */
bool orderia_lut_piecewise_error_i32(const int32_t *samples, uint32_t count,
                                const uint32_t *breakpoints, uint32_t knots,
                                orderia_piecewise_error *out);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_LUT_PIECEWISE_ERROR_I32_H */
