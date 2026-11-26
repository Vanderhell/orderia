#include <stddef.h>
#include <orderia/lookup_wrapped_i32.h>
bool orderia_lookup_wrapped_i32(const int32_t *table, size_t count, int32_t index,
                           int32_t *value)
{
    size_t selected;
    if (table == NULL || count == 0u || value == NULL) return false;
    if (count > UINT32_MAX) {
        if (index >= 0) selected = (size_t)(uint32_t)index;
        else selected = count - (size_t)(0u - (uint32_t)index);
    } else {
        uint32_t n = (uint32_t)count;
        uint32_t rem;
        if (index >= 0) {
            rem = (uint32_t)index % n;
            selected = (size_t)rem;
        } else {
            uint32_t magnitude = 0u - (uint32_t)index;
            rem = magnitude % n;
            selected = rem == 0u ? 0u : (size_t)(n - rem);
        }
    }
    *value = table[selected];
    return true;
}
