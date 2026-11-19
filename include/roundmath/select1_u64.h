#ifndef RM_SELECT1_U64_H
#define RM_SELECT1_U64_H
#include <stdbool.h>
#include <stdint.h>
/* Select zero-based ordinal set bit from LSB; failure leaves bit_index unchanged. */
bool pc_select1_u64(uint64_t word, uint8_t ordinal, uint8_t *bit_index);
#endif
