#include <orderia/select1_u64.h>
#include <orderia/ctz_u64.h>
#include <stddef.h>
bool orderia_select1_u64(uint64_t word, uint8_t ordinal, uint8_t *bit_index)
{
    if (bit_index == NULL || ordinal >= 64u) return false;
    while (ordinal != 0u) {
        if (word == 0u) return false;
        word &= word - 1u;
        --ordinal;
    }
    if (word == 0u) return false;
    *bit_index = (uint8_t)orderia_ctz_u64(word);
    return true;
}
