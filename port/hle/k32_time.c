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
    /* 1 MHz counter (microseconds). The game's host-only race-start wait (translated
     * fn_0042B6B0 at 0x42B83A..0x42B8A2; branch taken when 0x61805A != 0) measures its
     * 66 ms delay as ((QPC_now - QPC_prev) * 1000) / QPF in 32-bit arithmetic. It
     * multiplies the 32-bit QPC delta by 1000 before dividing, so the product must stay
     * below 2^31: with a 1 GHz counter any sample more than 2.147 ms after the previous
     * one overflows to a negative number, the result never reaches 66 and the host spins
     * forever in "GAME LOADING" (observed: main guest thread in fn_0042B6B0 holding the
     * guest lock, QueryPerformanceCounter on every sample; host-only because single
     * player and the joiner have 0x61805A == 0). A 1 MHz counter with QPF 1e6 gives the
     * game the era's usual tick rate; the same 32-bit product is safe for deltas up to
     * 2.147 s and the 66 ms wait completes. The clock itself (hle_mono_ns, frozen by the
     * options hold) is unchanged; only the guest-visible tick unit changes. */
    wr64(out, hle_mono_ns() / 1000ull);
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
    wr64(out, 1000000ull); /* must match QueryPerformanceCounter's unit (see above) */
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
