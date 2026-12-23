/* Portable kernel32 time and identity entry points. Host clocks live in
 * platform/os.h; guest values are 32-bit handles/ids only. */
#include "k32_internal.h"
#include "../platform/os.h"

void hle_kernel32_GetLastError(Cpu *c)
{
    hle_ret(c, kerr(), 0);
}

void hle_kernel32_SetLastError(Cpu *c)
{
    kerrset(karg(c, 0));
    hle_ret(c, 0, 1);
}

void hle_kernel32_GetTickCount(Cpu *c)
{
    hle_ret(c, hle_mono_ms(), 0);
}

void hle_kernel32_GetCurrentThreadId(Cpu *c)
{
    hle_ret(c, k32_current_tid(), 0);
}

void hle_kernel32_GetCurrentProcessId(Cpu *c)
{
    hle_ret(c, 0x1234u, 0);
}

void hle_kernel32_GetCurrentProcess(Cpu *c)
{
    hle_ret(c, 0xffffffffu, 0);
}

void hle_kernel32_GetCurrentThread(Cpu *c)
{
    hle_ret(c, 0xfffffffeu, 0);
}

void hle_kernel32_QueryPerformanceCounter(Cpu *c)
{
    uint32_t out = karg(c, 0);
    if (!krange(out, 8)) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    wr64(out, hle_mono_ns());
    hle_ret(c, 1, 1);
}

void hle_kernel32_QueryPerformanceFrequency(Cpu *c)
{
    uint32_t out = karg(c, 0);
    if (!krange(out, 8)) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    wr64(out, 1000000000ull);
    hle_ret(c, 1, 1);
}

void hle_kernel32_GetSystemTimeAsFileTime(Cpu *c)
{
    uint32_t out = karg(c, 0);
    if (!krange(out, 8)) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    wr64(out, os_wall_filetime());
    hle_ret(c, 0, 1);
}

void hle_kernel32_Sleep(Cpu *c)
{
    uint32_t ms = karg(c, 0);
    hle_sleep_blocking(ms);
    hle_ret(c, 0, 1);
}
