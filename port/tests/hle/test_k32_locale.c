/* Dispatch tests for k32_locale.c: code pages, case mapping, char types,
 * comparison, locale info and date/time formatting. */
#include "k32_test.h"

extern void hle_kernel32_GetACP(Cpu *);
extern void hle_kernel32_GetOEMCP(Cpu *);
extern void hle_kernel32_GetConsoleOutputCP(Cpu *);
extern void hle_kernel32_IsValidCodePage(Cpu *);
extern void hle_kernel32_GetCPInfo(Cpu *);
extern void hle_kernel32_MultiByteToWideChar(Cpu *);
extern void hle_kernel32_WideCharToMultiByte(Cpu *);
extern void hle_kernel32_LCMapStringW(Cpu *);
extern void hle_kernel32_GetStringTypeW(Cpu *);
extern void hle_kernel32_CompareStringW(Cpu *);
extern void hle_kernel32_GetLocaleInfoW(Cpu *);
extern void hle_kernel32_GetLocaleInfoA(Cpu *);
extern void hle_kernel32_GetUserDefaultLCID(Cpu *);
extern void hle_kernel32_IsValidLocale(Cpu *);
extern void hle_kernel32_GetDateFormatW(Cpu *);
extern void hle_kernel32_GetTimeFormatW(Cpu *);

static uint32_t put_bytes(uint32_t at, const char *s)
{
    uint32_t i;
    for (i = 0; s[i]; i++) {
        wr8(at + i, (uint8_t)s[i]);
    }
    wr8(at + i, 0);
    return i;
}

static void put_wide(uint32_t at, const char *s)
{
    uint32_t i;
    for (i = 0; s[i]; i++) {
        wr16(at + 2u * i, (uint16_t)(unsigned char)s[i]);
    }
    wr16(at + 2u * i, 0);
}

static int wide_eq(uint32_t at, const char *s)
{
    for (uint32_t i = 0;; i++) {
        uint16_t c = rd16(at + 2u * i);
        if (c != (uint16_t)(unsigned char)s[i]) {
            return 0;
        }
        if (!s[i]) {
            return 1;
        }
    }
}

static void test_cp(void)
{
    uint32_t out = T_stack + 0x7000u;
    CHECK(T0(hle_kernel32_GetACP) == 1252, "GetACP");
    CHECK(T0(hle_kernel32_GetOEMCP) == 437, "GetOEMCP");
    CHECK(T0(hle_kernel32_GetConsoleOutputCP) == 437, "GetConsoleOutputCP");
    CHECK(T1(hle_kernel32_IsValidCodePage, 1252) == 1, "valid 1252");
    CHECK(T1(hle_kernel32_IsValidCodePage, 65001) == 1, "valid 65001");
    CHECK(T1(hle_kernel32_IsValidCodePage, 437) == 1, "valid 437");
    CHECK(T1(hle_kernel32_IsValidCodePage, 932) == 0, "invalid 932");
    CHECK(T2(hle_kernel32_GetCPInfo, 1252, out) == 1 && rd32(out) == 1 && rd8(out + 4) == '?',
          "GetCPInfo 1252");
    CHECK(rd8(out + 5) == 0 && rd32(out + 8) == 0, "GetCPInfo lead bytes zero");
    CHECK(T2(hle_kernel32_GetCPInfo, 65001, out) == 1 && rd32(out) == 4, "GetCPInfo 65001");
    CHECK(T2(hle_kernel32_GetCPInfo, 932, out) == 0, "GetCPInfo invalid");
}

static void test_multibyte(void)
{
    uint32_t src = T_stack + 0x7100u, dst = T_stack + 0x7400u;
    put_bytes(src, "caf\xe9");
    CHECK(T6(hle_kernel32_MultiByteToWideChar, 1252, 0, src, (uint32_t)-1, dst, 32) == 5,
          "MBCS 1252 count");
    CHECK(rd16(dst) == 'c' && rd16(dst + 6) == 0xe9 && rd16(dst + 8) == 0, "MBCS 1252 content");
    wr8(src + 3, 0x82);
    CHECK(T6(hle_kernel32_MultiByteToWideChar, 437, 0, src, 4, dst, 32) == 4, "MBCS 437 count");
    CHECK(rd16(dst + 6) == 0xe9, "CP437 0x82 -> U+00E9");
    put_bytes(src, "caf\xc3\xa9");
    CHECK(T6(hle_kernel32_MultiByteToWideChar, 65001, 0, src, (uint32_t)-1, dst, 32) == 5,
          "MBCS UTF-8 count");
    CHECK(rd16(dst + 6) == 0xe9 && rd16(dst + 8) == 0, "MBCS UTF-8 content");
    wr8(src, 0xff);
    wr8(src + 1, 0);
    CHECK(T6(hle_kernel32_MultiByteToWideChar, 65001, 8, src, 2, dst, 32) == 0, "invalid UTF-8 flagged");
    CHECK(hle_error_get() == 1113, "invalid UTF-8 error %u", (unsigned)hle_error_get());
    CHECK(T6(hle_kernel32_MultiByteToWideChar, 65001, 0, src, 2, dst, 32) == 2, "invalid UTF-8 replaced");
    CHECK(rd16(dst) == 0xfffd, "replacement char %04x", (unsigned)rd16(dst));
    put_bytes(src, "caf\xe9");
    CHECK(T6(hle_kernel32_MultiByteToWideChar, 1252, 0, src, (uint32_t)-1, dst, 0) == 5, "MBCS size query");
    CHECK(T6(hle_kernel32_MultiByteToWideChar, 1252, 0, src, (uint32_t)-1, dst, 2) == 0, "MBCS too small");
    CHECK(hle_error_get() == 122, "MBCS too small error %u", (unsigned)hle_error_get());
}

