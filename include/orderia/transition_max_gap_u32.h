#ifndef ORDERIA_TRANSITION_MAX_GAP_U32_H
#define ORDERIA_TRANSITION_MAX_GAP_U32_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif



/* Return the largest distance between consecutive bit-transition boundaries
 * in a 32-bit word. Fewer than two transitions returns false and preserves
 * output; NULL output also fails without a write. */
bool orderia_transition_max_gap_u32(uint32_t word, uint8_t *maximum_gap);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_TRANSITION_MAX_GAP_U32_H */
