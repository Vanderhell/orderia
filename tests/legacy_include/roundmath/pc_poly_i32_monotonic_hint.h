#ifndef RM_POLY_I32_MONOTONIC_HINT_H
#define RM_POLY_I32_MONOTONIC_HINT_H
#include <stdbool.h>
#include <stdint.h>

typedef enum {
    RM_POLY_I32_MONO_UNKNOWN = 0,
    RM_POLY_I32_MONO_NONDECREASING = 1,
    RM_POLY_I32_MONO_NONINCREASING = 2,
    RM_POLY_I32_MONO_CONSTANT = 3
} pc_poly_i32_mono_result;

/* Sound, conservative monotonicity certificate on the continuous closed
 * interval [x_min,x_max]. Coefficients descend by degree; count is 1..256.
 * Arithmetic overflow yields UNKNOWN. Invalid input returns false and leaves
 * result unchanged. */
bool pc_poly_i32_monotonic_hint(const int32_t *coefficients, uint32_t count,
                                int32_t x_min, int32_t x_max,
                                pc_poly_i32_mono_result *result);
#endif
