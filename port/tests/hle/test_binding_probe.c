/* Link actual portable XInput bridge to frozen guest frame helpers. A host gamepad is NOT
 * assumed available: no native pad call is made; test only checks frame/pop and query result
 * consistency with documented first-argument query. Generated dispatch tests pending core link. */
#include "RR_start_sentinel_do_not_use.h"
