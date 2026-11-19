#ifndef RM_LUT_DELTA_ENCODE_I32_H
#define RM_LUT_DELTA_ENCODE_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
/* First element is preserved; subsequent elements are exact adjacent differences.
 * Arrays must be disjoint or exactly identical. Partial overlap is unsupported.
 * Zero length succeeds with null pointers. Overflow/failure does not write output. */
bool pc_lut_delta_encode_i32(const int32_t *input, size_t count, int32_t *output);
#endif
