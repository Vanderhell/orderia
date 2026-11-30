#ifndef ORDERIA_FARTHEST_OF3_I32_EXPERIMENT_H
#define ORDERIA_FARTHEST_OF3_I32_EXPERIMENT_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return the input with largest absolute magnitude, preserving the first
 * input on ties. The magnitude of INT32_MIN is handled as 2^31. */
int32_t orderia_farthest_of3_i32_experiment(int32_t a,int32_t b,int32_t c);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_FARTHEST_OF3_I32_EXPERIMENT_H */
