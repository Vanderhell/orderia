#ifndef ORDERIA_CELL_MIN_INDEX_U32_H
#define ORDERIA_CELL_MIN_INDEX_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif



/* Return the first index containing the minimum cell value. Empty/oversized
 * arrays or null pointers fail without changing *out_index. */
bool orderia_cell_min_index_u32(const uint32_t *cells, size_t count,
                           uint32_t *out_index);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_CELL_MIN_INDEX_U32_H */
