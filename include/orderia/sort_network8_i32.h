#ifndef ORDERIA_SORT_NETWORK8_I32_H
#define ORDERIA_SORT_NETWORK8_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Sort exactly eight int32_t values ascending in place. values must point to
 * eight writable elements; NULL fails without a write. */
bool orderia_sort_network8_i32(int32_t values[8]);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_SORT_NETWORK8_I32_H */
