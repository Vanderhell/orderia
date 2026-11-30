#include "pc_vote_2oo4_bool.h"

bool pc_vote_2oo4_bool(bool a, bool b, bool c, bool d)
{
    return (a && b) || (a && c) || (a && d) ||
           (b && c) || (b && d) || (c && d);
}
