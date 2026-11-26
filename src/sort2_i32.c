#include <orderia/sort2_i32.h>
#include <stddef.h>

bool orderia_sort2_i32(int32_t values[2])
{
    int32_t tmp;
    if (values == NULL) return false;
    if (values[0] > values[1]) {
        tmp = values[0];
        values[0] = values[1];
        values[1] = tmp;
    }
    return true;
}