static void test_wide(void)
{
    uint32_t src = T_stack + 0x7500u, dst = T_stack + 0x7800u;
    uint32_t used = T_stack + 0x7900u;
    const uint16_t cafe[] = {'c', 'a', 'f', 0xe9, 0};
    for (int i = 0; i < 5; i++) {
        wr16(src + 2u * (uint32_t)i, cafe[i]);
    }
    wr32(used, 0);
    CHECK(T8(hle_kernel32_WideCharToMultiByte, 1252, 0, src, (uint32_t)-1, dst, 32, 0, used) == 5,
          "WCTMB 1252 count");
    CHECK(rd8(dst + 3) == 0xe9 && rd8(dst + 4) == 0 && rd32(used) == 0, "WCTMB 1252 content");
    CHECK(T8(hle_kernel32_WideCharToMultiByte, 437, 0, src, 4, dst, 32, 0, used) == 4 &&
          rd8(dst + 3) == 0x82, "WCTMB 437 euro content");
    wr16(src + 6, 0x20ac);
    CHECK(T8(hle_kernel32_WideCharToMultiByte, 1252, 0, src, 4, dst, 32, 0, used) == 4 &&
          rd8(dst + 3) == 0x80, "WCTMB 1252 euro");
    CHECK(T8(hle_kernel32_WideCharToMultiByte, 65001, 0, src, 4, dst, 32, 0, used) == 6 &&
          rd8(dst + 3) == 0xe2 && rd8(dst + 4) == 0x82 && rd8(dst + 5) == 0xac,
          "WCTMB UTF-8 euro");
    wr16(src + 6, 0x4e2d);
    {
        uint32_t defc = T_stack + 0x7920u;
        wr8(defc, '?');
        wr32(used, 0);
        CHECK(T8(hle_kernel32_WideCharToMultiByte, 1252, 0x40, src, 4, dst, 32, defc, used) == 4 &&
              rd8(dst + 3) == '?' && rd32(used) == 1, "WCTMB default char and used flag");
        CHECK(T8(hle_kernel32_WideCharToMultiByte, 1252, 0x80, src, 4, dst, 32, defc, used) == 0,
              "WCTMB WC_ERR_INVALID_CHARS");
        CHECK(hle_error_get() == 1113, "WCTMB error %u", (unsigned)hle_error_get());
    }
    CHECK(T8(hle_kernel32_WideCharToMultiByte, 1252, 0, src, 4, dst, 0, 0, used) == 4,
          "WCTMB size query");
    CHECK(T8(hle_kernel32_WideCharToMultiByte, 1252, 0, src, 4, dst, 2, 0, used) == 0,
          "WCTMB too small");
}

