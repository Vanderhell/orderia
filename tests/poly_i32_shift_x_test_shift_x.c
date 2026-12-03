#include <orderia/poly_i32_shift_x.h>

#include <limits.h>
#include <stdio.h>

#define CHECK(condition) do { \
    if (!(condition)) { \
        fprintf(stderr, "check failed at %s:%d: %s\n", \
                __FILE__, __LINE__, #condition); \
        return 1; \
    } \
} while (0)

int main(void)
{
    int32_t cubic[4] = {1, -2, 3, 4};
    int32_t line[2] = {1, -INT32_MAX};
    int32_t overflow[3] = {1, 0, 0};
    int32_t intermediate_overflow[4] = {1, 0, 0, 0};
    int32_t constant[1] = {INT32_MIN};
    int32_t too_many[17] = {0};

    CHECK(orderia_poly_i32_shift_x(cubic, 4u, 2));
    CHECK(cubic[0] == 1 && cubic[1] == 4 && cubic[2] == 7 && cubic[3] == 10);
    CHECK(orderia_poly_i32_shift_x(line, 2u, 100));
    CHECK(line[0] == 1 && line[1] == -2147483547);
    CHECK((int64_t)line[0] * INT64_C(2147483600) + line[1] == 53);
    CHECK(!orderia_poly_i32_shift_x(overflow, 3u, INT32_MAX));
    CHECK(overflow[0] == 1 && overflow[1] == 0 && overflow[2] == 0);
    CHECK(!orderia_poly_i32_shift_x(intermediate_overflow, 4u, INT32_MAX));
    CHECK(intermediate_overflow[0] == 1 && intermediate_overflow[1] == 0 &&
          intermediate_overflow[2] == 0 && intermediate_overflow[3] == 0);
    CHECK(orderia_poly_i32_shift_x(constant, 1u, INT32_MIN));
    CHECK(constant[0] == INT32_MIN);
    CHECK(!orderia_poly_i32_shift_x(too_many, 17u, 1));
    CHECK(!orderia_poly_i32_shift_x(NULL, 1u, 1));
    CHECK(!orderia_poly_i32_shift_x(cubic, 0u, 1));
    return 0;
}
