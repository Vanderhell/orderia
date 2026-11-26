#include <stddef.h>
#include <orderia/dedup_sorted_i32.h>
bool orderia_dedup_sorted_i32(int32_t *sorted, size_t count, size_t *out_count)
{
    size_t read, write = 0u;
    if (out_count == NULL || (sorted == NULL && count != 0u)) return false;
    for (read = 0u; read < count; ++read) {
        if (write == 0u || sorted[read] != sorted[write - 1u]) {
            sorted[write++] = sorted[read];
        }
    }
    *out_count = write;
    return true;
}
