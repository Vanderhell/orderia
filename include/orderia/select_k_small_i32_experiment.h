#ifndef ORDERIA_SELECT_K_SMALL_I32_EXPERIMENT_H
#define ORDERIA_SELECT_K_SMALL_I32_EXPERIMENT_H
#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

bool orderia_select_k_small_i32_experiment(const int32_t *values,size_t count,size_t k,int32_t *selected);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_SELECT_K_SMALL_I32_EXPERIMENT_H */
