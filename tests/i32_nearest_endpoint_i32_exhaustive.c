#include <orderia/nearest_endpoint_i32.h>
#include <stdint.h>
#include <stdio.h>

static int32_t oracle(int32_t value, int32_t a, int32_t b)
{
    int32_t lower = a < b ? a : b;
    int32_t upper = a < b ? b : a;
    int64_t dl = (int64_t)value - lower;
    int64_t du = (int64_t)value - upper;
    if (dl < 0) dl = -dl;
    if (du < 0) du = -du;
    return dl <= du ? lower : upper;
}

int main(void)
{
    int32_t value, a, b;
    for (value = -128; value <= 127; ++value)
        for (a = -128; a <= 127; ++a)
            for (b = -128; b <= 127; ++b)
                if (orderia_nearest_endpoint_i32(value, a, b) != oracle(value, a, b)) return 1;
    puts("PASS: all 16,777,216 signed-byte triples");
    return 0;
}

