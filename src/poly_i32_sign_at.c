#include <orderia/poly_i32_sign_at.h>
#include <stddef.h>

#define LIMBS 257u
typedef struct { uint32_t limb[LIMBS]; uint32_t used; int sign; } big_signed;

static uint32_t magnitude_i32(int32_t v)
{
    return v < 0 ? (uint32_t)(-(int64_t)v) : (uint32_t)v;
}

static void normalize(big_signed *v)
{
    while (v->used && v->limb[v->used - 1u] == 0u) --v->used;
    if (!v->used) v->sign = 0;
}

static int compare_small(const big_signed *v, uint32_t small)
{
    if (v->used > 1u) return 1;
    if (!v->used) return small ? -1 : 0;
    return v->limb[0] < small ? -1 : (v->limb[0] > small ? 1 : 0);
}

static void add_small(big_signed *v, uint32_t small)
{
    uint64_t sum;
    uint32_t i = 0u;
    if (!small) return;
    if (!v->used) { v->limb[0] = small; v->used = 1u; return; }
    sum = (uint64_t)v->limb[0] + small;
    v->limb[0] = (uint32_t)sum;
    sum >>= 32;
    while (sum && ++i < v->used) {
        sum += v->limb[i]; v->limb[i] = (uint32_t)sum; sum >>= 32;
    }
    if (sum) v->limb[v->used++] = (uint32_t)sum;
}

static void subtract_small(big_signed *v, uint32_t small)
{
    uint32_t i = 0u, old;
    uint64_t borrow = small;
    while (borrow) {
        old = v->limb[i];
        v->limb[i] = old - (uint32_t)borrow;
        borrow = (old < (uint32_t)borrow) ? 1u : 0u;
        ++i;
    }
    normalize(v);
}

static void add_signed_i32(big_signed *v, int32_t term)
{
    uint32_t mag = magnitude_i32(term);
    int term_sign = term < 0 ? -1 : (term > 0 ? 1 : 0);
    int cmp;
    if (!term_sign) return;
    if (!v->sign) { v->limb[0] = mag; v->used = 1u; v->sign = term_sign; return; }
    if (v->sign == term_sign) { add_small(v, mag); return; }
    cmp = compare_small(v, mag);
    if (cmp == 0) { v->used = 0u; v->sign = 0; }
    else if (cmp > 0) subtract_small(v, mag);
    else {
        uint32_t diff = mag - v->limb[0];
        v->limb[0] = diff; v->used = 1u; v->sign = term_sign;
    }
}

static bool multiply_i32(big_signed *v, int32_t factor)
{
    uint32_t mag = magnitude_i32(factor), i;
    uint64_t carry = 0u;
    if (!v->sign || !mag) { v->used = 0u; v->sign = 0; return true; }
    for (i = 0u; i < v->used; ++i) {
        uint64_t product = (uint64_t)v->limb[i] * mag + carry;
        v->limb[i] = (uint32_t)product;
        carry = product >> 32;
    }
    if (carry) {
        if (v->used == LIMBS) return false;
        v->limb[v->used++] = (uint32_t)carry;
    }
    if (factor < 0) v->sign = -v->sign;
    return true;
}

bool orderia_poly_i32_sign_at(const int32_t *coefficients, uint32_t count,
                         int32_t x, int *sign)
{
    big_signed acc = {{0u}, 0u, 0};
    uint32_t i;
    int result;
    if (!coefficients || !sign || !count || count > 256u) return false;
    for (i = 0u; i < count; ++i) {
        if (i && !multiply_i32(&acc, x)) return false;
        add_signed_i32(&acc, coefficients[i]);
    }
    result = acc.sign;
    *sign = result;
    return true;
}
