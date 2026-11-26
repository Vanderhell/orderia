#include <orderia/argmin5_i32_experiment.h>
uint8_t orderia_argmin5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e){int32_t v[5]={a,b,c,d,e};uint8_t best=0;for(uint8_t i=1;i<5;i++)if(v[i]<v[best])best=i;return best;}
