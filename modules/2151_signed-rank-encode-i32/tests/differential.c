#include "../../../../research/batch_0001_1000/0103_rm_binary_to_offset_i32/implementation/pc_binary_to_offset_i32.h"
#include "../../../../research/batch_0001_1000/0104_rm_offset_to_binary_i32/implementation/pc_offset_to_binary_i32.h"
#include <stdint.h>
#include <stdio.h>
static uint32_t state = UINT32_C(0x2151B17E);
static uint32_t next_u32(void) { state ^= state << 13; state ^= state >> 17; state ^= state << 5; return state; }
static int check(int32_t value)
{
    const uint32_t expected = (uint32_t)((int64_t)value - INT64_C(-2147483648));
    uint32_t rank = 0;
    int32_t restored = 0;
    return pc_binary_to_offset_i32(value, UINT32_C(0x80000000), &rank) && rank == expected &&
        pc_offset_to_binary_i32(rank, UINT32_C(0x80000000), &restored) && restored == value;
}
int main(void)
{
    int32_t v;
    uint32_t i;
    if (!check(INT32_MIN) || !check(INT32_MIN + 1) || !check(-1) || !check(0) || !check(1) || !check(INT32_MAX)) return 1;
    for (v = -32768; v <= 32767; ++v) if (!check(v)) return 2;
    for (i = 0; i < UINT32_C(1000000); ++i) if (!check((int32_t)next_u32())) return 3;
    puts("PASS 1,065,542 rank/general-API round-trip cases");
    return 0;
}
