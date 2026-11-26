#ifndef ORDERIA_MASK_LOW_U64_H
#define ORDERIA_MASK_LOW_U64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Build a mask with the lowest n bits set; accepts widths 0 through 64. */
bool orderia_mask_low_u64(uint8_t n, uint64_t *mask);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_MASK_LOW_U64_H */
