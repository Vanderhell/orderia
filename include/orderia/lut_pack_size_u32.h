#ifndef ORDERIA_LUT_PACK_SIZE_U32_H
#define ORDERIA_LUT_PACK_SIZE_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Payload bytes for count contiguous width-bit entries, width 0..32. */
bool orderia_lut_pack_size_u32(uint32_t count, unsigned width, uint32_t *bytes);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_LUT_PACK_SIZE_U32_H */
