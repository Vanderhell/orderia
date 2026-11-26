#include <orderia/top2_i32_experiment.h>
bool orderia_top2_i32_experiment(const int32_t *v,size_t n,int32_t *first,int32_t *second){if(!v||!first||!second||first==second||n<2)return false;int32_t hi,runner;if(v[0]>=v[1]){hi=v[0];runner=v[1];}else{hi=v[1];runner=v[0];}for(size_t i=2;i<n;i++){if(v[i]>hi){runner=hi;hi=v[i];}else if(v[i]>runner){runner=v[i];}}*first=hi;*second=runner;return true;}
