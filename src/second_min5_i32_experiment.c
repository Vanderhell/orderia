#include <orderia/second_min5_i32_experiment.h>
int32_t orderia_second_min5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e){
 int32_t lo,second;
 if(a<=b){lo=a;second=b;}else{lo=b;second=a;}
 if(c<lo){second=lo;lo=c;}else if(c<second){second=c;}
 if(d<lo){second=lo;lo=d;}else if(d<second){second=d;}
 if(e<lo){second=lo;lo=e;}else if(e<second){second=e;}
 return second;
}
