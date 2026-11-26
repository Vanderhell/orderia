#ifndef ORDERIA_CHECKED_MUL_I64_H
#define ORDERIA_CHECKED_MUL_I64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

bool orderia_checked_mul_i64(int64_t a, int64_t b, int64_t *result);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_CHECKED_MUL_I64_H */
