#include <stddef.h>
#include <orderia/unique_sorted_count_i32.h>
bool orderia_unique_sorted_count_i32(const int32_t *sorted, size_t count,
                                size_t *out_count)
{
    size_t i, unique_count = 0u;
    if (out_count == NULL || (sorted == NULL && count != 0u)) return false;
    for (i = 0u; i < count; ++i) {
        if (i == 0u || sorted[i] != sorted[i - 1u]) ++unique_count;
    }
    *out_count = unique_count;
    return true;
}
