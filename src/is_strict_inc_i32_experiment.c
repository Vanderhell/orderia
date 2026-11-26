#include <stddef.h>
#include <orderia/is_strict_inc_i32_experiment.h>
bool orderia_is_strict_inc_i32_experiment(const int32_t *values, size_t count)
{
    if (values == NULL) return count == 0u;
    for (size_t i = 1u; i < count; ++i) {
        if (values[i - 1u] >= values[i]) return false;
    }
    return true;
}
