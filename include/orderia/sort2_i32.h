#ifndef ORDERIA_SORT2_I32_H
#define ORDERIA_SORT2_I32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Sort two caller-owned int32 values into nondecreasing order. */
bool orderia_sort2_i32(int32_t values[2]);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_SORT2_I32_H */
