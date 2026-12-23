/* TAPI32: no telephony devices. lineInitialize fails with LINEERR_ALLOCATED
 * (the game's error path at 0x4268df handles it) and every dependent call
 * reports the matching invalid-handle/version error. No modem is opened. */
#include "k32_internal.h"

#define LINEERR_ALLOCATED 0x80000001u
#define LINEERR_INCOMPATIBLEAPIVERSION 0x8000000Cu
#define LINEERR_INVALAPPHANDLE 0x80000014u
#define LINEERR_INVALCALLHANDLE 0x80000018u
#define LINEERR_INVALLINEHANDLE 0x8000002Bu

void hle_tapi32_lineInitialize(Cpu *c)
{
    uint32_t out = karg(c, 0);
    if (krange(out, 4)) {
        wr32(out, 0);
    }
    hle_ret(c, LINEERR_ALLOCATED, 5);
}

void hle_tapi32_lineShutdown(Cpu *c)
{
    hle_ret(c, LINEERR_INVALAPPHANDLE, 1);
}

void hle_tapi32_lineNegotiateAPIVersion(Cpu *c)
{
    hle_ret(c, LINEERR_INVALAPPHANDLE, 6);
}

void hle_tapi32_lineOpenA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALAPPHANDLE, 9);
}

void hle_tapi32_lineClose(Cpu *c)
{
    hle_ret(c, LINEERR_INVALLINEHANDLE, 1);
}

void hle_tapi32_lineGetDevCapsA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALAPPHANDLE, 5);
}

void hle_tapi32_lineGetAddressCapsA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALAPPHANDLE, 6);
}

void hle_tapi32_lineGetAddressStatusA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALLINEHANDLE, 3);
}

void hle_tapi32_lineGetCallStatus(Cpu *c)
{
    hle_ret(c, LINEERR_INVALCALLHANDLE, 2);
}

void hle_tapi32_lineGetCountryA(Cpu *c)
{
    hle_ret(c, LINEERR_INCOMPATIBLEAPIVERSION, 3);
}

void hle_tapi32_lineGetIconA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALAPPHANDLE, 3);
}

void hle_tapi32_lineGetIDA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALAPPHANDLE, 6);
}

void hle_tapi32_lineGetTranslateCapsA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALAPPHANDLE, 3);
}

void hle_tapi32_lineTranslateAddressA(Cpu *c)
{
    hle_ret(c, LINEERR_INCOMPATIBLEAPIVERSION, 7);
}

void hle_tapi32_lineTranslateDialogA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALAPPHANDLE, 5);
}

void hle_tapi32_lineSetCurrentLocation(Cpu *c)
{
    hle_ret(c, LINEERR_INVALAPPHANDLE, 2);
}

void hle_tapi32_lineSetDevConfigA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALLINEHANDLE, 4);
}

void hle_tapi32_lineSetStatusMessages(Cpu *c)
{
    hle_ret(c, LINEERR_INVALLINEHANDLE, 3);
}

void hle_tapi32_lineAnswer(Cpu *c)
{
    hle_ret(c, LINEERR_INVALCALLHANDLE, 3);
}

void hle_tapi32_lineDialA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALCALLHANDLE, 3);
}

void hle_tapi32_lineDrop(Cpu *c)
{
    hle_ret(c, LINEERR_INVALCALLHANDLE, 3);
}

void hle_tapi32_lineMakeCallA(Cpu *c)
{
    hle_ret(c, LINEERR_INVALCALLHANDLE, 5);
}

void hle_tapi32_lineDeallocateCall(Cpu *c)
{
    hle_ret(c, LINEERR_INVALCALLHANDLE, 1);
}
