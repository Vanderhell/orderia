#ifndef ORDERIA_ARGMAX5_I32_EXPERIMENT_H
#define ORDERIA_ARGMAX5_I32_EXPERIMENT_H
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Return the zero-based index of the greatest input; ties select the lowest
 * index. All int32_t values are valid; the result is in [0, 5). */
uint8_t orderia_argmax5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_ARGMAX5_I32_EXPERIMENT_H */
