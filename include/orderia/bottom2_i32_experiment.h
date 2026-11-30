#ifndef ORDERIA_BOTTOM2_I32_EXPERIMENT_H
#define ORDERIA_BOTTOM2_I32_EXPERIMENT_H
#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Find the two smallest values, counting duplicates separately. Requires
 * count>=2, non-NULL input/outputs and distinct output pointers. Failure
 * leaves outputs unchanged. */
bool orderia_bottom2_i32_experiment(const int32_t *values,size_t count,int32_t *smallest,int32_t *second_smallest);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_BOTTOM2_I32_EXPERIMENT_H */
