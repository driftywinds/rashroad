/* SETUPAPI: no device information sets. Enumeration reports no devices. */
#include "k32_internal.h"

#define ERROR_NO_MORE_ITEMS 259u

void hle_setupapi_SetupDiGetClassDevsA(Cpu *c)
{
    kerrset(ERROR_NO_MORE_ITEMS);
    hle_ret(c, 0xffffffffu, 4);
}

void hle_setupapi_SetupDiEnumDeviceInterfaces(Cpu *c)
{
    kerrset(ERROR_NO_MORE_ITEMS);
    hle_ret(c, 0, 5);
}

void hle_setupapi_SetupDiGetDeviceInterfaceDetailA(Cpu *c)
{
    kerrset(ERROR_NO_MORE_ITEMS);
    hle_ret(c, 0, 6);
}

void hle_setupapi_SetupDiDestroyDeviceInfoList(Cpu *c)
{
    hle_ret(c, 1, 1);
}
