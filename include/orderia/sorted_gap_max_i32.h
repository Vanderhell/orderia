#ifndef ORDERIA_SORTED_GAP_MAX_I32_H
#define ORDERIA_SORTED_GAP_MAX_I32_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return the largest adjacent difference in a nondecreasing int32_t array.
 * Empty and single-element ranges succeed with gap zero. sorted may be NULL
 * only when count is zero; failure leaves *out_gap unchanged. */
bool orderia_sorted_gap_max_i32(const int32_t *sorted, size_t count,
                           uint32_t *out_gap);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_SORTED_GAP_MAX_I32_H */
