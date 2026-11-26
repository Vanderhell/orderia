#include <orderia/vote_2oo4_bool.h>
#include <assert.h>

int main(void)
{
    unsigned mask;
    for (mask = 0u; mask < 16u; ++mask) {
        bool a = (mask & 1u) != 0u;
        bool b = (mask & 2u) != 0u;
        bool c = (mask & 4u) != 0u;
        bool d = (mask & 8u) != 0u;
        unsigned count = (unsigned)a + (unsigned)b + (unsigned)c + (unsigned)d;
        assert(orderia_vote_2oo4_bool(a, b, c, d) == (count >= 2u));
    }
    return 0;
}

