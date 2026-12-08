#include <orderia/cell_min_index_u32.h>
#include <stdint.h>
#include <inttypes.h>
#include <stdio.h>

int main(void)
{
    uint32_t out = 77, expected;
    uint32_t values[64];
    size_t count, i;

    if (orderia_cell_min_index_u32(0, 1, &out) || out != 77) return 1;
    if (orderia_cell_min_index_u32(values, 0, &out) || out != 77) return 2;
    if (orderia_cell_min_index_u32(values, 1, 0)) return 3;
#if SIZE_MAX > UINT32_MAX
    if (orderia_cell_min_index_u32(values, (size_t)UINT32_MAX + 1u, &out) || out != 77)
        return 12;
#endif
    values[0] = UINT32_MAX;
    if (!orderia_cell_min_index_u32(values, 1, &out) || out != 0) return 4;
    values[0] = UINT32_MAX; values[1] = 0; values[2] = 0;
    if (!orderia_cell_min_index_u32(values, 3, &out) || out != 1) return 5;
    values[0] = 42; values[1] = 42; values[2] = 42;
    if (!orderia_cell_min_index_u32(values, 3, &out) || out != 0) return 6;

    while (scanf("%zu", &count) == 1) {
        if (count == 0 || count > 64) return 7;
        for (i = 0; i < count; ++i) {
            if (scanf("%" SCNu32, &values[i]) != 1) return 8;
        }
        if (scanf("%" SCNu32, &expected) != 1) return 9;
        if (!orderia_cell_min_index_u32(values, count, &out)) return 10;
        if (out != expected) return 11;
        printf("%" PRIu32 "\n", out);
    }
    puts("PASS: minimum index boundaries and differential vectors");
    return 0;
}

