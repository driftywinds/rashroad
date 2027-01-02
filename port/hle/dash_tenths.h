/* The race dashboard's distance in tenths of a kilometre or of a mile, as the original computes it (0x45D290
 * stores it in the byte 0x5CD3FD and 0x45D6D0 shows it). The original's byte overflows in km after 25.5 km:
 * 0x5CD3FD then holds 0 and the display starts again at 00.0. Kept pure so that it can be tested. */
#ifndef RR_HLE_DASH_TENTHS_H
#define RR_HLE_DASH_TENTHS_H
#include <stdint.h>

/* bike: the bike object's int32 at +0x44; miles: byte [0x5C4ED0] == '1'. Both divisions truncate toward zero,
 * exactly as the game's IMUL/SAR pairs do (imul 0x634C0635, sar 6 for 165; imul 0x3E0F83E1, sar 3 for 33). */
static inline int32_t rr_dash_tenths(int32_t bike, int miles)
{
    if (miles) {
        return ((bike >> 8) - 50) / 33;
    }
    return ((bike >> 5) - 400) / 165;
}

/* What the game shows now that the byte has lost the upper bits: the full value plus the signed difference of
 * the byte from it. For a value that fits the byte this is the byte itself. */
static inline int32_t rr_dash_shown(int32_t full, int32_t shown_byte)
{
    return full + (int8_t)(shown_byte - full);
}

#endif
