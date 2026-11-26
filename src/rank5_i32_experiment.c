#include <orderia/rank5_i32_experiment.h>
void orderia_rank5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e,uint8_t ranks[5])
{
    uint8_t out[5]={0u,0u,0u,0u,0u};
    if(a<=b)++out[1];else ++out[0];
    if(a<=c)++out[2];else ++out[0];
    if(a<=d)++out[3];else ++out[0];
    if(a<=e)++out[4];else ++out[0];
    if(b<=c)++out[2];else ++out[1];
    if(b<=d)++out[3];else ++out[1];
    if(b<=e)++out[4];else ++out[1];
    if(c<=d)++out[3];else ++out[2];
    if(c<=e)++out[4];else ++out[2];
    if(d<=e)++out[4];else ++out[3];
    for(uint8_t i=0u;i<5u;++i)ranks[i]=out[i];
}
