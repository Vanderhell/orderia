#include <orderia/select_k_small_i32_experiment.h>
bool orderia_select_k_small_i32_experiment(const int32_t *v,size_t n,size_t k,int32_t *out){if(!v||!out||n==0||k>=n)return false;for(size_t i=0;i<n;i++){size_t rank=0;for(size_t j=0;j<n;j++)if(v[j]<v[i]||(v[j]==v[i]&&j<i))rank++;if(rank==k){*out=v[i];return true;}}return false;}
