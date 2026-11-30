#ifndef ORDERIA_IS_STRICT_INC_I32_H
#define ORDERIA_IS_STRICT_INC_I32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return true when values are strictly increasing. A NULL values pointer is
 * valid only for count=0; empty and one-element sequences return true. */
bool orderia_is_strict_inc_i32(const int32_t *values, size_t count);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_IS_STRICT_INC_I32_H */
