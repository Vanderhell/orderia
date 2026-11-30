#include <orderia/farthest_of3_i32.h>
static uint32_t magnitude(int32_t x){uint32_t u=(uint32_t)x;return x<0?0u-u:u;}
int32_t orderia_farthest_of3_i32(int32_t a,int32_t b,int32_t c){int32_t best=a;uint32_t m=magnitude(a),q=magnitude(b);if(q>m){best=b;m=q;}q=magnitude(c);if(q>m)best=c;return best;}
