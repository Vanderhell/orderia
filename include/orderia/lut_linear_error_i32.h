#ifndef ORDERIA_LUT_LINEAR_ERROR_I32_H
#define ORDERIA_LUT_LINEAR_ERROR_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool orderia_lut_linear_error_i32(const int32_t *samples, uint32_t count,
                             uint64_t *numerator);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_LUT_LINEAR_ERROR_I32_H */
