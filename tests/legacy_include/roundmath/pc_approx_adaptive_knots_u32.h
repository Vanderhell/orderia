#ifndef RM_APPROX_ADAPTIVE_KNOTS_U32_H
#define RM_APPROX_ADAPTIVE_KNOTS_U32_H

#include <stdbool.h>
#include <stdint.h>

typedef struct {
    uint64_t max_error_numerator;
    uint32_t max_error_denominator;
    uint16_t knot_count;
    bool tolerance_met;
} pc_approx_adaptive_knots_u32_result;

/* Greedily split the segment with the greatest exact sampled chord error.
 * Samples are uniform, count is 2..256, capacity is 2..count. */
bool pc_approx_adaptive_knots_u32(const int32_t *samples, uint32_t count,
                                  uint32_t tolerance_q, uint16_t knot_capacity,
                                  uint16_t *indices,
                                  pc_approx_adaptive_knots_u32_result *result);

#endif
