#include <orderia/nearest_endpoint_u32.h>
static uint32_t distance_u32(uint32_t a, uint32_t b)
{
    return a >= b ? a - b : b - a;
}

uint32_t orderia_nearest_endpoint_u32(uint32_t value, uint32_t endpoint_a, uint32_t endpoint_b)
{
    const uint32_t lower = endpoint_a <= endpoint_b ? endpoint_a : endpoint_b;
    const uint32_t upper = endpoint_a <= endpoint_b ? endpoint_b : endpoint_a;
    const uint32_t lower_distance = distance_u32(value, lower);
    const uint32_t upper_distance = distance_u32(value, upper);
    return lower_distance <= upper_distance ? lower : upper;
}
