#include <orderia/cell_max_index_u32.h>
bool orderia_cell_max_index_u32(const uint32_t *cells, size_t count,
                           uint32_t *out_index)
{
    size_t i;
    size_t max_index;

    if (cells == 0 || out_index == 0 || count == 0 || count > UINT32_MAX)
        return false;
    max_index = 0;
    for (i = 1; i < count; ++i) {
        if (cells[i] > cells[max_index]) max_index = i;
    }
    *out_index = (uint32_t)max_index;
    return true;
}
