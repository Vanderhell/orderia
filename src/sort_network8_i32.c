#include <orderia/sort_network8_i32.h>
#include <stddef.h>

#define ASC(i, j) do { if (values[i] > values[j]) { int32_t t=values[i]; values[i]=values[j]; values[j]=t; } } while (0)
#define DESC(i, j) do { if (values[i] < values[j]) { int32_t t=values[i]; values[i]=values[j]; values[j]=t; } } while (0)

bool orderia_sort_network8_i32(int32_t values[8])
{
    if (values == NULL) return false;
    ASC(0,1); DESC(2,3); ASC(4,5); DESC(6,7);
    ASC(0,2); ASC(1,3); DESC(4,6); DESC(5,7);
    ASC(0,1); ASC(2,3); DESC(4,5); DESC(6,7);
    ASC(0,4); ASC(1,5); ASC(2,6); ASC(3,7);
    ASC(0,2); ASC(1,3); ASC(4,6); ASC(5,7);
    ASC(0,1); ASC(2,3); ASC(4,5); ASC(6,7);
    return true;
}

#undef ASC
#undef DESC
