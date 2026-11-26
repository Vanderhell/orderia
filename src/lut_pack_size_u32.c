#include <orderia/lut_pack_size_u32.h>
bool orderia_lut_pack_size_u32(uint32_t count, unsigned width, uint32_t *bytes)
{
    uint64_t bits, result;
    if (bytes == 0 || width > 32u) return false;
    bits = (uint64_t)count * (uint64_t)width;
    result = (bits + UINT64_C(7)) / UINT64_C(8);
    if (result > UINT32_MAX) return false;
    *bytes = (uint32_t)result;
    return true;
}
