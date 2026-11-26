#ifndef RM_POLY_I32_BOUND_EVAL_H
#define RM_POLY_I32_BOUND_EVAL_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/* Conservative interval-Horner enclosure of an integer polynomial over
 * every real x in the closed int32 interval [x_min, x_max]. Coefficients
 * are ordered highest degree first. False on invalid input or int64 overflow;
 * outputs are unchanged on failure. */
bool pc_poly_i32_bound_eval(const int32_t *coefficients, size_t count,
                            int32_t x_min, int32_t x_max,
                            int64_t *bound_min, int64_t *bound_max);
#endif
