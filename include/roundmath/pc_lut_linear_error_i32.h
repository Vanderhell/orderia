#ifndef RM_LUT_LINEAR_ERROR_I32_H
#define RM_LUT_LINEAR_ERROR_I32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_lut_linear_error_i32(const int32_t *samples, uint32_t count,
                             uint64_t *numerator);
#endif
