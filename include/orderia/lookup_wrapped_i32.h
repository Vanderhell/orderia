#ifndef ORDERIA_LOOKUP_WRAPPED_I32_H
#define ORDERIA_LOOKUP_WRAPPED_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Read table[index mod count], using mathematical modulo so negative indices
 * wrap from the end. Requires a non-NULL table, nonzero count and output;
 * failure leaves *value unchanged. */
bool orderia_lookup_wrapped_i32(const int32_t *table, size_t count, int32_t index,
                           int32_t *value);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_LOOKUP_WRAPPED_I32_H */
