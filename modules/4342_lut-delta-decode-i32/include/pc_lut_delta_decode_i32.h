#ifndef RM_LUT_DELTA_DECODE_I32_H
#define RM_LUT_DELTA_DECODE_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
/* Exact checked int32 prefix sums. Buffers must be disjoint or identical.
 * A zero count succeeds with null pointers. Failure does not change output. */
bool pc_lut_delta_decode_i32(const int32_t *input, size_t count, int32_t *output);
#endif
