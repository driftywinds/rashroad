/* The pure parts of the multiplayer dialog (net_dialog.c): validation, UTF-8 text fields, settings
 * value encoding and the list of games. Shared with tests/net_ui (test_net_ui.c),
 * which links this file alone: no guest memory, no GDI, no transport. */
#include "net_dialog.h"
#include "../platform/net.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ---- UTF-8 ----------------------------------------------------------------------------- */

int rr_netui_valid_utf8(const char *s, size_t n)
{
    const unsigned char *p = (const unsigned char *)s;
    size_t i = 0;
    while (i < n) {
        unsigned c = p[i];
        size_t need, k;
        unsigned long cp;
        if (c < 0x80u) {
            i++;
            continue;
        } else if (c >= 0xc2u && c <= 0xdfu) {
            need = 1;
            cp = c & 0x1fu;
        } else if (c >= 0xe0u && c <= 0xefu) {
            need = 2;
            cp = c & 0x0fu;
        } else if (c >= 0xf0u && c <= 0xf4u) {
            need = 3;
            cp = c & 0x07u;
        } else {
            return 0;
        }
        if (i + need >= n) {
            return 0; /* cut inside a character */
        }
        for (k = 1; k <= need; k++) {
            if ((p[i + k] & 0xc0u) != 0x80u) {
                return 0;
            }
            cp = (cp << 6) | (p[i + k] & 0x3fu);
        }
        if ((need == 2 && cp < 0x800u) || (need == 3 && cp < 0x10000u) || cp > 0x10ffffu
            || (cp >= 0xd800u && cp <= 0xdfffu)) {
            return 0; /* overlong, surrogate or out of range */
        }
        i += need + 1;
    }
    return 1;
}

/* Bytes of the UTF-8 character that lead byte c starts, 0 when c cannot start one. */
static size_t lead_len(unsigned c)
{
    return c >= 0xc2u && c <= 0xdfu ? 2u : c >= 0xe0u && c <= 0xefu ? 3u : c >= 0xf0u && c <= 0xf4u ? 4u : 0u;
}

/* Start of the UTF-8 character that ends at end (0 < end <= strlen). */
static size_t char_start(const char *s, size_t end)
{
    size_t k = end;
    while (k > 0 && end - k < 3 && ((unsigned char)s[k - 1] & 0xc0u) == 0x80u) {
        k--;
    }
    return k > 0 ? k - 1 : 0;
}

/* The start of a character at the end of s[0..n) whose bytes are still coming, or n when the text
 * does not end inside a character. The field being typed in can therefore hold the first bytes of
 * the character the keyboard is sending, and never anything else that is not valid UTF-8. */
static size_t pending_start(const char *s, size_t n)
{
    size_t k = n;
    size_t need;
    if (n == 0) {
        return n;
    }
    while (k > 0 && n - k < 3 && ((unsigned char)s[k - 1] & 0xc0u) == 0x80u) {
        k--;
    }
    if (k == 0) {
        return n;
    }
    need = lead_len((unsigned char)s[k - 1]);
    return need && n - (k - 1) < need ? k - 1 : n;
}

/* One byte typed into a field of the text "the text from the platform": bytes below 0x80 are typed
 * at once; the bytes of a longer character are taken while it completes and all of it is dropped
 * when it turns out not to be valid UTF-8. A character is never cut: neither at its end nor by the
 * field's byte limit. 0x08 removes the character (complete or still incomplete) at the end.
 * Returns 1 when the text changed. */
int rr_netui_type(char *buf, size_t max, int ch)
{
    size_t n = strlen(buf);
    size_t pend = pending_start(buf, n);
    unsigned c;
    size_t need;
    int dropped = 0;

    if (ch == 0x08) {
        if (n == 0) {
            return 0;
        }
        buf[pend < n ? pend : char_start(buf, n)] = 0;
        return 1;
    }
    c = (unsigned)ch & 0xffu;
    if (pend < n) {
        if ((c & 0xc0u) == 0x80u) {
            if (n + 1 > max) { /* the whole character was checked when it started: not reached */
                buf[pend] = 0;
                return 1;
            }
            buf[n] = (char)c;
            buf[n + 1] = 0;
            need = lead_len((unsigned char)buf[pend]);
            if (n + 1 - pend >= need && !rr_netui_valid_utf8(buf + pend, need)) {
                buf[pend] = 0; /* overlong form, surrogate or above U+10FFFF: not what was meant */
            }
            return 1;
        }
        buf[pend] = 0; /* not a continuation byte: the half-typed character is given up */
        n = pend;
        dropped = 1;
    }
    if (c < 0x80u) {
        if (c < 0x20u || c == 0x7fu || n + 1 > max) {
            return dropped; /* control characters are not part of a field */
        }
        buf[n] = (char)c;
        buf[n + 1] = 0;
        return 1;
    }
    need = lead_len(c);
    if (need == 0 || n + need > max) {
        return dropped; /* stray continuation byte, impossible lead, or the character does not fit whole */
    }
    buf[n] = (char)c;
    buf[n + 1] = 0;
    return 1;
}

