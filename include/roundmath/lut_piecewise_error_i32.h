#ifndef RM_LUT_PIECEWISE_ERROR_I32_H
#define RM_LUT_PIECEWISE_ERROR_I32_H
#include <stdbool.h>
#include <stdint.h>
typedef struct { uint64_t numerator; uint32_t denominator; } pc_piecewise_error;
/* Uniform sample positions; breakpoints include first/last and increase strictly. */
bool pc_lut_piecewise_error_i32(const int32_t *samples, uint32_t count,
                                const uint32_t *breakpoints, uint32_t knots,
                                pc_piecewise_error *out);
#endif
