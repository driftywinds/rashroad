/* MSIMG32.DLL: the single imported function AlphaBlend (owner: video2). */
#include "hle.h"
#include "video_internal.h"

/* BOOL AlphaBlend(HDC hdcDest, int xoriginDest, int yoriginDest, int wDest, int hDest,
 *                 HDC hdcSrc, int xoriginSrc, int yoriginSrc, int wSrc, int hSrc,
 *                 BLENDFUNCTION ftn)   -- BLENDFUNCTION is one DWORD passed by value. */
void hle_msimg32_AlphaBlend(Cpu *c)
{
    uint32_t hdc_dst = hle_arg(c, 0);
    int32_t xd = (int32_t)hle_arg(c, 1);
    int32_t yd = (int32_t)hle_arg(c, 2);
    int32_t wd = (int32_t)hle_arg(c, 3);
    int32_t hd = (int32_t)hle_arg(c, 4);
    uint32_t hdc_src = hle_arg(c, 5);
    int32_t xs = (int32_t)hle_arg(c, 6);
    int32_t ys = (int32_t)hle_arg(c, 7);
    int32_t ws = (int32_t)hle_arg(c, 8);
    int32_t hs = (int32_t)hle_arg(c, 9);
    uint32_t blend = hle_arg(c, 10);
    int r = gdi_alpha_blend(hdc_dst, xd, yd, wd, hd, hdc_src, xs, ys, ws, hs, blend);
    hle_ret(c, (uint32_t)(r ? 1u : 0u), 11);
}
