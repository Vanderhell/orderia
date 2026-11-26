#ifndef ORDERIA_LUT_DELTA_DECODE_I32_H
#define ORDERIA_LUT_DELTA_DECODE_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Exact checked int32 prefix sums. Buffers must be disjoint or identical.
 * A zero count succeeds with null pointers. Failure does not change output. */
bool orderia_lut_delta_decode_i32(const int32_t *input, size_t count, int32_t *output);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_LUT_DELTA_DECODE_I32_H */
