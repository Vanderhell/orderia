#ifndef ORDERIA_LUT_DELTA_ENCODE_I32_H
#define ORDERIA_LUT_DELTA_ENCODE_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* First element is preserved; subsequent elements are exact adjacent differences.
 * Arrays must be disjoint or exactly identical. Partial overlap is unsupported.
 * Zero length succeeds with null pointers. Overflow/failure does not write output. */
bool orderia_lut_delta_encode_i32(const int32_t *input, size_t count, int32_t *output);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_LUT_DELTA_ENCODE_I32_H */
