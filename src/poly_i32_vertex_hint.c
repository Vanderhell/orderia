#include <orderia/poly_i32_vertex_hint.h>
static uint64_t gcd_u64(uint64_t a, uint64_t b)
{
    while (b) {
        uint64_t r = a % b;
        a = b;
        b = r;
    }
    return a;
}

bool orderia_poly_i32_vertex_hint(const int32_t coefficients[3],
                             orderia_poly_i32_vertex *vertex)
{
    int64_t numerator, signed_denominator;
    uint64_t denominator, magnitude, divisor;
    orderia_poly_i32_vertex result;
    if (!coefficients || !vertex || coefficients[0] == 0) return false;
    numerator = -(int64_t)coefficients[1];
    signed_denominator = 2 * (int64_t)coefficients[0];
    if (signed_denominator < 0) {
        numerator = -numerator;
        signed_denominator = -signed_denominator;
    }
    denominator = (uint64_t)signed_denominator;
    magnitude = numerator < 0 ? (uint64_t)(-numerator) : (uint64_t)numerator;
    divisor = gcd_u64(magnitude, denominator);
    result.numerator = numerator / (int64_t)divisor;
    result.denominator = denominator / divisor;
    result.is_minimum = coefficients[0] > 0;
    *vertex = result;
    return true;
}
