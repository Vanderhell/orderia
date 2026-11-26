#ifndef ORDERIA_LUT_BASE_DELTA_I32_H
#define ORDERIA_LUT_BASE_DELTA_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Random access into base + int16 offsets. Failure leaves *out unchanged. */
bool orderia_lut_base_delta_i32(int32_t base, const int16_t *deltas, size_t count,
                           size_t index, int32_t *out);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_LUT_BASE_DELTA_I32_H */
