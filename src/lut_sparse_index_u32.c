#include <stddef.h>
#include <orderia/lut_sparse_index_u32.h>
bool orderia_lut_sparse_index_u32(const uint32_t *keys, size_t count, uint32_t key,
                             bool *found, size_t *index)
{
    size_t lo = 0u, hi = count;
    if (found == NULL || index == NULL || (keys == NULL && count != 0u)) return false;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2u;
        if (keys[mid] < key) lo = mid + 1u;
        else hi = mid;
    }
    *found = lo < count && keys[lo] == key;
    if (*found) *index = lo;
    return true;
}
