#ifndef RM_CELL_MAX_INDEX_U32_H
#define RM_CELL_MAX_INDEX_U32_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/* Return the first index containing the maximum cell value. Empty/oversized
 * arrays or null pointers fail without changing *out_index. */
bool pc_cell_max_index_u32(const uint32_t *cells, size_t count,
                           uint32_t *out_index);

#endif
