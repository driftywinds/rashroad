/* MFPlat.dll: Media Foundation platform is unavailable. MFStartup returns
 * E_NOTIMPL (a negative HRESULT the game treats as disabled), MFShutdown is a
 * harmless S_OK, and the source resolver creator clears its output. */
#include "k32_internal.h"

#define E_NOTIMPL 0x80004001u
#define S_OK 0u

void hle_mfplat_MFStartup(Cpu *c)
{
    hle_ret(c, E_NOTIMPL, 2);
}

void hle_mfplat_MFShutdown(Cpu *c)
{
    hle_ret(c, S_OK, 0);
}

void hle_mfplat_MFCreateSourceResolver(Cpu *c)
{
    uint32_t out = karg(c, 0);
    if (out && krange(out, 4)) {
        wr32(out, 0);
    }
    hle_ret(c, E_NOTIMPL, 1);
}
