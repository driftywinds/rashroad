/* Portable kernel32 locale layer: code pages 1252/437/65001, case mapping,
 * character types, comparison, locale info and date/time formatting. */
#include "k32_internal.h"
#include "../platform/os.h"
#include <time.h>

#define CP_ACP 0u
#define CP_OEMCP 1u
#define CP_UTF8 65001u
#define MB_ERR_INVALID_CHARS 0x8u
#define WC_ERR_INVALID_CHARS 0x80u
#define WC_NO_BEST_FIT_CHARS 0x400u
#define WC_DEFAULTCHAR 0x40u
#define LCMAP_LOWERCASE 0x100u
#define LCMAP_UPPERCASE 0x200u
#define LCMAP_LINGUISTIC_CASING 0x1000000u
#define NORM_IGNORECASE 0x1u
#define CSTR_LESS_THAN 1u
#define CSTR_EQUAL 2u
#define CSTR_GREATER_THAN 3u
#define LOCALE_RETURN_NUMBER 0x20000000u
#define EN_US 0x0409u

static const uint16_t g_cp1252_80[32] = {
    0x20AC, 0x0081, 0x201A, 0x0192, 0x201E, 0x2026, 0x2020, 0x2021,
    0x02C6, 0x2030, 0x0160, 0x2039, 0x0152, 0x008D, 0x017D, 0x008F,
    0x0090, 0x2018, 0x2019, 0x201C, 0x201D, 0x2022, 0x2013, 0x2014,
    0x02DC, 0x2122, 0x0161, 0x203A, 0x0153, 0x009D, 0x017E, 0x0178
};

static const uint16_t g_cp437_80[128] = {
    0x00C7, 0x00FC, 0x00E9, 0x00E2, 0x00E4, 0x00E0, 0x00E5, 0x00E7,
    0x00EA, 0x00EB, 0x00E8, 0x00EF, 0x00EE, 0x00EC, 0x00C4, 0x00C5,
    0x00C9, 0x00E6, 0x00C6, 0x00F4, 0x00F6, 0x00F2, 0x00FB, 0x00F9,
    0x00FF, 0x00D6, 0x00DC, 0x00A2, 0x00A3, 0x00A5, 0x20A7, 0x0192,
    0x00E1, 0x00ED, 0x00F3, 0x00FA, 0x00F1, 0x00D1, 0x00AA, 0x00BA,
    0x00BF, 0x2310, 0x00AC, 0x00BD, 0x00BC, 0x00A1, 0x00AB, 0x00BB,
    0x2591, 0x2592, 0x2593, 0x2502, 0x2524, 0x2561, 0x2562, 0x2556,
    0x2555, 0x2563, 0x2551, 0x2557, 0x255D, 0x255C, 0x255B, 0x2510,
    0x2514, 0x2534, 0x252C, 0x251C, 0x2500, 0x253C, 0x255E, 0x255F,
    0x255A, 0x2554, 0x2569, 0x2566, 0x2560, 0x2550, 0x256C, 0x2567,
    0x2568, 0x2564, 0x2565, 0x2559, 0x2558, 0x2552, 0x2553, 0x256B,
    0x256A, 0x2518, 0x250C, 0x2588, 0x2584, 0x258C, 0x2590, 0x2580,
    0x03B1, 0x00DF, 0x0393, 0x03C0, 0x03A3, 0x03C3, 0x00B5, 0x03C4,
    0x03A6, 0x0398, 0x03A9, 0x03B4, 0x221E, 0x03C6, 0x03B5, 0x2229,
    0x2261, 0x00B1, 0x2265, 0x2264, 0x2320, 0x2321, 0x00F7, 0x2248,
    0x00B0, 0x2219, 0x00B7, 0x221A, 0x207F, 0x00B2, 0x25A0, 0x00A0
};

uint32_t k32_acp(void)
{
    return 1252u;
}
uint32_t k32_oemcp(void)
{
    return 437u;
}

static uint32_t cp_normalize(uint32_t cp)
{
    if (cp == CP_ACP || cp == 3u) {
        return 1252u;
    }
    if (cp == CP_OEMCP) {
        return 437u;
    }
    return cp;
}

static int cp_supported(uint32_t cp)
{
    cp = cp_normalize(cp);
    return cp == 1252u || cp == 437u || cp == CP_UTF8;
}

static uint32_t cp_to_uni(uint32_t cp, unsigned b)
{
    if (b < 0x80) {
        return b;
    }
    if (cp == 1252u) {
        return b < 0xa0 ? g_cp1252_80[b - 0x80] : b;
    }
    if (cp == 437u) {
        return g_cp437_80[b - 0x80];
    }
    return 0xfffdu;
}

static int uni_to_cp(uint32_t cp, uint32_t w)
{
    if (w < 0x80) {
        return (int)w;
    }
    if (cp == 1252u) {
        if (w >= 0xa0 && w <= 0xff) {
            return (int)w;
        }
        for (unsigned i = 0; i < 32; i++) {
            if (g_cp1252_80[i] == w) {
                return (int)(0x80 + i);
            }
        }
        return -1;
    }
    if (cp == 437u) {
        for (unsigned i = 0; i < 128; i++) {
            if (g_cp437_80[i] == w) {
                return (int)(0x80 + i);
            }
        }
        return -1;
    }
    return -1;
}

