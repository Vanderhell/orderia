#ifndef ORDERIA_DEDUP_SORTED_I32_H
#define ORDERIA_DEDUP_SORTED_I32_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Compact adjacent duplicates from a nondecreasing array in place. On
 * success, *out_count is the number of unique values and that prefix contains
 * the result. sorted may be NULL only when count is zero. Failure leaves the
 * array and output count unchanged. */
bool orderia_dedup_sorted_i32(int32_t *sorted, size_t count, size_t *out_count);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_DEDUP_SORTED_I32_H */
