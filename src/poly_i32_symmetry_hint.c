#include <orderia/poly_i32_symmetry_hint.h>
bool orderia_poly_i32_symmetry_hint(const int32_t *coefficients, uint32_t count,
                               orderia_poly_i32_symmetry *result)
{
    uint32_t i, degree;
    bool even_terms = false, odd_terms = false;
    orderia_poly_i32_symmetry answer;
    if (!coefficients || !result || !count || count > 256u) return false;
    degree = count - 1u;
    for (i = 0u; i < count; ++i) {
        if (coefficients[i] != 0) {
            if (((degree - i) & 1u) == 0u) even_terms = true;
            else odd_terms = true;
        }
    }
    if (even_terms && odd_terms) answer = ORDERIA_POLY_I32_SYM_NEITHER;
    else if (even_terms) answer = ORDERIA_POLY_I32_SYM_EVEN;
    else if (odd_terms) answer = ORDERIA_POLY_I32_SYM_ODD;
    else answer = ORDERIA_POLY_I32_SYM_BOTH;
    *result = answer;
    return true;
}
