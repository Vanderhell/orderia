#ifndef ORDERIA_INTERNAL_CHECKED_I64_H
#define ORDERIA_INTERNAL_CHECKED_I64_H

#include <stdbool.h>
#include <stdint.h>
#include <limits.h>

static inline bool orderia_internal_checked_add_i64(int64_t a, int64_t b,
                                                     int64_t *result)
{
    if (result == 0) return false;
    if ((b > 0 && a > INT64_MAX - b) ||
        (b < 0 && a < INT64_MIN - b)) return false;
    *result = a + b;
    return true;
}

static inline bool orderia_internal_checked_mul_i64(int64_t a, int64_t b,
                                                     int64_t *result)
{
    if (result == 0) return false;
    if (a == 0 || b == 0) {
        *result = 0;
        return true;
    }
    if ((a == -1 && b == INT64_MIN) || (b == -1 && a == INT64_MIN)) return false;
    if (a > 0) {
        if ((b > 0 && a > INT64_MAX / b) ||
            (b < 0 && b < INT64_MIN / a)) return false;
    } else {
        if ((b > 0 && a < INT64_MIN / b) ||
            (b < 0 && a < INT64_MAX / b)) return false;
    }
    *result = a * b;
    return true;
}

#endif /* ORDERIA_INTERNAL_CHECKED_I64_H */
