#include <orderia/mask_low_u64.h>

#include <stdint.h>
#include <stdio.h>
#include <limits.h>

#define CHECK(c) do { if (!(c)) { fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); return 1; } } while (0)

static uint32_t state = UINT32_C(0x7d29a4c3);

static uint32_t next_u32(void)
{
    uint32_t x = state;
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    state = x;
    return x;
}

static uint64_t reference_mask(uint8_t width)
{
    if (width == 0u) return UINT64_C(0);
    if (width == 64u) return UINT64_MAX;
    return UINT64_MAX >> (64u - (unsigned)width);
}

int main(void)
{
    unsigned width;
    uint32_t trial;
    uint64_t actual;

    for (width = 0u; width <= UCHAR_MAX; ++width) {
        actual = UINT64_C(0x123456789abcdef0);
        if (width <= 64u) {
            CHECK(orderia_mask_low_u64((uint8_t)width, &actual));
            CHECK(actual == reference_mask((uint8_t)width));
        } else {
            CHECK(!orderia_mask_low_u64((uint8_t)width, &actual));
            CHECK(actual == UINT64_C(0x123456789abcdef0));
        }
    }

    for (trial = 0u; trial < 100000u; ++trial) {
        const uint8_t width_byte = (uint8_t)next_u32();
        actual = UINT64_C(0xfedcba9876543210);
        if (width_byte <= 64u) {
            CHECK(orderia_mask_low_u64(width_byte, &actual));
            CHECK(actual == reference_mask(width_byte));
        } else {
            CHECK(!orderia_mask_low_u64(width_byte, &actual));
            CHECK(actual == UINT64_C(0xfedcba9876543210));
        }
    }

    CHECK(!orderia_mask_low_u64(0u, NULL));
    puts("PASS: all uint8 widths and 100000 seeded mask cases");
    return 0;
}
