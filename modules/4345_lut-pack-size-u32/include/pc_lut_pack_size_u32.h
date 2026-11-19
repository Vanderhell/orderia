#ifndef RM_LUT_PACK_SIZE_U32_H
#define RM_LUT_PACK_SIZE_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Payload bytes for count contiguous width-bit entries, width 0..32. */
bool pc_lut_pack_size_u32(uint32_t count, unsigned width, uint32_t *bytes);
#endif
