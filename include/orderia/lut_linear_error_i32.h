#ifndef ORDERIA_LUT_LINEAR_ERROR_I32_H
#define ORDERIA_LUT_LINEAR_ERROR_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return the maximum absolute chord residual numerator over interior samples:
 * |samples[i]*(count-1) - (samples[0]*(count-1-i)+samples[count-1]*i)|.
 * Requires 2<=count<=65536 and non-NULL pointers; failure preserves output. */
bool orderia_lut_linear_error_i32(const int32_t *samples, uint32_t count,
                             uint64_t *numerator);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_LUT_LINEAR_ERROR_I32_H */
