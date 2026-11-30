#ifndef ORDERIA_RANK3_I32_EXPERIMENT_H
#define ORDERIA_RANK3_I32_EXPERIMENT_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Assign zero-based ascending ranks, breaking equal-value ties by input
 * position. ranks must point to three writable bytes. */
void orderia_rank3_i32_experiment(int32_t a,int32_t b,int32_t c,uint8_t ranks[3]);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_RANK3_I32_EXPERIMENT_H */
