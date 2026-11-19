#ifndef RM_RANK1_U64_H
#define RM_RANK1_U64_H
#include <stdbool.h>
#include <stdint.h>
/* Count set bits in inclusive prefix [0,bit_index]; reject invalid inputs. */
bool pc_rank1_u64(uint64_t word, uint8_t bit_index, uint32_t *rank);
#endif
