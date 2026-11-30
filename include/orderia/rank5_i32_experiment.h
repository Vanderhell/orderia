#ifndef ORDERIA_RANK5_I32_EXPERIMENT_H
#define ORDERIA_RANK5_I32_EXPERIMENT_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Assign zero-based ascending ranks, breaking equal-value ties by input
 * position. ranks must point to five writable bytes. */
void orderia_rank5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e,uint8_t ranks[5]);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_RANK5_I32_EXPERIMENT_H */
