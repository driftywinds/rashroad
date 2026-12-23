/* HID.DLL: no HID devices are exposed. The HID class GUID is real; every
 * device query fails cleanly (FALSE / HIDP_STATUS_INVALID_PREPARSED_DATA). */
#include "k32_internal.h"

#define HIDP_STATUS_INVALID_PREPARSED_DATA 0xC0110001u

void hle_hid_HidD_GetHidGuid(Cpu *c)
{
    uint32_t out = karg(c, 0);
    static const uint8_t guid[16] = {
        0xb2, 0x55, 0x1e, 0x4d, 0x6f, 0xf1, 0xcf, 0x11,
        0x88, 0xcb, 0x00, 0x11, 0x11, 0x00, 0x00, 0x30
    };
    if (krange(out, 16)) {
        memcpy(g_mem + out, guid, 16);
    }
    hle_ret(c, 0, 1);
}

void hle_hid_HidD_GetAttributes(Cpu *c)
{
    hle_ret(c, 0, 2);
}

void hle_hid_HidD_GetPreparsedData(Cpu *c)
{
    uint32_t out = karg(c, 1);
    if (out && krange(out, 4)) {
        wr32(out, 0);
    }
    hle_ret(c, 0, 2);
}

void hle_hid_HidD_FreePreparsedData(Cpu *c)
{
    hle_ret(c, 0, 1);
}

void hle_hid_HidP_GetCaps(Cpu *c)
{
    hle_ret(c, HIDP_STATUS_INVALID_PREPARSED_DATA, 2);
}
