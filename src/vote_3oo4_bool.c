#include <orderia/vote_3oo4_bool.h>
bool orderia_vote_3oo4_bool(bool a, bool b, bool c, bool d)
{
    return (a && b && c) || (a && b && d) ||
           (a && c && d) || (b && c && d);
}
