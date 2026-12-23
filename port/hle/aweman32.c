/* AWEMAN32 ordinal 2: AWE sound-bank manager. No AWE hardware is emulated, so
 * the call fails cleanly with 0. The call site at 0x4455eb pushes four args. */
#include "k32_internal.h"

void hle_aweman32_ord2(Cpu *c)
{
    hle_log("AWEMAN32 ord2(%08x, %u, %u, %u): AWE sound bank unavailable",
            (unsigned)karg(c, 0), (unsigned)karg(c, 1), (unsigned)karg(c, 2),
            (unsigned)karg(c, 3));
    hle_ret(c, 0, 4);
}
