#include "pc_argmin3.h"
uint8_t pc_argmin3_i32_experiment(int32_t a,int32_t b,int32_t c){return (uint8_t)(a<=b?(a<=c?0:2):(b<=c?1:2));}
