#include <orderia/rank3_i32_experiment.h>
void orderia_rank3_i32_experiment(int32_t a,int32_t b,int32_t c,uint8_t ranks[3])
{
    uint8_t out[3]={0u,0u,0u};
    if(a<=b)++out[1];else ++out[0];
    if(a<=c)++out[2];else ++out[0];
    if(b<=c)++out[2];else ++out[1];
    ranks[0]=out[0];ranks[1]=out[1];ranks[2]=out[2];
}
