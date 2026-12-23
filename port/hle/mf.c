/* MF.dll: Media Foundation is unavailable. Every creator returns E_NOTIMPL and
 * clears its output pointer; MFStartup failure is the documented disabled path
 * used by the caller at 0x479a00. */
#include "k32_internal.h"

#define E_NOTIMPL 0x80004001u

static void clear_out(uint32_t p)
{
    if (p && krange(p, 4)) {
        wr32(p, 0);
    }
}

void hle_mf_MFCreateAudioRendererActivate(Cpu *c)
{
    clear_out(karg(c, 0));
    hle_ret(c, E_NOTIMPL, 1);
}

void hle_mf_MFCreateMediaSession(Cpu *c)
{
    clear_out(karg(c, 1));
    hle_ret(c, E_NOTIMPL, 2);
}

void hle_mf_MFCreateTopology(Cpu *c)
{
    clear_out(karg(c, 0));
    hle_ret(c, E_NOTIMPL, 1);
}

void hle_mf_MFCreateTopologyNode(Cpu *c)
{
    clear_out(karg(c, 1));
    hle_ret(c, E_NOTIMPL, 2);
}

void hle_mf_MFCreateVideoRendererActivate(Cpu *c)
{
    clear_out(karg(c, 1));
    hle_ret(c, E_NOTIMPL, 2);
}

void hle_mf_MFGetService(Cpu *c)
{
    clear_out(karg(c, 3));
    hle_ret(c, E_NOTIMPL, 4);
}