static void test_mapping(void)
{
    uint32_t src = T_stack + 0x7a00u, dst = T_stack + 0x7b00u;
    uint32_t types = T_stack + 0x7c00u;
    put_wide(src, "AbC xyz");
    CHECK(T6(hle_kernel32_LCMapStringW, 0x409, 0x100, src, (uint32_t)-1, dst, 64) == 8,
          "LCMapStringW lower count");
    CHECK(wide_eq(dst, "abc xyz"), "LCMapStringW lower content");
    CHECK(T6(hle_kernel32_LCMapStringW, 0x409, 0x200, src, 8, dst, 64) == 8 &&
          wide_eq(dst, "ABC XYZ"), "LCMapStringW upper");
    CHECK(T4(hle_kernel32_GetStringTypeW, 1, src, 7, types) == 1, "GetStringTypeW");
    CHECK((rd16(types) & 1) != 0 && (rd16(types) & 2) == 0, "GetStringTypeW upper flag");
    CHECK((rd16(types + 2) & 2) != 0 && (rd16(types + 2) & 0x100) != 0, "GetStringTypeW lower/alpha");
    CHECK((rd16(types + 6) & 8) != 0 && (rd16(types + 6) & 0x40) != 0, "GetStringTypeW space");
    put_wide(dst, "abc");
    {
        uint32_t s2 = T_stack + 0x7d00u;
        put_wide(s2, "ABC");
        CHECK(T6(hle_kernel32_CompareStringW, 0x409, 1, dst, 3, s2, 3) == 2, "CompareStringW ignore case");
        CHECK(T6(hle_kernel32_CompareStringW, 0x409, 0, dst, 3, s2, 3) == 3, "CompareStringW case sensitive");
        put_wide(s2, "abd");
        CHECK(T6(hle_kernel32_CompareStringW, 0x409, 0, dst, 3, s2, 3) == 1, "CompareStringW less");
    }
}

static void test_locale_info(void)
{
    uint32_t out = T_stack + 0x7e00u;
    CHECK(T0(hle_kernel32_GetUserDefaultLCID) == 0x409, "GetUserDefaultLCID");
    CHECK(T2(hle_kernel32_IsValidLocale, 0x409, 2) == 1, "IsValidLocale en-US");
    CHECK(T2(hle_kernel32_IsValidLocale, 0x999, 2) == 0, "IsValidLocale invalid");
    CHECK(T4(hle_kernel32_GetLocaleInfoW, 0x409, 0x59, out, 64) > 1 && wide_eq(out, "en"),
          "GetLocaleInfoW SISO639LANGNAME");
    CHECK(T4(hle_kernel32_GetLocaleInfoW, 0x409, 0xe, out, 64) > 1 && wide_eq(out, "."),
          "GetLocaleInfoW SDEcimal");
    CHECK(T4(hle_kernel32_GetLocaleInfoW, 0x409, 0x2a, out, 64) > 1 && wide_eq(out, "Sunday"),
          "GetLocaleInfoW day name");
    CHECK(T4(hle_kernel32_GetLocaleInfoW, 0x409, 0x1, out, 64) > 1 && wide_eq(out, "0409"),
          "GetLocaleInfoW ILANGUAGE");
    CHECK(T4(hle_kernel32_GetLocaleInfoA, 0x409, 0xe, out, 64) == 2 && rd8(out) == '.' && rd8(out + 1) == 0,
          "GetLocaleInfoA SDEcimal");
    CHECK(T4(hle_kernel32_GetLocaleInfoA, 0x409, 0x1004, out, 64) == 5 && rd8(out) == '1' &&
          rd8(out + 3) == '2', "GetLocaleInfoA ANSI code page");
    CHECK(T4(hle_kernel32_GetLocaleInfoW, 0x409, 0x59, 0, 0) == 3, "GetLocaleInfoW size query");
    CHECK(T4(hle_kernel32_GetLocaleInfoW, 0x409, 0x59, out, 1) == 0, "GetLocaleInfoW too small");
    CHECK(hle_error_get() == 122, "GetLocaleInfoW too small error %u", (unsigned)hle_error_get());
}

static void test_datetime(void)
{
    uint32_t st = T_stack + 0x7f00u, out = T_stack + 0x8000u;
    static const uint16_t time_words[8] = {2026, 12, 3, 23, 15, 4, 5, 0};
    for (int i = 0; i < 8; i++) {
        wr16(st + 2u * (uint32_t)i, time_words[i]);
    }
    CHECK(T6(hle_kernel32_GetDateFormatW, 0x409, 0, st, 0, out, 64) == 11 &&
          wide_eq(out, "12/23/2026"), "GetDateFormatW short");
    CHECK(T6(hle_kernel32_GetDateFormatW, 0x409, 2, st, 0, out, 64) == 29 &&
          wide_eq(out, "Wednesday, December 23, 2026"), "GetDateFormatW long");
    CHECK(T6(hle_kernel32_GetTimeFormatW, 0x409, 0, st, 0, out, 64) == 11 &&
          wide_eq(out, "3:04:05 PM"), "GetTimeFormatW default");
    CHECK(T6(hle_kernel32_GetTimeFormatW, 0x409, 8, st, 0, out, 64) == 9 &&
          wide_eq(out, "15:04:05"), "GetTimeFormatW 24h");
}

int main(void)
{
    T_begin();
    test_cp();
    test_multibyte();
    test_wide();
    test_mapping();
    test_locale_info();
    test_datetime();
    T_end();
    return T_report("test_k32_locale");
}
