#include <orderia/poly_i32_bound_eval.h>
#include <limits.h>

static bool mul_checked(int64_t a, int64_t b, int64_t *out)
{
    if (a == 0 || b == 0) { *out = 0; return true; }
    if (a == -1) { if (b == INT64_MIN) return false; *out = -b; return true; }
    if (b == -1) { if (a == INT64_MIN) return false; *out = -a; return true; }
    if (a > 0) {
        if ((b > 0 && a > INT64_MAX / b) || (b < 0 && b < INT64_MIN / a)) return false;
    } else {
        if ((b > 0 && a < INT64_MIN / b) || (b < 0 && a < INT64_MAX / b)) return false;
    }
    *out = a * b;
    return true;
}

static bool add_checked(int64_t a, int64_t b, int64_t *out)
{
    if ((b > 0 && a > INT64_MAX - b) || (b < 0 && a < INT64_MIN - b)) return false;
    *out = a + b;
    return true;
}

bool orderia_poly_i32_bound_eval(const int32_t *coefficients, size_t count,
                            int32_t x_min, int32_t x_max,
                            int64_t *bound_min, int64_t *bound_max)
{
    int64_t lo, hi;
    size_t i;
    if (!coefficients || count == 0 || x_min > x_max || !bound_min || !bound_max || bound_min == bound_max)
        return false;
    lo = hi = coefficients[0];
    for (i = 1; i < count; ++i) {
        int64_t p[4], pmin, pmax, next_lo, next_hi;
        if (!mul_checked(lo, x_min, &p[0]) || !mul_checked(lo, x_max, &p[1]) ||
            !mul_checked(hi, x_min, &p[2]) || !mul_checked(hi, x_max, &p[3])) return false;
        pmin = pmax = p[0];
        if (p[1] < pmin) pmin = p[1];
        if (p[1] > pmax) pmax = p[1];
        if (p[2] < pmin) pmin = p[2];
        if (p[2] > pmax) pmax = p[2];
        if (p[3] < pmin) pmin = p[3];
        if (p[3] > pmax) pmax = p[3];
        if (!add_checked(pmin, coefficients[i], &next_lo) ||
            !add_checked(pmax, coefficients[i], &next_hi)) return false;
        lo = next_lo; hi = next_hi;
    }
    *bound_min = lo;
    *bound_max = hi;
    return true;
}
