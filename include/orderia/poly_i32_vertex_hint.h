#ifndef ORDERIA_POLY_I32_VERTEX_HINT_H
#define ORDERIA_POLY_I32_VERTEX_HINT_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif


typedef struct {
    int64_t numerator;
    uint64_t denominator;
    bool is_minimum;
} orderia_poly_i32_vertex;

/* Exact reduced vertex x=-b/(2a) for descending quadratic coefficients
 * [a,b,c]. Denominator is positive. False for null input/output or a==0;
 * failure leaves output unchanged. */
bool orderia_poly_i32_vertex_hint(const int32_t coefficients[3],
                             orderia_poly_i32_vertex *vertex);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_POLY_I32_VERTEX_HINT_H */
