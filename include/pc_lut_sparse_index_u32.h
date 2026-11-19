#ifndef RM_LUT_SPARSE_INDEX_U32_H
#define RM_LUT_SPARSE_INDEX_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
/* Find the first exact key in a nondecreasing sparse uint32 key array.
 * found is always written on valid calls; index is written only on a match.
 * Null keys is allowed only when count is zero; outputs must be non-null. */
bool pc_lut_sparse_index_u32(const uint32_t *keys, size_t count, uint32_t key,
                             bool *found, size_t *index);
#endif
