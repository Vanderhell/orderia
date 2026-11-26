#include <stddef.h>
#include <orderia/sorted_gap_max_i32.h>
bool orderia_sorted_gap_max_i32(const int32_t *sorted, size_t count,
                           uint32_t *out_gap)
{
    size_t i;
    uint32_t maximum = 0u;
    if (out_gap == NULL || (sorted == NULL && count != 0u)) return false;
    for (i = 1u; i < count; ++i) {
        const uint32_t gap = (uint32_t)((int64_t)sorted[i] - (int64_t)sorted[i - 1u]);
        if (gap > maximum) maximum = gap;
    }
    *out_gap = maximum;
    return true;
}
