#include "../../../../research/batch_0001_1000/0103_rm_binary_to_offset_i32/implementation/pc_binary_to_offset_i32.h"
#include "../../../../research/batch_0001_1000/0104_rm_offset_to_binary_i32/implementation/pc_offset_to_binary_i32.h"
#include <stdint.h>
#include <stdio.h>
static uint32_t state = UINT32_C(0x2153B17E);
static uint32_t next_u32(void) { state ^= state << 13; state ^= state >> 17; state ^= state << 5; return state; }
static int check(int32_t value)
{
    const uint32_t code = (uint32_t)value ^ UINT32_C(0x80000000);
    uint32_t api = 0;
    int32_t back = 0;
    return pc_binary_to_offset_i32(value, UINT32_C(0x80000000), &api) && api == code &&
        pc_offset_to_binary_i32(code, UINT32_C(0x80000000), &back) && back == value;
}
int main(void)
{
    int32_t v;
    uint32_t i;
    if (!check(INT32_MIN) || !check(INT32_MIN + 1) || !check(-1) || !check(0) || !check(1) || !check(INT32_MAX)) return 1;
    for (v = -32768; v <= 32767; ++v) if (!check(v)) return 2;
    for (i = 0; i < UINT32_C(1000000); ++i) if (!check((int32_t)next_u32())) return 3;
    puts("PASS 1,065,542 monotonic-transform/API/inverse cases");
    return 0;
}
