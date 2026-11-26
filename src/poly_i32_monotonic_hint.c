#include <orderia/poly_i32_monotonic_hint.h>
#include <limits.h>

static bool mul_i64(int64_t a, int64_t b, int64_t *out)
{
    if (a == 0 || b == 0) { *out = 0; return true; }
    if (a == -1) { if (b == INT64_MIN) return false; *out = -b; return true; }
    if (b == -1) { if (a == INT64_MIN) return false; *out = -a; return true; }
    if (a > 0) {
        if ((b > 0 && a > INT64_MAX / b) || (b < 0 && b < INT64_MIN / a)) return false;
    } else if ((b > 0 && a < INT64_MIN / b) || (b < 0 && a < INT64_MAX / b)) return false;
    *out = a * b;
    return true;
}

static bool add_i64(int64_t a, int64_t b, int64_t *out)
{
    if ((b > 0 && a > INT64_MAX - b) || (b < 0 && a < INT64_MIN - b)) return false;
    *out = a + b;
    return true;
}

bool orderia_poly_i32_monotonic_hint(const int32_t *coefficients, uint32_t count,
                                int32_t x_min, int32_t x_max,
                                orderia_poly_i32_mono_result *result)
{
    uint32_t degree, i;
    int64_t lo, hi;
    orderia_poly_i32_mono_result answer = ORDERIA_POLY_I32_MONO_UNKNOWN;
    if (!coefficients || !result || !count || count > 256u || x_min > x_max) return false;
    degree = count - 1u;
    if (!degree || x_min == x_max) {
        *result = ORDERIA_POLY_I32_MONO_CONSTANT;
        return true;
    }
    lo = (int64_t)coefficients[0] * (int64_t)degree;
    hi = lo;
    for (i = 1u; i < degree; ++i) {
        int64_t p[4], pmin, pmax, term, next_lo, next_hi;
        uint32_t scale = degree - i;
        uint32_t j;
        if (!mul_i64(lo, x_min, &p[0]) || !mul_i64(lo, x_max, &p[1]) ||
            !mul_i64(hi, x_min, &p[2]) || !mul_i64(hi, x_max, &p[3])) goto done;
        pmin = pmax = p[0];
        for (j = 1u; j < 4u; ++j) {
            if (p[j] < pmin) pmin = p[j];
            if (p[j] > pmax) pmax = p[j];
        }
        term = (int64_t)coefficients[i] * (int64_t)scale;
        if (!add_i64(pmin, term, &next_lo) || !add_i64(pmax, term, &next_hi)) goto done;
        lo = next_lo;
        hi = next_hi;
    }
    if (lo == 0 && hi == 0) answer = ORDERIA_POLY_I32_MONO_CONSTANT;
    else if (lo >= 0) answer = ORDERIA_POLY_I32_MONO_NONDECREASING;
    else if (hi <= 0) answer = ORDERIA_POLY_I32_MONO_NONINCREASING;
done:
    *result = answer;
    return true;
}
