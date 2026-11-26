#include <orderia/order_pair_i32.h>
#include <stddef.h>

bool orderia_order_pair_i32(int32_t values[2])
{
    int32_t temporary;
    if (values == NULL) return false;
    if (values[0] <= values[1]) return true;
    temporary = values[0];
    values[0] = values[1];
    values[1] = temporary;
    return true;
}
