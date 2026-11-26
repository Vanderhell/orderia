#include <stddef.h>
#include <orderia/lookup_mirrored_i32.h>
bool orderia_lookup_mirrored_i32(const int32_t *table, size_t count, int32_t index,
                            int32_t *value)
{
    size_t selected;
    if (table == NULL || count == 0u || value == NULL) return false;
    if ((uint64_t)count > 2147483648ULL) {
        selected = index < 0 ? (size_t)(0u - (uint32_t)index - 1u)
                             : (size_t)(uint32_t)index;
    } else {
        uint64_t period = (uint64_t)count * 2u;
        int64_t remainder = (int64_t)index % (int64_t)period;
        uint64_t r;
        if (remainder < 0) remainder += (int64_t)period;
        r = (uint64_t)remainder;
        selected = r < (uint64_t)count ? (size_t)r
                                       : (size_t)(period - 1u - r);
    }
    *value = table[selected];
    return true;
}
