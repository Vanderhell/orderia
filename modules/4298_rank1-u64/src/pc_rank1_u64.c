#include "pc_rank1_u64.h"
#include "roundmath/pc_mask_low_u64.h"
#include "roundmath/pc_popcount_u64.h"
#include <stddef.h>
bool pc_rank1_u64(uint64_t word, uint8_t bit_index, uint32_t *rank)
{
    uint64_t mask;
    uint32_t result;
    if (rank == NULL || bit_index > 63u) return false;
    if (!pc_mask_low_u64((uint8_t)(bit_index+1u),&mask)) return false;
    result=pc_popcount_u64(word&mask);
    *rank=result;
    return true;
}
