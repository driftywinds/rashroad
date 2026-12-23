/* MSACM32: acmMetrics. The game (0x42836a, 0x42851a) asks for
 * ACM_METRIC_MAX_SIZE_FORMAT (50) with a NULL driver handle and uses the
 * result as the GlobalAlloc size for a WAVEFORMATEX. */
#include "k32_internal.h"

#define ACM_METRIC_MAX_SIZE_FORMAT 50u
#define MMSYSERR_NOERROR 0u
#define MMSYSERR_INVALPARAM 11u
#define MMSYSERR_NOTSUPPORTED 8u

void hle_msacm32_acmMetrics(Cpu *c)
{
    uint32_t had = karg(c, 0), metric = karg(c, 1), out = karg(c, 2);
    if (metric != ACM_METRIC_MAX_SIZE_FORMAT) {
        hle_log("acmMetrics had=%08x metric=%u out=%08x", (unsigned)had, (unsigned)metric,
                (unsigned)out);
        hle_abort("acmMetrics: only ACM_METRIC_MAX_SIZE_FORMAT is implemented");
    }
    if (had != 0 || !krange(out, 4)) {
        hle_ret(c, MMSYSERR_INVALPARAM, 3);
        return;
    }
    wr32(out, 18u);                     /* sizeof(WAVEFORMATEX) */
    hle_ret(c, MMSYSERR_NOERROR, 3);
}
