#ifndef ORDERIA_RANK1_U64_H
#define ORDERIA_RANK1_U64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Count set bits in inclusive prefix [0,bit_index]; reject invalid inputs. */
bool orderia_rank1_u64(uint64_t word, uint8_t bit_index, uint32_t *rank);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_RANK1_U64_H */
