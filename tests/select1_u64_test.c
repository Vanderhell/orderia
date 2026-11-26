#include <stddef.h>
#include <orderia/select1_u64.h>
#include <stdio.h>
#include <stdint.h>
static int ref(uint64_t x,uint8_t k,uint8_t *out){uint32_t i;for(i=0;i<64u;++i)if((x>>i)&1u){if(k==0u){*out=(uint8_t)i;return 1;}--k;}return 0;}
int main(void){uint32_t i;uint64_t s=UINT64_C(0x4299A11);uint8_t b,r;for(i=0;i<100000u;++i){uint64_t x;s^=s<<13;s^=s>>7;s^=s<<17;x=s;b=201u;r=201u;{uint8_t k=(uint8_t)(s>>16);int ok=orderia_select1_u64(x,k,&b),want=ref(x,k,&r);if(ok!=want||(ok&&b!=r)||(!ok&&b!=201u))return 1;}}b=77u;if(orderia_select1_u64(0u,0u,&b)||b!=77u)return 2;if(orderia_select1_u64(1u,1u,&b)||b!=77u)return 3;if(orderia_select1_u64(UINT64_MAX,64u,&b)||b!=77u)return 4;if(orderia_select1_u64(1u,0u,NULL))return 5;puts("select1 experiment tests: PASS");return 0;}

