/* COMCTL32.DLL: the game imports only ordinal 17 (InitCommonControls) (owner: video2).
 * InitCommonControls has no arguments and returns void; there is no visual-style manager
 * to register, so the call is satisfied after logging once (it is a no-op on Windows too,
 * where it only makes sure comctl32 v5 is loaded for the process). */
#include "hle.h"
#include "api.h"

void hle_comctl32_ord17(Cpu *c)
{
    static int logged;
    if (!logged) {
        logged = 1;
        hle_log("COMCTL32!InitCommonControls (ordinal 17): no-op, classic controls only");
    }
    hle_ret(c, 0u, 0);
}
