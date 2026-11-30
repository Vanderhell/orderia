#ifndef ORDERIA_ORDER_PAIR_I32_H
#define ORDERIA_ORDER_PAIR_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Sort two int32_t values ascending in place. values must point to two
 * writable elements; NULL fails without a write. */
bool orderia_order_pair_i32(int32_t values[2]);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_ORDER_PAIR_I32_H */
