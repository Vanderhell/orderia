#include <orderia/nearest_endpoint_i32.h>
static uint32_t distance_i32(int32_t a, int32_t b)
{
    if (a >= b) return (uint32_t)a - (uint32_t)b;
    return (uint32_t)b - (uint32_t)a;
}

int32_t orderia_nearest_endpoint_i32(int32_t value, int32_t endpoint_a, int32_t endpoint_b)
{
    const int32_t lower = endpoint_a <= endpoint_b ? endpoint_a : endpoint_b;
    const int32_t upper = endpoint_a <= endpoint_b ? endpoint_b : endpoint_a;
    const uint32_t lower_distance = distance_i32(value, lower);
    const uint32_t upper_distance = distance_i32(value, upper);
    return lower_distance <= upper_distance ? lower : upper;
}