/* ---- fields and settings values -------------------------------------------------------- */

void rr_netui_trim(char *s)
{
    size_t n = strlen(s), a = 0;
    while (n > 0 && s[n - 1] == ' ') {
        s[--n] = 0;
    }
    while (s[a] == ' ') {
        a++;
    }
    if (a > 0) {
        memmove(s, s + a, n - a + 1);
    }
}

/* Settings file lines: key=value, the value %XX-escaped (A-Z a-z 0-9 . _ - as they are, every other
 * byte as %XX, spaces too). A password with '=', '%' or newlines therefore survives unchanged and
 * the file stays one line per setting. */
static int plain_byte(unsigned c)
{
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '.' || c == '_'
           || c == '-';
}

size_t rr_netui_escape(const char *in, char *out, size_t cap)
{
    static const char hex[] = "0123456789ABCDEF";
    size_t n = 0;
    const unsigned char *p = (const unsigned char *)(in ? in : "");
    if (!out || cap == 0) {
        return 0;
    }
    for (; *p; p++) {
        if (plain_byte(*p)) {
            if (n + 1 >= cap) {
                break;
            }
            out[n++] = (char)*p;
        } else {
            if (n + 3 >= cap) {
                break;
            }
            out[n++] = '%';
            out[n++] = hex[*p >> 4];
            out[n++] = hex[*p & 15];
        }
    }
    out[n] = 0;
    return n;
}

static int hexval(char c)
{
    return c >= '0' && c <= '9' ? c - '0' : c >= 'A' && c <= 'F' ? c - 'A' + 10 : c >= 'a' && c <= 'f' ? c - 'a' + 10 : -1;
}

int rr_netui_unescape(const char *in, char *out, size_t cap)
{
    size_t n = 0;
    if (!in || !out || cap == 0) {
        return 0;
    }
    while (*in) {
        unsigned v = (unsigned char)*in++;
        if (v == '%') {
            int hi, lo;
            /* a % at the very end of the text is not an escape: in[1] past the terminator is not read */
            if (in[0] == 0) {
                return 0;
            }
            hi = hexval(in[0]);
            lo = in[1] == 0 ? -1 : hexval(in[1]);
            if (hi < 0 || lo < 0) {
                return 0;
            }
            v = (unsigned)((hi << 4) | lo);
            in += 2;
        }
        if (n + 1 >= cap) {
            return 0;
        }
        out[n++] = (char)v;
    }
    out[n] = 0;
    return 1;
}

/* relay/PROTOCOL.md: a name is 1..32 bytes of UTF-8 without control characters. */
int rr_netui_valid_name(const char *s)
{
    size_t n = strlen(s), i;
    if (n < 1 || n > 32 || !rr_netui_valid_utf8(s, n)) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        unsigned char c = (unsigned char)s[i];
        if (c < 0x20u || c == 0x7fu) {
            return 0;
        }
    }
    return 1;
}

void rr_netui_code_make(const uint8_t random[RR_NET_CODE_LEN], char out[RR_NET_CODE_LEN + 1])
{
    static const char set[] = "ABCDEFGHJKMNPQRSTUVWXYZ23456789"; /* no I, L, O, 0, 1 */
    int i;
    for (i = 0; i < RR_NET_CODE_LEN; i++) {
        out[i] = set[random[i] % (sizeof set - 1)];
    }
    out[i] = 0;
}

