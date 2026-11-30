#include <orderia/bottom2_i32.h>
bool orderia_bottom2_i32(const int32_t *v,size_t n,int32_t *first,int32_t *second){if(!v||!first||!second||first==second||n<2)return false;int32_t lo,runner;if(v[0]<=v[1]){lo=v[0];runner=v[1];}else{lo=v[1];runner=v[0];}for(size_t i=2;i<n;i++){if(v[i]<lo){runner=lo;lo=v[i];}else if(v[i]<runner){runner=v[i];}}*first=lo;*second=runner;return true;}