static uint32_t utf8_decode(const uint8_t *s, size_t n, size_t *used)
{
    uint32_t c = s[0];
    if (c < 0x80) {
        *used = 1;
        return c;
    }
    if ((c & 0xe0) == 0xc0 && n >= 2 && (s[1] & 0xc0) == 0x80) {
        uint32_t v = ((c & 0x1f) << 6) | (s[1] & 0x3f);
        *used = 2;
        return v < 0x80 ? 0xfffdu : v;
    }
    if ((c & 0xf0) == 0xe0 && n >= 3 && (s[1] & 0xc0) == 0x80 && (s[2] & 0xc0) == 0x80) {
        uint32_t v = ((c & 0x0f) << 12) | ((s[1] & 0x3f) << 6) | (s[2] & 0x3f);
        *used = 3;
        return (v < 0x800 || (v >= 0xd800 && v <= 0xdfff)) ? 0xfffdu : v;
    }
    if ((c & 0xf8) == 0xf0 && n >= 4 && (s[1] & 0xc0) == 0x80 &&
        (s[2] & 0xc0) == 0x80 && (s[3] & 0xc0) == 0x80) {
        uint32_t v = ((c & 7) << 18) | ((s[1] & 0x3f) << 12) | ((s[2] & 0x3f) << 6) | (s[3] & 0x3f);
        *used = 4;
        return (v < 0x10000 || v > 0x10ffff) ? 0xfffdu : v;
    }
    *used = 1;
    return 0xfffdu;
}

static int utf8_encode(uint32_t c, uint8_t out[4])
{
    if (c < 0x80) {
        out[0] = (uint8_t)c;
        return 1;
    }
    if (c < 0x800) {
        out[0] = (uint8_t)(0xc0 | (c >> 6));
        out[1] = (uint8_t)(0x80 | (c & 0x3f));
        return 2;
    }
    if (c < 0x10000) {
        out[0] = (uint8_t)(0xe0 | (c >> 12));
        out[1] = (uint8_t)(0x80 | ((c >> 6) & 0x3f));
        out[2] = (uint8_t)(0x80 | (c & 0x3f));
        return 3;
    }
    out[0] = (uint8_t)(0xf0 | (c >> 18));
    out[1] = (uint8_t)(0x80 | ((c >> 12) & 0x3f));
    out[2] = (uint8_t)(0x80 | ((c >> 6) & 0x3f));
    out[3] = (uint8_t)(0x80 | (c & 0x3f));
    return 4;
}

size_t k32_u8_from_cp(uint32_t cp, const uint8_t *in, size_t n, char *out, size_t cap, uint32_t *used_default)
{
    size_t i = 0, z = 0;
    cp = cp_normalize(cp);
    if (used_default) {
        *used_default = 0;
    }
    while (i < n) {
        uint32_t w;
        uint8_t b[4];
        int k;
        if (cp == CP_UTF8) {
            size_t used = 0;
            w = utf8_decode(in + i, n - i, &used);
            if (w == 0xfffdu && !(used == 3 && in[i] == 0xef && in[i + 1] == 0xbf && in[i + 2] == 0xbd)) {
                if (used_default) {
                    (*used_default)++;
                }
            }
            i += used;
        } else {
            w = cp_to_uni(cp, in[i++]);
        }
        k = utf8_encode(w, b);
        if (out && z + (size_t)k <= cap) {
            memcpy(out + z, b, (size_t)k);
        }
        z += (size_t)k;
    }
    return z;
}

size_t k32_u8_to_cp(uint32_t cp, const char *u8, size_t n, uint8_t *out, size_t cap, uint32_t *used_default)
{
    size_t i = 0, z = 0;
    cp = cp_normalize(cp);
    if (used_default) {
        *used_default = 0;
    }
    while (i < n) {
        size_t used = 0;
        uint32_t w = utf8_decode((const uint8_t *)u8 + i, n - i, &used);
        i += used;
        if (cp == CP_UTF8) {
            uint8_t b[4];
            int k = utf8_encode(w, b);
            if (out && z + (size_t)k <= cap) {
                memcpy(out + z, b, (size_t)k);
            }
            z += (size_t)k;
        } else {
            int b = uni_to_cp(cp, w);
            if (b < 0) {
                b = '?';
                if (used_default) {
                    (*used_default)++;
                }
            }
            if (out && z < cap) {
                out[z] = (uint8_t)b;
            }
            z++;
        }
    }
    return z;
}

