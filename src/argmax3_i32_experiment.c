#include <orderia/argmax3_i32_experiment.h>
uint8_t orderia_argmax3_i32_experiment(int32_t a,int32_t b,int32_t c){return (uint8_t)(a>=b?(a>=c?0:2):(b>=c?1:2));}
