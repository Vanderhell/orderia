#include <orderia/second_max5_i32_experiment.h>
int32_t orderia_second_max5_i32_experiment(int32_t a,int32_t b,int32_t c,int32_t d,int32_t e){
 int32_t hi,second;
 if(a>=b){hi=a;second=b;}else{hi=b;second=a;}
 if(c>hi){second=hi;hi=c;}else if(c>second){second=c;}
 if(d>hi){second=hi;hi=d;}else if(d>second){second=d;}
 if(e>hi){second=hi;hi=e;}else if(e>second){second=e;}
 return second;
}