/* ----------------------------------------------------- MultiByteToWideChar */
void hle_kernel32_MultiByteToWideChar(Cpu *c)
{
    uint32_t cp = karg(c, 0), flags = karg(c, 1), src = karg(c, 2);
    int srclen = (int)karg(c, 3), dstlen = (int)karg(c, 5);
    uint32_t dst = karg(c, 4);
    uint32_t units = 0;
    size_t n;
    if (flags & ~(0x1u | 0x2u | 0x8u)) {
        hle_log("MultiByteToWideChar cp=%u flags=%08x", (unsigned)cp, (unsigned)flags);
        hle_abort("MultiByteToWideChar unsupported flags");
    }
    if (!cp_supported(cp) || srclen == 0) {
        kerrset(87);
        hle_ret(c, 0, 6);
        return;
    }
    if (srclen < 0) {
        if (srclen != -1 || !krange(src, 1)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
        n = 0;
        while (n < (1u << 26) && krange(src + (uint32_t)n, 1) && rd8(src + (uint32_t)n) != 0) {
            n++;
        }
        if (!krange(src + (uint32_t)n, 1)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
        n++;
    } else {
        n = (size_t)srclen;
        if (!krange(src, n)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
    }
    if (dstlen < 0 || (dstlen > 0 && !krange(dst, (size_t)dstlen * 2u))) {
        kerrset(87);
        hle_ret(c, 0, 6);
        return;
    }
    cp = cp_normalize(cp);
    {
        size_t i = 0;
        while (i < n) {
            uint32_t w;
            if (cp == CP_UTF8) {
                size_t used = 0;
                w = utf8_decode((const uint8_t *)g_mem + src + i, n - i, &used);
                if (w == 0xfffdu && !(used == 3 && rd8(src + (uint32_t)i) == 0xef &&
                                      rd8(src + (uint32_t)i + 1) == 0xbf &&
                                      rd8(src + (uint32_t)i + 2) == 0xbd) &&
                    (flags & MB_ERR_INVALID_CHARS)) {
                    kerrset(1113);
                    hle_ret(c, 0, 6);
                    return;
                }
                i += used;
            } else {
                w = cp_to_uni(cp, rd8(src + (uint32_t)i));
                i++;
            }
            if (w >= 0x10000) {
                uint32_t v = w - 0x10000;
                if (dstlen > 0) {
                    if (units + 2 > (uint32_t)dstlen) {
                        kerrset(122);
                        hle_ret(c, 0, 6);
                        return;
                    }
                    wr16(dst + 2u * units, (uint16_t)(0xd800 + (v >> 10)));
                    wr16(dst + 2u * units + 2, (uint16_t)(0xdc00 + (v & 0x3ff)));
                }
                units += 2;
            } else {
                if (dstlen > 0) {
                    if (units + 1 > (uint32_t)dstlen) {
                        kerrset(122);
                        hle_ret(c, 0, 6);
                        return;
                    }
                    wr16(dst + 2u * units, (uint16_t)w);
                }
                units++;
            }
        }
    }
    hle_ret(c, units, 6);
}

/* ----------------------------------------------------- WideCharToMultiByte */
static uint32_t wide_at(uint32_t src, uint32_t index)
{
    return rd16(src + 2u * index);
}

void hle_kernel32_WideCharToMultiByte(Cpu *c)
{
    uint32_t cp = karg(c, 0), flags = karg(c, 1), src = karg(c, 2);
    int srclen = (int)karg(c, 3), dstlen = (int)karg(c, 5);
    uint32_t dst = karg(c, 4), defptr = karg(c, 6), usedptr = karg(c, 7);
    uint32_t units = 0, bytes = 0, used_default = 0;
    uint8_t defchar = '?';
    if (flags & ~(WC_DEFAULTCHAR | WC_ERR_INVALID_CHARS | WC_NO_BEST_FIT_CHARS)) {
        hle_log("WideCharToMultiByte cp=%u flags=%08x", (unsigned)cp, (unsigned)flags);
        hle_abort("WideCharToMultiByte unsupported flags");
    }
    if (!cp_supported(cp) || srclen == 0) {
        kerrset(87);
        hle_ret(c, 0, 8);
        return;
    }
    if (srclen < 0) {
        if (srclen != -1 || !krange(src, 2)) {
            kerrset(87);
            hle_ret(c, 0, 8);
            return;
        }
        while (units < (1u << 25) && krange(src + 2u * units, 2) && wide_at(src, units) != 0) {
            units++;
        }
        if (!krange(src + 2u * units, 2)) {
            kerrset(87);
            hle_ret(c, 0, 8);
            return;
        }
        units++;
    } else {
        units = (uint32_t)srclen;
        if (!krange(src, (size_t)units * 2u)) {
            kerrset(87);
            hle_ret(c, 0, 8);
            return;
        }
    }
    if (dstlen < 0 || (dstlen > 0 && !krange(dst, (size_t)dstlen))) {
        kerrset(87);
        hle_ret(c, 0, 8);
        return;
    }
    if (defptr) {
        if (!krange(defptr, 1)) {
            kerrset(87);
            hle_ret(c, 0, 8);
            return;
        }
        defchar = rd8(defptr);
    }
    if (usedptr && !krange(usedptr, 4)) {
        kerrset(87);
        hle_ret(c, 0, 8);
        return;
    }
    cp = cp_normalize(cp);
    for (uint32_t i = 0; i < units; i++) {
        uint32_t w = wide_at(src, i);
        uint8_t b[4];
        int k = 0;
        int invalid = 0;
        if (w >= 0xd800 && w <= 0xdbff) {
            if (i + 1 < units && wide_at(src, i + 1) >= 0xdc00 && wide_at(src, i + 1) <= 0xdfff) {
                w = 0x10000 + ((w - 0xd800) << 10) + (wide_at(src, i + 1) - 0xdc00);
                i++;
            } else {
                invalid = 1;
            }
        } else if (w >= 0xdc00 && w <= 0xdfff) {
            invalid = 1;
        }
        if (invalid) {
            if (flags & WC_ERR_INVALID_CHARS) {
                kerrset(1113);
                hle_ret(c, 0, 8);
                return;
            }
            b[0] = defchar;
            k = 1;
            used_default++;
        } else if (cp == CP_UTF8) {
            k = utf8_encode(w, b);
        } else {
            int q = uni_to_cp(cp, w);
            if (q < 0) {
                if (flags & WC_ERR_INVALID_CHARS) {
                    kerrset(1113);
                    hle_ret(c, 0, 8);
                    return;
                }
                b[0] = defchar;
                k = 1;
                used_default++;
            } else {
                b[0] = (uint8_t)q;
                k = 1;
            }
        }
        if (dstlen > 0) {
            if (bytes + (uint32_t)k > (uint32_t)dstlen) {
                kerrset(122);
                hle_ret(c, 0, 8);
                return;
            }
            for (int j = 0; j < k; j++) {
                wr8(dst + bytes + (uint32_t)j, b[j]);
            }
        }
        bytes += (uint32_t)k;
    }
    if (usedptr) {
        wr32(usedptr, used_default ? 1u : 0u);
    }
    hle_ret(c, bytes, 8);
}

/* ------------------------------------------------------------ code pages */
void hle_kernel32_GetACP(Cpu *c)
{
    hle_ret(c, k32_acp(), 0);
}

void hle_kernel32_GetOEMCP(Cpu *c)
{
    hle_ret(c, k32_oemcp(), 0);
}

void hle_kernel32_GetConsoleOutputCP(Cpu *c)
{
    hle_ret(c, k32_oemcp(), 0);
}

void hle_kernel32_IsValidCodePage(Cpu *c)
{
    uint32_t cp = karg(c, 0);
    hle_ret(c, (cp == 0 || cp == 1 || cp == 3 || cp_supported(cp)) ? 1u : 0u, 1);
}

void hle_kernel32_GetCPInfo(Cpu *c)
{
    uint32_t cp = karg(c, 0), out = karg(c, 1);
    uint32_t norm = cp_normalize(cp);
    if (!cp_supported(cp) || !krange(out, 20)) {
        kerrset(87);
        hle_ret(c, 0, 2);
        return;
    }
    memset(g_mem + out, 0, 20);
    wr32(out, norm == CP_UTF8 ? 4u : 1u);
    wr8(out + 4, '?');
    wr8(out + 5, 0);
    hle_ret(c, 1, 2);
}

/* ----------------------------------------------------------- case mapping */
static uint32_t uni_lower(uint32_t w)
{
    if (w >= 'A' && w <= 'Z') {
        return w + 32;
    }
    if ((w >= 0xc0 && w <= 0xd6) || (w >= 0xd8 && w <= 0xde)) {
        return w + 32;
    }
    switch (w) {
    case 0x160: return 0x161;
    case 0x17d: return 0x17e;
    case 0x152: return 0x153;
    case 0x178: return 0xff;
    case 0x191: return 0x192;
    default: return w;
    }
}

static uint32_t uni_upper(uint32_t w)
{
    if (w >= 'a' && w <= 'z') {
        return w - 32;
    }
    if ((w >= 0xe0 && w <= 0xf6) || (w >= 0xf8 && w <= 0xfe)) {
        return w - 32;
    }
    switch (w) {
    case 0x161: return 0x160;
    case 0x17e: return 0x17d;
    case 0x153: return 0x152;
    case 0xff: return 0x178;
    case 0x192: return 0x191;
    default: return w;
    }
}

static int locale_ok(uint32_t locale)
{
    return locale == 0 || locale == EN_US || locale == 0x0400u || locale == 0x0800u;
}

void hle_kernel32_LCMapStringW(Cpu *c)
{
    uint32_t locale = karg(c, 0), flags = karg(c, 1), src = karg(c, 2);
    int srclen = (int)karg(c, 3), dstlen = (int)karg(c, 5);
    uint32_t dst = karg(c, 4);
    uint32_t n, outn = 0;
    if (!locale_ok(locale)) {
        kerrset(87);
        hle_ret(c, 0, 6);
        return;
    }
    if (flags & ~(LCMAP_LOWERCASE | LCMAP_UPPERCASE | LCMAP_LINGUISTIC_CASING)) {
        hle_log("LCMapStringW flags %08x", (unsigned)flags);
        hle_abort("LCMapStringW unsupported flags");
    }
    if ((flags & LCMAP_LOWERCASE) && (flags & LCMAP_UPPERCASE)) {
        kerrset(87);
        hle_ret(c, 0, 6);
        return;
    }
    if (srclen == 0) {
        hle_ret(c, 0, 6);
        return;
    }
    if (srclen < 0) {
        if (srclen != -1 || !krange(src, 2)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
        n = 0;
        while (n < (1u << 25) && krange(src + 2u * n, 2) && wide_at(src, n) != 0) {
            n++;
        }
        if (!krange(src + 2u * n, 2)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
        n++;
    } else {
        n = (uint32_t)srclen;
        if (!krange(src, (size_t)n * 2u)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
    }
    if (dstlen < 0 || (dstlen > 0 && !krange(dst, (size_t)dstlen * 2u))) {
        kerrset(87);
        hle_ret(c, 0, 6);
        return;
    }
    for (uint32_t i = 0; i < n; i++) {
        uint32_t w = wide_at(src, i);
        if (flags & LCMAP_LOWERCASE) {
            w = uni_lower(w);
        } else if (flags & LCMAP_UPPERCASE) {
            w = uni_upper(w);
        }
        if (dstlen > 0) {
            if (outn + 1 > (uint32_t)dstlen) {
                kerrset(122);
                hle_ret(c, 0, 6);
                return;
            }
            wr16(dst + 2u * outn, (uint16_t)w);
        }
        outn++;
    }
    hle_ret(c, outn, 6);
}

void hle_kernel32_GetStringTypeW(Cpu *c)
{
    uint32_t type = karg(c, 0), src = karg(c, 1);
    int srclen = (int)karg(c, 2);
    uint32_t out = karg(c, 3);
    uint32_t n;
    if (type != 1u) {
        hle_log("GetStringTypeW type %u", (unsigned)type);
        hle_abort("GetStringTypeW only CT_CTYPE1 is implemented");
    }
    if (srclen < 0) {
        if (srclen != -1 || !krange(src, 2)) {
            kerrset(87);
            hle_ret(c, 0, 4);
            return;
        }
        n = 0;
        while (n < (1u << 25) && krange(src + 2u * n, 2) && wide_at(src, n) != 0) {
            n++;
        }
        if (!krange(src + 2u * n, 2)) {
            kerrset(87);
            hle_ret(c, 0, 4);
            return;
        }
    } else {
        n = (uint32_t)srclen;
        if (!krange(src, (size_t)n * 2u)) {
            kerrset(87);
            hle_ret(c, 0, 4);
            return;
        }
    }
    if (n && !krange(out, (size_t)n * 2u)) {
        kerrset(87);
        hle_ret(c, 0, 4);
        return;
    }
    for (uint32_t i = 0; i < n; i++) {
        uint32_t w = wide_at(src, i);
        uint16_t t = 0;
        if ((w >= 'A' && w <= 'Z') || (w >= 0xc0 && w <= 0xd6) || (w >= 0xd8 && w <= 0xde)) {
            t |= 0x1;
        }
        if ((w >= 'a' && w <= 'z') || (w >= 0xe0 && w <= 0xf6) || (w >= 0xf8 && w <= 0xfe)) {
            t |= 0x2;
        }
        if (w >= '0' && w <= '9') {
            t |= 0x4 | 0x80;
        }
        if (w == ' ' || w == '\t' || w == '\n' || w == '\r' || w == '\v' || w == '\f') {
            t |= 0x8;
        }
        if (w == ' ' || w == '\t') {
            t |= 0x40;
        }
        if (w < 0x20 || w == 0x7f) {
            t |= 0x20;
        }
        if ((w >= 0x21 && w <= 0x2f) || (w >= 0x3a && w <= 0x40) ||
            (w >= 0x5b && w <= 0x60) || (w >= 0x7b && w <= 0x7e)) {
            t |= 0x10;
        }
        if ((w >= 'a' && w <= 'f') || (w >= 'A' && w <= 'F')) {
            t |= 0x80;
        }
        if (t & (0x1 | 0x2)) {
            t |= 0x100;
        }
        wr16(out + 2u * i, t);
    }
    hle_ret(c, 1, 4);
}

void hle_kernel32_CompareStringW(Cpu *c)
{
    uint32_t locale = karg(c, 0), flags = karg(c, 1), s1 = karg(c, 2), s2 = karg(c, 4);
    int n1 = (int)karg(c, 3), n2 = (int)karg(c, 5);
    uint32_t len1, len2, i;
    if (!locale_ok(locale)) {
        kerrset(87);
        hle_ret(c, 0, 6);
        return;
    }
    if (flags & ~NORM_IGNORECASE) {
        hle_log("CompareStringW flags %08x", (unsigned)flags);
        hle_abort("CompareStringW unsupported flags");
    }
    if (n1 < 0) {
        if (n1 != -1 || !krange(s1, 2)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
        len1 = 0;
        while (len1 < (1u << 25) && krange(s1 + 2u * len1, 2) && wide_at(s1, len1) != 0) {
            len1++;
        }
    } else {
        len1 = (uint32_t)n1;
        if (!krange(s1, (size_t)len1 * 2u)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
    }
    if (n2 < 0) {
        if (n2 != -1 || !krange(s2, 2)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
        len2 = 0;
        while (len2 < (1u << 25) && krange(s2 + 2u * len2, 2) && wide_at(s2, len2) != 0) {
            len2++;
        }
    } else {
        len2 = (uint32_t)n2;
        if (!krange(s2, (size_t)len2 * 2u)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
    }
    for (i = 0; i < len1 && i < len2; i++) {
        uint32_t a = wide_at(s1, i), b = wide_at(s2, i);
        if (flags & NORM_IGNORECASE) {
            a = uni_lower(a);
            b = uni_lower(b);
        }
        if (a != b) {
            hle_ret(c, a < b ? CSTR_LESS_THAN : CSTR_GREATER_THAN, 6);
            return;
        }
    }
    if (len1 == len2) {
        hle_ret(c, CSTR_EQUAL, 6);
    } else {
        hle_ret(c, len1 < len2 ? CSTR_LESS_THAN : CSTR_GREATER_THAN, 6);
    }
}

/* ------------------------------------------------------------ locale info */
static const char *const g_day_names[7] = {
    "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"
};
static const char *const g_day_abbrev[7] = {
    "Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"
};
static const char *const g_month_names[12] = {
    "January", "February", "March", "April", "May", "June",
    "July", "August", "September", "October", "November", "December"
};
static const char *const g_month_abbrev[12] = {
    "Jan", "Feb", "Mar", "Apr", "May", "Jun",
    "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
};

/* Returns 1 and fills buf for a string type, 0 for a numeric type (value in
 * *number), -1 when the type is unsupported. */
static int locale_info_value(uint32_t type, uint16_t *buf, size_t cap, uint32_t *number)
{
    const char *s = NULL;
    char tmp[64];
    switch (type) {
    case 0x1: snprintf(tmp, sizeof tmp, "%04X", (unsigned)EN_US); s = tmp; break;
    case 0x2: s = "English (United States)"; break;
    case 0x1001: s = "English"; break;
    case 0x3: s = "ENU"; break;
    case 0x4: s = "English"; break;
    case 0x5: *number = 1; return 0;
    case 0x6: s = "United States"; break;
    case 0x1002: s = "United States"; break;
    case 0x7: s = "USA"; break;
    case 0x8: s = "United States"; break;
    case 0x9: *number = 0x0409; return 0;
    case 0xa: *number = 1; return 0;
    case 0xb: *number = 437; return 0;
    case 0x1004: *number = 1252; return 0;
    case 0x1011: *number = 10000; return 0;
    case 0xc: s = ", "; break;
    case 0xd: *number = 0; return 0;
    case 0xe: s = "."; break;
    case 0xf: s = ","; break;
    case 0x10: s = "3;0"; break;
    case 0x11: *number = 2; return 0;
    case 0x12: *number = 1; return 0;
    case 0x1010: *number = 1; return 0;
    case 0x13: s = "0123456789"; break;
    case 0x14: s = "$"; break;
    case 0x15: s = "USD"; break;
    case 0x16: s = ","; break;
    case 0x17: s = ","; break;
    case 0x18: s = "."; break;
    case 0x19: s = ","; break;
    case 0x1d: s = "/"; break;
    case 0x1e: s = ":"; break;
    case 0x1f: s = "M/d/yyyy"; break;
    case 0x20: s = "dddd, MMMM d, yyyy"; break;
    case 0x1003: s = "h:mm:ss tt"; break;
    case 0x21: *number = 0; return 0;
    case 0x22: *number = 0; return 0;
    case 0x23: *number = 0; return 0;
    case 0x24: *number = 1; return 0;
    case 0x25: *number = 1; return 0;
    case 0x26: *number = 1; return 0;
    case 0x27: *number = 1; return 0;
    case 0x28: s = "AM"; break;
    case 0x29: s = "PM"; break;
    case 0x50: s = ""; break;
    case 0x51: s = "-"; break;
    case 0x52: *number = 3; return 0;
    case 0x53: *number = 1; return 0;
    case 0x54: *number = 1; return 0;
    case 0x55: *number = 0; return 0;
    case 0x56: *number = 1; return 0;
    case 0x57: *number = 0; return 0;
    case 0x59: s = "en"; break;
    case 0x5a: s = "US"; break;
    case 0x5c: s = "en-US"; break;
    case 0x100c: *number = 6; return 0;
    case 0x100d: *number = 0; return 0;
    default:
        if (type >= 0x2a && type <= 0x30) {
            s = g_day_names[type - 0x2a];
        } else if (type >= 0x31 && type <= 0x37) {
            s = g_day_abbrev[type - 0x31];
        } else if (type >= 0x38 && type <= 0x43) {
            s = g_month_names[type - 0x38];
        } else if (type >= 0x44 && type <= 0x4f) {
            s = g_month_abbrev[type - 0x44];
        } else {
            return -1;
        }
        break;
    }
    {
        size_t n = strlen(s);
        if (n + 1 > cap) {
            return -1;
        }
        for (size_t i = 0; i <= n; i++) {
            buf[i] = (uint16_t)(unsigned char)s[i];
        }
        return 1;
    }
}

static void locale_info_common(Cpu *c, int wide)
{
    uint32_t locale = karg(c, 0), type = karg(c, 1), out = karg(c, 2);
    int cap = (int)karg(c, 3);
    uint16_t buf[256];
    uint32_t number = 0;
    int kind;
    uint32_t len;
    if (!locale_ok(locale)) {
        kerrset(87);
        hle_ret(c, 0, 4);
        return;
    }
    if (type & LOCALE_RETURN_NUMBER) {
        type &= ~LOCALE_RETURN_NUMBER;
        kind = locale_info_value(type, buf, 256, &number);
        if (kind != 0) {
            kerrset(87);
            hle_ret(c, 0, 4);
            return;
        }
        if (cap == 0) {
            hle_ret(c, 2, 4);
            return;
        }
        if (cap < 2 || !krange(out, 4)) {
            kerrset(122);
            hle_ret(c, 0, 4);
            return;
        }
        wr32(out, number);
        hle_ret(c, 2, 4);
        return;
    }
    kind = locale_info_value(type, buf, 256, &number);
    if (kind < 0) {
        hle_log("GetLocaleInfo%c unsupported LCType %08x", wide ? 'W' : 'A', (unsigned)type);
        kerrset(87);
        hle_ret(c, 0, 4);
        return;
    }
    if (kind == 0) {
        char numbuf[64];
        snprintf(numbuf, sizeof numbuf, "%u", (unsigned)number);
        len = (uint32_t)strlen(numbuf) + 1u;
        for (uint32_t i = 0; i < len; i++) {
            buf[i] = (uint16_t)(unsigned char)numbuf[i];
        }
    } else {
        len = 0;
        while (buf[len]) {
            len++;
        }
        len++;
    }
    if (cap == 0) {
        hle_ret(c, len, 4);
        return;
    }
    if (cap < 0) {
        kerrset(87);
        hle_ret(c, 0, 4);
        return;
    }
    if (wide) {
        if ((uint32_t)cap < len || !krange(out, (size_t)cap * 2u)) {
            kerrset(122);
            hle_ret(c, 0, 4);
            return;
        }
        for (uint32_t i = 0; i < len; i++) {
            wr16(out + 2u * i, buf[i]);
        }
    } else {
        char abuf[256];
        uint32_t alen = 0;
        for (uint32_t i = 0; i < len; i++) {
            abuf[i] = (char)(buf[i] & 0xff);
        }
        alen = len;
        if ((uint32_t)cap < alen || !krange(out, (size_t)cap)) {
            kerrset(122);
            hle_ret(c, 0, 4);
            return;
        }
        for (uint32_t i = 0; i < alen; i++) {
            wr8(out + i, (uint8_t)abuf[i]);
        }
    }
    hle_ret(c, len, 4);
}

void hle_kernel32_GetLocaleInfoW(Cpu *c)
{
    locale_info_common(c, 1);
}

void hle_kernel32_GetLocaleInfoA(Cpu *c)
{
    locale_info_common(c, 0);
}

void hle_kernel32_GetUserDefaultLCID(Cpu *c)
{
    hle_ret(c, EN_US, 0);
}

void hle_kernel32_IsValidLocale(Cpu *c)
{
    uint32_t locale = karg(c, 0), flags = karg(c, 1);
    if (flags & ~0x6u) {
        kerrset(87);
        hle_ret(c, 0, 2);
        return;
    }
    hle_ret(c, locale == EN_US ? 1u : 0u, 2);
}

void hle_kernel32_EnumSystemLocalesW(Cpu *c)
{
    uint32_t proc = karg(c, 0), flags = karg(c, 1);
    uint32_t str;
    uint32_t args[1];
    uint32_t r;
    if (flags != 0x2u) {
        hle_log("EnumSystemLocalesW flags %08x", (unsigned)flags);
        hle_abort("EnumSystemLocalesW unsupported flags");
    }
    if (!proc) {
        kerrset(87);
        hle_ret(c, 0, 2);
        return;
    }
    str = hle_guest_alloc(20);
    if (!str) {
        kerrset(8);
        hle_ret(c, 0, 2);
        return;
    }
    {
        static const uint16_t name[] = {'0', '0', '0', '0', '0', '4', '0', '9', 0};
        for (unsigned i = 0; i < 9; i++) {
            wr16(str + 2u * i, name[i]);
        }
    }
    args[0] = str;
    r = hle_callback(c, proc, 1, args);
    hle_guest_free(str);
    hle_ret(c, r ? 1u : 0u, 2);
}

/* ------------------------------------------------------- date/time format */
static void append_ascii(uint16_t *buf, size_t cap, size_t *len, const char *s)
{
    while (*s && *len + 1 < cap) {
        buf[(*len)++] = (uint16_t)(unsigned char)*s++;
    }
}

static void append_num(uint16_t *buf, size_t cap, size_t *len, uint32_t v, int width, int pad)
{
    char tmp[16];
    int n;
    if (pad) {
        n = snprintf(tmp, sizeof tmp, "%0*u", width, (unsigned)v);
    } else {
        n = snprintf(tmp, sizeof tmp, "%u", (unsigned)v);
    }
    if (n < 0) {
        return;
    }
    append_ascii(buf, cap, len, tmp);
}

static int read_systemtime(uint32_t p, uint16_t st[8])
{
    if (!p) {
        uint64_t ft = os_wall_filetime();
        time_t t = (time_t)(ft / 10000000ull - 11644473600ull);
        struct tm *tm = gmtime(&t);
        if (!tm) {
            return 0;
        }
        st[0] = (uint16_t)(tm->tm_year + 1900);
        st[1] = (uint16_t)(tm->tm_mon + 1);
        st[2] = (uint16_t)tm->tm_wday;
        st[3] = (uint16_t)tm->tm_mday;
        st[4] = (uint16_t)tm->tm_hour;
        st[5] = (uint16_t)tm->tm_min;
        st[6] = (uint16_t)tm->tm_sec;
        st[7] = 0;
        return 1;
    }
    if (!krange(p, 16)) {
        return 0;
    }
    for (int i = 0; i < 8; i++) {
        st[i] = rd16(p + 2u * (uint32_t)i);
    }
    return 1;
}

static size_t format_date(const uint16_t *fmt, const uint16_t st[8], uint16_t *out, size_t cap)
{
    size_t len = 0;
    size_t i = 0;
    while (fmt[i] && len + 1 < cap) {
        uint16_t ch = fmt[i];
        if (ch == '\'') {
            i++;
            while (fmt[i]) {
                if (fmt[i] == '\'') {
                    if (fmt[i + 1] == '\'') {
                        out[len++] = '\'';
                        i += 2;
                        continue;
                    }
                    i++;
                    break;
                }
                out[len++] = fmt[i++];
            }
            continue;
        }
        if (ch == '\\' && fmt[i + 1]) {
            out[len++] = fmt[++i];
            i++;
            continue;
        }
        if (ch == 'd' || ch == 'M' || ch == 'y' || ch == 'g') {
            size_t run = 1;
            while (fmt[i + run] == ch) {
                run++;
            }
            if (ch == 'd') {
                if (run == 1) {
                    append_num(out, cap, &len, st[3], 0, 0);
                } else if (run == 2) {
                    append_num(out, cap, &len, st[3], 2, 1);
                } else if (run == 3) {
                    append_ascii(out, cap, &len, g_day_abbrev[st[2] % 7]);
                } else {
                    append_ascii(out, cap, &len, g_day_names[st[2] % 7]);
                }
            } else if (ch == 'M') {
                if (run == 1) {
                    append_num(out, cap, &len, st[1], 0, 0);
                } else if (run == 2) {
                    append_num(out, cap, &len, st[1], 2, 1);
                } else if (run == 3) {
                    append_ascii(out, cap, &len, g_month_abbrev[(st[1] + 11) % 12]);
                } else {
                    append_ascii(out, cap, &len, g_month_names[(st[1] + 11) % 12]);
                }
            } else if (ch == 'y') {
                if (run == 1) {
                    append_num(out, cap, &len, st[0] % 100, 0, 0);
                } else if (run == 2) {
                    append_num(out, cap, &len, st[0] % 100, 2, 1);
                } else {
                    append_num(out, cap, &len, st[0], 4, 1);
                }
            } else {
                append_ascii(out, cap, &len, "A.D.");
            }
            i += run;
            continue;
        }
        out[len++] = ch;
        i++;
    }
    out[len] = 0;
    return len;
}

static size_t format_time(const uint16_t *fmt, const uint16_t st[8], uint16_t *out, size_t cap)
{
    size_t len = 0;
    size_t i = 0;
    while (fmt[i] && len + 1 < cap) {
        uint16_t ch = fmt[i];
        if (ch == '\'') {
            i++;
            while (fmt[i]) {
                if (fmt[i] == '\'') {
                    if (fmt[i + 1] == '\'') {
                        out[len++] = '\'';
                        i += 2;
                        continue;
                    }
                    i++;
                    break;
                }
                out[len++] = fmt[i++];
            }
            continue;
        }
        if (ch == '\\' && fmt[i + 1]) {
            out[len++] = fmt[++i];
            i++;
            continue;
        }
        if (ch == 'h' || ch == 'H' || ch == 'm' || ch == 's' || ch == 't') {
            size_t run = 1;
            while (fmt[i + run] == ch) {
                run++;
            }
            if (ch == 'h' || ch == 'H') {
                uint32_t hour = st[4];
                if (ch == 'h') {
                    hour = hour % 12;
                    if (hour == 0) {
                        hour = 12;
                    }
                }
                append_num(out, cap, &len, hour, run >= 2 ? 2 : 0, run >= 2);
            } else if (ch == 'm') {
                append_num(out, cap, &len, st[5], run >= 2 ? 2 : 0, run >= 2);
            } else if (ch == 's') {
                append_num(out, cap, &len, st[6], run >= 2 ? 2 : 0, run >= 2);
            } else {
                append_ascii(out, cap, &len, st[4] < 12 ? "AM" : "PM");
            }
            i += run;
            continue;
        }
        out[len++] = ch;
        i++;
    }
    out[len] = 0;
    return len;
}

static void datetime_common(Cpu *c, int is_date)
{
    uint32_t locale = karg(c, 0), flags = karg(c, 1), dateptr = karg(c, 2);
    uint32_t fmtptr = karg(c, 3), out = karg(c, 4);
    int cap = (int)karg(c, 5);
    uint16_t st[8];
    uint16_t fmt[128];
    uint16_t buf[512];
    size_t len;
    if (!locale_ok(locale)) {
        kerrset(87);
        hle_ret(c, 0, 6);
        return;
    }
    if (!read_systemtime(dateptr, st)) {
        kerrset(87);
        hle_ret(c, 0, 6);
        return;
    }
    if (fmtptr) {
        if (flags != 0) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
        if (!k32_wcopy_host(fmtptr, 127, fmt, 128)) {
            kerrset(87);
            hle_ret(c, 0, 6);
            return;
        }
    } else if (is_date) {
        const char *s = "M/d/yyyy";
        if (flags & 0x2u) {
            s = "dddd, MMMM d, yyyy";
        } else if (flags & 0x8u) {
            s = "MMMM yyyy";
        }
        for (size_t i = 0; i <= strlen(s); i++) {
            fmt[i] = (uint16_t)(unsigned char)s[i];
        }
    } else {
        const char *s = "h:mm:ss tt";
        if (flags & 0x8u) {
            s = "HH:mm:ss";
        }
        if (flags & 0x1u) {
            s = (flags & 0x8u) ? "HH" : "h tt";
        } else if (flags & 0x2u) {
            s = (flags & 0x8u) ? "HH:mm" : "h:mm tt";
        }
        if (flags & 0x4u) {
            s = (flags & 0x8u) ? "HH:mm:ss" : "h:mm:ss";
        }
        for (size_t i = 0; i <= strlen(s); i++) {
            fmt[i] = (uint16_t)(unsigned char)s[i];
        }
    }
    len = is_date ? format_date(fmt, st, buf, 512) : format_time(fmt, st, buf, 512);
    if (cap == 0) {
        hle_ret(c, len + 1, 6);
        return;
    }
    if (cap < 0 || (uint32_t)cap < len + 1 || !krange(out, (size_t)cap * 2u)) {
        kerrset(122);
        hle_ret(c, 0, 6);
        return;
    }
    for (size_t i = 0; i <= len; i++) {
        wr16(out + 2u * (uint32_t)i, buf[i]);
    }
    hle_ret(c, len + 1, 6);
}

void hle_kernel32_GetDateFormatW(Cpu *c)
{
    datetime_common(c, 1);
}

void hle_kernel32_GetTimeFormatW(Cpu *c)
{
    datetime_common(c, 0);
}
