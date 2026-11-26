#include <orderia/vote_2oo4_bool.h>
bool orderia_vote_2oo4_bool(bool a, bool b, bool c, bool d)
{
    return (a && b) || (a && c) || (a && d) ||
           (b && c) || (b && d) || (c && d);
}
