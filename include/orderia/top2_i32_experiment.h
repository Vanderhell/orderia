#ifndef ORDERIA_TOP2_I32_EXPERIMENT_H
#define ORDERIA_TOP2_I32_EXPERIMENT_H
#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

bool orderia_top2_i32_experiment(const int32_t *values,size_t count,int32_t *largest,int32_t *second_largest);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_TOP2_I32_EXPERIMENT_H */
