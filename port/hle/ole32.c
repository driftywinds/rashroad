/* ole32: COM initialization bookkeeping and PropVariantClear for scalar and
 * string variants. No COM runtime is started. */
#include "k32_internal.h"

#define S_OK 0u
#define S_FALSE 1u
#define E_INVALIDARG 0x80070057u
#define RPC_E_CHANGED_MODE 0x80010106u

static _Thread_local int g_com_init_count;
static _Thread_local uint32_t g_com_mode;

void hle_ole32_CoInitializeEx(Cpu *c)
{
    uint32_t reserved = karg(c, 0), mode = karg(c, 1);
    if (reserved != 0) {
        hle_ret(c, E_INVALIDARG, 2);
        return;
    }
    if (mode & ~(0x2u | 0x4u | 0x8u)) {
        hle_log("CoInitializeEx unsupported mode %08x", (unsigned)mode);
        hle_abort("CoInitializeEx unsupported dwCoInit");
    }
    if (g_com_init_count > 0) {
        if ((g_com_mode & 0x2u) != (mode & 0x2u)) {
            hle_ret(c, RPC_E_CHANGED_MODE, 2);
            return;
        }
        g_com_init_count++;
        hle_ret(c, S_FALSE, 2);
        return;
    }
    g_com_mode = mode;
    g_com_init_count = 1;
    hle_ret(c, S_OK, 2);
}

void hle_ole32_CoUninitialize(Cpu *c)
{
    if (g_com_init_count > 0) {
        g_com_init_count--;
    }
    hle_ret(c, 0, 0);
}

void hle_ole32_PropVariantClear(Cpu *c)
{
    uint32_t pv = karg(c, 0);
    uint32_t vt;
    if (pv == 0) {
        hle_ret(c, S_OK, 1);
        return;
    }
    if (!krange(pv, 16)) {
        hle_ret(c, E_INVALIDARG, 1);
        return;
    }
    vt = rd16(pv);
    switch (vt) {
    case 0:                             /* VT_EMPTY */
    case 1:                             /* VT_NULL */
    case 2: case 3: case 4: case 5: case 6: case 7:
    case 11: case 16: case 17: case 18: case 19: case 20: case 21:
    case 22: case 23: case 64:
        memset(g_mem + pv, 0, 16);
        hle_ret(c, S_OK, 1);
        return;
    case 8:                             /* VT_BSTR */
    case 30:                            /* VT_LPSTR */
    case 31:                            /* VT_LPWSTR */
    {
        uint32_t ptr = rd32(pv + 8);
        if (ptr) {
            hle_guest_free(ptr);
        }
        memset(g_mem + pv, 0, 16);
        hle_ret(c, S_OK, 1);
        return;
    }
    default:
        hle_log("PropVariantClear unsupported VARTYPE %u at %08x", (unsigned)vt, (unsigned)pv);
        hle_abort("PropVariantClear unsupported variant type");
    }
}
