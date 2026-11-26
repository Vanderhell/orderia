#ifndef ORDERIA_UNIQUE_SORTED_COUNT_I32_H
#define ORDERIA_UNIQUE_SORTED_COUNT_I32_H
#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

bool orderia_unique_sorted_count_i32(const int32_t *sorted, size_t count,
                                size_t *out_count);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_UNIQUE_SORTED_COUNT_I32_H */
