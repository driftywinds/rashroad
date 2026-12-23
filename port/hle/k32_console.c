/* Portable kernel32 console and serial-port entry points. Console handles are
 * the standard pseudo handles; there are no serial devices, so comm calls fail
 * with ERROR_INVALID_HANDLE unless they only parse a DCB. */
#include "k32_internal.h"

#define ERROR_INVALID_HANDLE 6u
#define ERROR_INVALID_PARAMETER 87u

static int std_kind(uint32_t h)
{
    if (h == 0xfffffff6u) {
        return 0;
    }
    if (h == 0xfffffff5u) {
        return 1;
    }
    if (h == 0xfffffff4u) {
        return 2;
    }
    return -1;
}

void hle_kernel32_GetConsoleMode(Cpu *c)
{
    uint32_t h = karg(c, 0), out = karg(c, 1);
    int kind = std_kind(h);
    if (kind < 0 || !krange(out, 4)) {
        kerrset(kind < 0 ? ERROR_INVALID_HANDLE : ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 2);
        return;
    }
    wr32(out, kind == 0 ? 0x7u : 0x3u);
    hle_ret(c, 1, 2);
}

void hle_kernel32_ReadConsoleW(Cpu *c)
{
    uint32_t h = karg(c, 0), buf = karg(c, 1), nchars = karg(c, 2);
    uint32_t outn = karg(c, 3), ctrl = karg(c, 4);
    char line[4096];
    uint16_t wbuf[4096];
    uint32_t len;
    if (h != 0xfffffff6u) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 5);
        return;
    }
    if (ctrl != 0) {
        hle_log("ReadConsoleW input control %08x", (unsigned)ctrl);
        hle_abort("ReadConsoleW input control unsupported");
    }
    if (!krange(buf, (size_t)nchars * 2u) || (outn && !krange(outn, 4))) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    if (!fgets(line, sizeof line, stdin)) {
        if (outn) {
            wr32(outn, 0);
        }
        hle_ret(c, 1, 5);
        return;
    }
    len = hle_utf8_to_utf16(line, wbuf, 4096);
    if (len > nchars) {
        len = nchars;
    }
    for (uint32_t i = 0; i < len; i++) {
        wr16(buf + 2u * i, wbuf[i]);
    }
    if (outn) {
        wr32(outn, len);
    }
    hle_ret(c, 1, 5);
}

void hle_kernel32_WriteConsoleW(Cpu *c)
{
    uint32_t h = karg(c, 0), buf = karg(c, 1), nchars = karg(c, 2);
    uint32_t outn = karg(c, 3), reserved = karg(c, 4);
    int kind = std_kind(h);
    uint16_t *wbuf;
    char *u8;
    size_t need;
    if (kind != 1 && kind != 2) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 5);
        return;
    }
    if (reserved != 0) {
        hle_log("WriteConsoleW reserved %08x", (unsigned)reserved);
        hle_abort("WriteConsoleW reserved parameter unsupported");
    }
    if (!krange(buf, (size_t)nchars * 2u) || (outn && !krange(outn, 4))) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    wbuf = (uint16_t *)malloc(((size_t)nchars + 1) * 2u);
    if (!wbuf) {
        kerrset(8);
        hle_ret(c, 0, 5);
        return;
    }
    for (uint32_t i = 0; i < nchars; i++) {
        wbuf[i] = rd16(buf + 2u * i);
    }
    wbuf[nchars] = 0;
    need = hle_utf16_to_utf8(wbuf, nchars, NULL, 0);
    u8 = (char *)malloc(need + 1);
    if (!u8) {
        free(wbuf);
        kerrset(8);
        hle_ret(c, 0, 5);
        return;
    }
    hle_utf16_to_utf8(wbuf, nchars, u8, need + 1);
    fwrite(u8, 1, need, kind == 1 ? stdout : stderr);
    fflush(kind == 1 ? stdout : stderr);
    if (outn) {
        wr32(outn, nchars);
    }
    free(u8);
    free(wbuf);
    hle_ret(c, 1, 5);
}

void hle_kernel32_SetConsoleCtrlHandler(Cpu *c)
{
    uint32_t handler = karg(c, 0), add = karg(c, 1);
    (void)handler;
    (void)add;
    /* Ctrl+C/Ctrl+Break delivery is not emulated; registration is accepted. */
    hle_ret(c, 1, 2);
}

void hle_kernel32_SetupComm(Cpu *c)
{
    kerrset(ERROR_INVALID_HANDLE);
    hle_ret(c, 0, 3);
}

void hle_kernel32_GetCommState(Cpu *c)
{
    kerrset(ERROR_INVALID_HANDLE);
    hle_ret(c, 0, 2);
}

void hle_kernel32_SetCommState(Cpu *c)
{
    kerrset(ERROR_INVALID_HANDLE);
    hle_ret(c, 0, 2);
}

void hle_kernel32_SetCommTimeouts(Cpu *c)
{
    kerrset(ERROR_INVALID_HANDLE);
    hle_ret(c, 0, 2);
}

void hle_kernel32_SetCommMask(Cpu *c)
{
    kerrset(ERROR_INVALID_HANDLE);
    hle_ret(c, 0, 2);
}

void hle_kernel32_BuildCommDCBA(Cpu *c)
{
    uint32_t strp = karg(c, 0), dcb = karg(c, 1);
    char *s = k32_adup_u8(strp, 1024);
    uint32_t baud = 9600;
    if (!s || !krange(dcb, 28)) {
        free(s);
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 2);
        return;
    }
    for (char *p = s; *p; p++) {
        if ((p[0] == 'b' || p[0] == 'B') && (p[1] == 'a' || p[1] == 'A') &&
            (p[2] == 'u' || p[2] == 'U') && (p[3] == 'd' || p[3] == 'D') && p[4] == '=') {
            baud = (uint32_t)strtoul(p + 5, NULL, 10);
            break;
        }
    }
    free(s);
    memset(g_mem + dcb, 0, 28);
    wr32(dcb, 28);
    wr32(dcb + 4, baud);
    wr32(dcb + 8, 1);                   /* fBinary */
    wr8(dcb + 18, 8);                   /* ByteSize */
    wr8(dcb + 19, 0);                   /* Parity */
    wr8(dcb + 20, 0);                   /* StopBits */
    hle_ret(c, 1, 2);
}
