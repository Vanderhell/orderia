#ifndef ORDERIA_LOOKUP_MIRRORED_I32_H
#define ORDERIA_LOOKUP_MIRRORED_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Read an index from a mirrored table: each endpoint is repeated at a turn,
 * with period 2*count. Requires a non-NULL table, nonzero count and output;
 * failure leaves *value unchanged. */
bool orderia_lookup_mirrored_i32(const int32_t *table, size_t count, int32_t index,
                            int32_t *value);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_LOOKUP_MIRRORED_I32_H */