int rr_netui_code_type(char code[RR_NET_CODE_LEN + 1], int ch)
{
    size_t n = strlen(code);
    if (ch == 0x08) {
        if (n > 0) {
            code[n - 1] = 0;
        }
        return n > 0;
    }
    if (ch >= 'a' && ch <= 'z') {
        ch -= 'a' - 'A';
    }
    if (n >= RR_NET_CODE_LEN || !((ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9'))) {
        return 0;
    }
    code[n] = (char)ch;
    code[n + 1] = 0;
    return 1;
}

/* The form platform/net.c's rr_net_parse_hostport takes: "host", "host:port" (1..65535) or
 * "[v6]" / "[v6]:port". A bare IPv6 address needs its brackets, as there. */
int rr_netui_valid_server(const char *s)
{
    const char *colon, *p, *open, *close;
    unsigned long port = 0;
    size_t n;
    if (!s) {
        return 0;
    }
    n = strlen(s);
    if (n == 0 || n > 255 || strchr(s, ' ') || strchr(s, '\t') || strchr(s, '/') || strchr(s, '@')
        || !rr_netui_valid_utf8(s, n)) {
        return 0;
    }
    open = strchr(s, '[');
    if (open) {
        if (open != s) {
            return 0;
        }
        close = strchr(s, ']');
        if (!close || close == s + 1) {
            return 0;
        }
        if (close[1] == 0) {
            return 1; /* [v6] */
        }
        if (close[1] != ':') {
            return 0;
        }
        colon = close + 1;
    } else {
        const char *first = strchr(s, ':');
        size_t hl;
        if (first && first != strrchr(s, ':')) {
            return 0; /* a bare IPv6 address needs brackets */
        }
        colon = first;
        hl = colon ? (size_t)(colon - s) : n;
        if (hl == 0) {
            return 0;
        }
    }
    if (!colon) {
        return 1;
    }
    p = colon + 1;
    if (!*p) {
        return 0;
    }
    for (; *p; p++) {
        if (*p < '0' || *p > '9') {
            return 0;
        }
        port = port * 10u + (unsigned long)(*p - '0');
        if (port > 65535u) {
            return 0;
        }
    }
    return port != 0;
}

/* 1 when Connect may be used: the server and the name are valid once blanks at both ends are gone. */
int rr_netui_connectable(const char *server, const char *name)
{
    char t[260];
    char u[40];
    snprintf(t, sizeof t, "%s", server ? server : "");
    snprintf(u, sizeof u, "%s", name ? name : "");
    rr_netui_trim(t);
    rr_netui_trim(u);
    return t[0] && rr_netui_valid_server(t) && rr_netui_valid_name(u);
}

/* ---- the list of games ------------------------------------------------------------------ */

static void game_remove(RrNetGame *list, int *n, int i)
{
    memmove(&list[i], &list[i + 1], (size_t)(*n - i - 1) * sizeof *list);
    (*n)--;
}

void rr_netui_game_seen(RrNetGame *list, int *n, const uint8_t rec[57], uint32_t ip, uint32_t now)
{
    int i;
    for (i = 0; i < *n && list[i].ip != ip; i++) {
    }
    if (rec[18] == 3) {
        if (i < *n) {
            game_remove(list, n, i);
        }
        return;
    }
    if (i == *n) {
        if (*n == RR_NET_GAMES_MAX) {
            return;
        }
        (*n)++;
    }
    list[i].ip = ip;
    list[i].seen = now;
    memcpy(list[i].rec, rec, sizeof list[i].rec);
    list[i].rec[4] = (uint8_t)(ip >> 24);
    list[i].rec[5] = (uint8_t)(ip >> 16);
    list[i].rec[6] = (uint8_t)(ip >> 8);
    list[i].rec[7] = (uint8_t)ip;
}

void rr_netui_games_expire(RrNetGame *list, int *n, uint32_t now)
{
    int i;
    for (i = *n; i-- > 0;) {
        if (now - list[i].seen > RR_NET_GAME_LIFE_MS) {
            game_remove(list, n, i);
        }
    }
}

int rr_netui_game_open(const RrNetGame *g)
{
    return g->rec[18] == 0 && g->rec[17] > 0;
}

/* ---- text shown in a box -------------------------------------------------------------------- */

/* At most max bytes of s from byte pos, cut at a character boundary. */
size_t rr_netui_slice(const char *s, size_t pos, size_t max, char *out, size_t cap)
{
    size_t n = strlen(s), len = 0;
    if (pos > n) {
        pos = n;
    }
    while (pos + len < n) {
        size_t l = lead_len((unsigned char)s[pos + len]);
        if (l == 0) {
            l = 1; /* not valid UTF-8: one byte at a time, the box clips what does not fit */
        }
        if (len + l > max || len + l + 1 > cap) {
            break;
        }
        len += l;
    }
    if (len > n - pos) {
        len = n - pos;
    }
    memcpy(out, s + pos, len);
    out[len] = 0;
    return len;
}

/* The last at most max bytes of s, whole characters (what a field being typed in shows). */
void rr_netui_tail(const char *s, size_t max, char *out, size_t cap)
{
    size_t n = strlen(s), pos, used = 0;
    if (cap == 0) {
        return;
    }
    if (max + 1 > cap) {
        max = cap - 1;
    }
    if (n <= max) {
        snprintf(out, cap, "%s", s);
        return;
    }
    pos = n;
    while (pos > 0) {
        size_t k = char_start(s, pos);
        if (k == pos) {
            break;
        }
        if (used + (pos - k) > max) {
            break;
        }
        used += pos - k;
        pos = k;
    }
    snprintf(out, cap, "%s", s + pos);
}
