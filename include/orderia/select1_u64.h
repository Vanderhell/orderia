#ifndef ORDERIA_SELECT1_U64_H
#define ORDERIA_SELECT1_U64_H
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Select zero-based ordinal set bit from LSB; failure leaves bit_index unchanged. */
bool orderia_select1_u64(uint64_t word, uint8_t ordinal, uint8_t *bit_index);

#ifdef __cplusplus
}
#endif

#endif /* ORDERIA_SELECT1_U64_H */
