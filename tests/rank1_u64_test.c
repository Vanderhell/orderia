#include <orderia/rank1_u64.h>
#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
static uint32_t ref(uint64_t x,uint8_t i){uint32_t n=0u,j;for(j=0;j<=(uint32_t)i;++j)n+=(uint32_t)((x>>j)&1u);return n;}
int main(void){uint32_t i;uint64_t x;uint32_t r;uint64_t s=UINT64_C(0x4298A11);if(!orderia_rank1_u64(UINT64_MAX,63u,&r)||r!=64u)return 1;if(!orderia_rank1_u64(0u,0u,&r)||r!=0u)return 2;r=123u;if(orderia_rank1_u64(0u,64u,&r)||r!=123u)return 3;for(i=0;i<100000u;++i){s^=s<<13;s^=s>>7;s^=s<<17;x=s;{uint8_t b=(uint8_t)(s&63u);if(!orderia_rank1_u64(x,b,&r)||r!=ref(x,b))return 4;}}puts("rank1 experiment tests: PASS");return 0;}

