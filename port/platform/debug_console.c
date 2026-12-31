/* Live debug console for PC test runs; see debug_console.h. One thread, TCP 127.0.0.1:RR_DEBUG_PORT,
 * one command per line in, one JSON object per line out. It never takes the guest lock. */
#include "debug_console.h"
#include "video.h"
#include "net.h"
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#if defined(_WIN32) && !defined(__ANDROID__)
#define RR_DBG_CONSOLE 1
#else
#define RR_DBG_CONSOLE 0
#endif

#if !RR_DBG_CONSOLE

void rr_debug_console_start(void) {}
int rr_debug_console_active(void) { return 0; }
void rr_dbg_note_present(void) {}
void rr_dbg_note_pump(void) {}
void rr_dbg_note_text(const char *s, int n) { (void)s; (void)n; }
void rr_dbg_note_log(const char *line) { (void)line; }
void rr_dbg_dialog_enter(void) {}
void rr_dbg_dialog_leave(void) {}
void rr_dbg_note_packet(int dir, uint16_t local_port, const uint8_t *p, int len)
{
    (void)dir, (void)local_port, (void)p, (void)len;
}
void rr_dbg_note_drop(const char *rule) { (void)rule; }

#else

#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include "../hle/hle.h"
#include "../runtime/mem.h"

extern uint8_t *g_mem;

typedef struct {
    unsigned long owner;
    int recursion;
    int lock_count;
    unsigned long long held_ns;
} RrLockInfo;
void rr_lock_info(RrLockInfo *out); /* runtime/dispatch.c */
int rr_dbg_cpus(void **out, uint32_t *tops, int max); /* runtime/sampler.c */
int rr_dbg_guest_stack(const void *cpu, uint32_t top, uint32_t *out, int max);

#define MAXCLIENT 4
#define TEXTS 16
#define LOGLINES 256
#define LOGLEN 160
#define PKTS 64
#define DROPS 16
#define WATCHES 32
#define TXT 128

static int g_active;
static volatile LONG g_stop;
static SOCKET g_listen = INVALID_SOCKET;
static SOCKET g_client[MAXCLIENT];
static CRITICAL_SECTION g_lock; /* protects rings below (note hooks run on other threads) */
static uint64_t g_start_ms;
static volatile LONG64 g_last_present_ms, g_last_pump_ms;
static volatile LONG64 g_present_count, g_fps_count, g_fps_win_ms;
static volatile LONG g_fps;
static char g_texts[TEXTS][TXT];
static int g_text_n, g_text_cur;
static char g_logs[LOGLINES][LOGLEN];
static int g_log_n, g_log_cur;
static int g_dialog_n;
static int g_netlog = 1;
static uint32_t g_pkt_in[256], g_pkt_out[256];
static struct { int dir; uint16_t port; int len; uint8_t head[24]; } g_pkts[PKTS];
static int g_pkt_n, g_pkt_cur;
static struct { char rule[48]; unsigned n; } g_drops[DROPS];
static unsigned g_drop_n;
static struct { uint32_t addr, old; int used; } g_watches[WATCHES];
static int g_hang_reported;
static uint64_t g_hang_since_ms;

static uint64_t now_ms(void) { return (uint64_t)GetTickCount64(); }
static DWORD WINAPI console_main(LPVOID arg);

void rr_debug_console_start(void)
{
    const char *env = getenv("RR_DEBUG_PORT");
    int port;
    WSADATA wsa;
    struct sockaddr_in sa;
    unsigned char loop = 1;
    if (g_active) {
        return;
    }
    if (!env || !*env) {
        return;
    }
    port = atoi(env);
    if (port <= 0 || port > 65535) {
        fprintf(stderr, "[dbg] RR_DEBUG_PORT=%s is not a port\n", env);
        return;
    }
    InitializeCriticalSection(&g_lock);
    if (WSAStartup(0x0202, &wsa) != 0) {
        return;
    }
    g_listen = socket(AF_INET, SOCK_STREAM, 0);
    if (g_listen == INVALID_SOCKET) {
        return;
    }
    setsockopt(g_listen, SOL_SOCKET, SO_REUSEADDR, (const char *)&loop, sizeof loop);
    memset(&sa, 0, sizeof sa);
    sa.sin_family = AF_INET;
    sa.sin_port = htons((unsigned short)port);
    sa.sin_addr.s_addr = htonl(INADDR_LOOPBACK); /* 127.0.0.1 only */
    if (bind(g_listen, (struct sockaddr *)&sa, sizeof sa) != 0 || listen(g_listen, 4) != 0) {
        fprintf(stderr, "[dbg] cannot listen on 127.0.0.1:%d (WSA %d)\n", port, WSAGetLastError());
        closesocket(g_listen);
        g_listen = INVALID_SOCKET;
        return;
    }
    g_start_ms = now_ms();
    g_last_present_ms = g_last_pump_ms = (LONG64)g_start_ms;
    g_fps_win_ms = (LONG64)g_start_ms;
    g_active = 1;
    {
        HANDLE h = CreateThread(NULL, 0, console_main, NULL, 0, NULL);
        if (!h) {
            g_active = 0;
            closesocket(g_listen);
            g_listen = INVALID_SOCKET;
            return;
        }
        CloseHandle(h);
    }
    fprintf(stderr, "[dbg] console listening on 127.0.0.1:%d\n", port);
}

int rr_debug_console_active(void) { return g_active; }

/* ---- hooks (any thread) ---- */
void rr_dbg_note_present(void)
{
    uint64_t t = now_ms();
    if (!g_active) {
        return;
    }
    g_last_present_ms = (LONG64)t;
    g_present_count++;
    g_fps_count++;
    if (t - (uint64_t)g_fps_win_ms >= 1000) {
        g_fps = (LONG)((g_fps_count * 1000) / (LONG64)(t - (uint64_t)g_fps_win_ms));
        g_fps_count = 0;
        g_fps_win_ms = (LONG64)t;
    }
    if (g_hang_reported && t - g_hang_since_ms > 1000) {
        g_hang_reported = 0;
    }
}

void rr_dbg_note_pump(void)
{
    if (g_active) {
        g_last_pump_ms = (LONG64)now_ms();
    }
}

void rr_dbg_note_text(const char *s, int n)
{
    if (!g_active || !s || !*s) {
        return;
    }
    EnterCriticalSection(&g_lock);
    if (n < 0) {
        n = (int)strlen(s);
    }
    if (n >= TXT) {
        n = TXT - 1;
    }
    memcpy(g_texts[g_text_cur], s, (size_t)n);
    g_texts[g_text_cur][n] = 0;
    g_text_cur = (g_text_cur + 1) % TEXTS;
    if (g_text_n < TEXTS) {
        g_text_n++;
    }
    LeaveCriticalSection(&g_lock);
}

void rr_dbg_note_log(const char *line)
{
    int n;
    if (!g_active || !line) {
        return;
    }
    EnterCriticalSection(&g_lock);
    n = (int)strlen(line);
    if (n >= LOGLEN) {
        n = LOGLEN - 1;
    }
    memcpy(g_logs[g_log_cur], line, (size_t)n);
    g_logs[g_log_cur][n] = 0;
    g_log_cur = (g_log_cur + 1) % LOGLINES;
    if (g_log_n < LOGLINES) {
        g_log_n++;
    }
    LeaveCriticalSection(&g_lock);
}

void rr_dbg_dialog_enter(void) { InterlockedIncrement((LONG *)&g_dialog_n); }
void rr_dbg_dialog_leave(void) { InterlockedDecrement((LONG *)&g_dialog_n); }

void rr_dbg_note_packet(int dir, uint16_t local_port, const uint8_t *p, int len)
{
    if (!g_active || !p || len <= 0) {
        return;
    }
    if (dir) {
        g_pkt_out[p[0]]++;
    } else {
        g_pkt_in[p[0]]++;
    }
    if (g_netlog) {
        EnterCriticalSection(&g_lock);
        g_pkts[g_pkt_cur].dir = dir;
        g_pkts[g_pkt_cur].port = local_port;
        g_pkts[g_pkt_cur].len = len;
        memcpy(g_pkts[g_pkt_cur].head, p, (size_t)(len < 24 ? len : 24));
        g_pkt_cur = (g_pkt_cur + 1) % PKTS;
        if (g_pkt_n < PKTS) {
            g_pkt_n++;
        }
        LeaveCriticalSection(&g_lock);
    }
}

void rr_dbg_note_drop(const char *rule)
{
    unsigned i;
    if (!g_active) {
        return;
    }
    EnterCriticalSection(&g_lock);
    for (i = 0; i < DROPS && i < g_drop_n; i++) {
        if (strcmp(g_drops[i].rule, rule ? rule : "?") == 0) {
            g_drops[i].n++;
            LeaveCriticalSection(&g_lock);
            return;
        }
    }
    if (g_drop_n < DROPS) {
        snprintf(g_drops[g_drop_n].rule, sizeof g_drops[g_drop_n].rule, "%s", rule ? rule : "?");
        g_drops[g_drop_n].n = 1;
        g_drop_n++;
    }
    LeaveCriticalSection(&g_lock);
}

/* ---- JSON helpers ---- */
typedef struct {
    char *buf;
    size_t cap, len;
} Out;

static void o_printf(Out *o, const char *fmt, ...)
{
    va_list ap;
    if (o->len + 1 >= o->cap) {
        return;
    }
    va_start(ap, fmt);
    vsnprintf(o->buf + o->len, o->cap - o->len, fmt, ap);
    va_end(ap);
    o->len = strlen(o->buf);
}

static void o_str(Out *o, const char *s)
{
    o_printf(o, "\"");
    for (; s && *s; s++) {
        unsigned char c = (unsigned char)*s;
        if (c == '"' || c == '\\') {
            o_printf(o, "\\%c", c);
        } else if (c < 0x20 || c >= 0x7f) {
            o_printf(o, "\\u%04x", c);
        } else {
            o_printf(o, "%c", c);
        }
    }
    o_printf(o, "\"");
}

static void send_client(SOCKET c, const char *line)
{
    size_t n = strlen(line), off = 0;
    if (c == INVALID_SOCKET) {
        return;
    }
    while (off < n) {
        int r = send(c, line + off, (int)(n - off), 0);
        if (r <= 0) {
            break;
        }
        off += (size_t)r;
    }
}

static void broadcast(const char *line)
{
    int i;
    for (i = 0; i < MAXCLIENT; i++) {
        if (g_client[i] != INVALID_SOCKET) {
            send_client(g_client[i], line);
        }
    }
}

/* ---- thread stacks (guest CPUs from the sampler's bookkeeping) ---- */
static void threads_json(Out *o, int maxframes)
{
    void *cpus[16];
    uint32_t tops[16];
    int n = rr_dbg_cpus(cpus, tops, 16), i, k;
    o_printf(o, "\"threads\":[");
    for (i = 0; i < n; i++) {
        uint32_t st[24];
        int sn = rr_dbg_guest_stack(cpus[i], tops[i], st, 24);
        /* the guest eip is at st[0]? no: read via a tiny accessor below (first field of st is eip) */
        o_printf(o, "%s{\"name\":\"%s\",\"guest_eip\":\"%08x\",\"stack\":[", i ? "," : "", i == 0 ? "main" : "guest",
                 (unsigned)st[0]);
        for (k = 1; k < sn && k <= maxframes; k++) {
            o_printf(o, "%s\"%08x\"", k > 1 ? "," : "", (unsigned)st[k]);
        }
        o_printf(o, "]}");
    }
    o_printf(o, "]");
}

static void lock_json(Out *o, int *locked, char *owner_txt, size_t cap)
{
    RrLockInfo li;
    memset(&li, 0, sizeof li);
    rr_lock_info(&li);
    *locked = li.owner != 0;
    snprintf(owner_txt, cap, "%lu", li.owner);
    o_printf(o, "\"lock\":{\"owner\":%lu,\"recursion\":%d,\"lock_count\":%d,\"held_ms\":%llu,\"locked\":%s}",
             li.owner, li.recursion, li.lock_count, li.held_ns / 1000000ull, li.owner ? "true" : "false");
}

static void hang_json(Out *o, const char *cmd)
{
    uint64_t t = now_ms();
    int lastp = (int)(t - (uint64_t)g_last_present_ms), lastu = (int)(t - (uint64_t)g_last_pump_ms);
    int locked;
    char owner[32];
    o_printf(o, "{\"ok\":true,\"cmd\":\"%s\",\"hung\":%s,\"present_age_ms\":%d,\"pump_age_ms\":%d,",
             cmd, (lastp > 2000 && lastu > 2000) ? "true" : "false", lastp, lastu);
    lock_json(o, &locked, owner, sizeof owner);
    o_printf(o, ",");
    threads_json(o, 12);
    o_printf(o, "}\n");
}

/* ---- state ---- */
static void state_json(Out *o)
{
    RrNetStatus st;
    RrNetPlayer pl[16];
    uint64_t t = now_ms();
    int np, i, locked;
    char owner[32];
    int lastp = (int)(t - (uint64_t)g_last_present_ms), lastu = (int)(t - (uint64_t)g_last_pump_ms);
    memset(&st, 0, sizeof st);
    rr_net_status(&st);
    np = rr_net_players(pl, 16);
    if (np < 0) {
        np = 0;
    }
    o_printf(o, "{\"ok\":true,\"cmd\":\"state\",\"uptime_ms\":%llu,\"present_age_ms\":%d,\"pump_age_ms\":%d,",
             (unsigned long long)(t - g_start_ms), lastp, lastu);
    o_printf(o, "\"present_count\":%lld,\"fps\":%ld,\"in_race\":%s,\"options_open\":%s,\"dialog_open\":%s,",
             (long long)g_present_count, (long)g_fps, rr_dbg_video_in_race() ? "true" : "false",
             rr_video_options_open() ? "true" : "false", g_dialog_n > 0 ? "true" : "false");
    lock_json(o, &locked, owner, sizeof owner);
    o_printf(o, ",\"hung\":%s,", (lastp > 2000 && lastu > 2000) ? "true" : "false");
    o_printf(o, "\"net\":{\"mode\":\"%s\",\"name\":", rr_net_mode() == RR_NET_RELAY ? "relay" : rr_net_mode() == RR_NET_LAN ? "lan" : "off");
    o_str(o, rr_net_name());
    o_printf(o, ",\"state\":%d,\"message\":", st.state);
    o_str(o, st.message);
    o_printf(o, ",\"ip\":\"%u.%u.%u.%u\",\"online\":%d,\"ping_ms\":%d,\"peers\":%d,\"players\":[",
             (unsigned)(st.ip >> 24), (unsigned)((st.ip >> 16) & 255), (unsigned)((st.ip >> 8) & 255), (unsigned)(st.ip & 255),
             st.online, st.ping_ms, np);
    for (i = 0; i < np && i < 16; i++) {
        o_printf(o, "%s{\"name\":", i ? "," : "");
        o_str(o, pl[i].name);
        o_printf(o, ",\"ip\":\"%u.%u.%u.%u\",\"state\":%d}", (unsigned)(pl[i].ip >> 24), (unsigned)((pl[i].ip >> 16) & 255),
                 (unsigned)((pl[i].ip >> 8) & 255), (unsigned)(pl[i].ip & 255), pl[i].state);
    }
    o_printf(o, "]},\"screen\":[");
    EnterCriticalSection(&g_lock);
    for (i = 0; i < g_text_n; i++) {
        int idx = (g_text_cur - g_text_n + i + TEXTS) % TEXTS;
        o_printf(o, "%s", i ? "," : "");
        o_str(o, g_texts[idx]);
    }
    LeaveCriticalSection(&g_lock);
    o_printf(o, "]}\n");
}

/* ---- memory ---- */
static int guest_read(uint32_t addr, void *buf, int len)
{
    if (len <= 0 || addr < 0x10000u || (uint64_t)addr + (uint64_t)len > 0xffffffffull) {
        return 0;
    }
    rr_mem_commit(addr, (uint32_t)len); /* makes an uncommitted page readable (zero) instead of faulting the console */
    memcpy(buf, g_mem + addr, (size_t)len);
    return 1;
}

static int guest_write32(uint32_t addr, uint32_t v)
{
    if (addr < 0x10000u || addr > 0xfffffffcu) {
        return 0;
    }
    rr_mem_commit(addr, 4);
    memcpy(g_mem + addr, &v, 4);
    return 1;
}

/* ---- net ---- */
static void net_json(Out *o)
{
    RrNetStatus st;
    int i, t;
    memset(&st, 0, sizeof st);
    rr_net_status(&st);
    o_printf(o, "{\"ok\":true,\"cmd\":\"net\",\"mode\":%d,\"state\":%d,\"online\":%d,\"ping_ms\":%d,\"netlog\":%s,\"in\":[",
             (int)rr_net_mode(), st.state, st.online, st.ping_ms, g_netlog ? "true" : "false");
    {
        int first = 1;
        for (t = 0; t < 256; t++) {
            if (g_pkt_in[t]) {
                o_printf(o, "%s{\"type\":%d,\"n\":%u}", first ? "" : ",", t, g_pkt_in[t]);
                first = 0;
            }
        }
    }
    o_printf(o, "],\"out\":[");
    {
        int first = 1;
        for (t = 0; t < 256; t++) {
            if (g_pkt_out[t]) {
                o_printf(o, "%s{\"type\":%d,\"n\":%u}", first ? "" : ",", t, g_pkt_out[t]);
                first = 0;
            }
        }
    }
    o_printf(o, "],\"drops\":[");
    for (i = 0; i < (int)g_drop_n; i++) {
        o_printf(o, "%s{\"rule\":", i ? "," : "");
        o_str(o, g_drops[i].rule);
        o_printf(o, ",\"n\":%u}", g_drops[i].n);
    }
    o_printf(o, "],\"packets\":[");
    EnterCriticalSection(&g_lock);
    for (i = 0; i < g_pkt_n; i++) {
        int k, idx = (g_pkt_cur - g_pkt_n + i + PKTS) % PKTS;
        o_printf(o, "%s{\"dir\":\"%s\",\"port\":%u,\"len\":%d,\"type\":%d,\"head\":\"", i ? "," : "",
                 g_pkts[idx].dir ? "out" : "in", g_pkts[idx].port, g_pkts[idx].len, g_pkts[idx].head[0]);
        for (k = 0; k < g_pkts[idx].len && k < 24; k++) {
            o_printf(o, "%02x", g_pkts[idx].head[k]);
        }
        o_printf(o, "\"}");
    }
    LeaveCriticalSection(&g_lock);
    o_printf(o, "]}\n");
}

/* ---- commands ---- */
static int keyname(const char *s, int *vk)
{
    struct { const char *n; int v; } names[] = { { "up", 0x26 }, { "down", 0x28 }, { "left", 0x25 }, { "right", 0x27 },
        { "enter", 0x0d }, { "return", 0x0d }, { "esc", 0x1b }, { "escape", 0x1b }, { "space", 0x20 },
        { "backspace", 0x08 }, { "tab", 0x09 } };
    size_t i;
    for (i = 0; i < sizeof names / sizeof names[0]; i++) {
        if (strcmp(s, names[i].n) == 0) {
            *vk = names[i].v;
            return 1;
        }
    }
    if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
        *vk = (int)strtol(s + 2, NULL, 16);
        return 1;
    }
    {
        char *end;
        long v = strtol(s, &end, 10);
        if (*s && *end == 0) {
            *vk = (int)v;
            return 1;
        }
    }
    return 0;
}

static void handle_line(SOCKET c, char *line)
{
    char cmd[32] = "", a1[256] = "", a2[256] = "", a3[256] = "";
    Out o;
    char out[16384];
    o.buf = out;
    o.cap = sizeof out;
    o.len = 0;
    out[0] = 0;
    {
        size_t n = strlen(line);
        while (n > 0 && (line[n - 1] == '\n' || line[n - 1] == '\r' || line[n - 1] == ' ')) {
            line[--n] = 0;
        }
    }
    sscanf(line, "%31s %255s %255s %255s", cmd, a1, a2, a3);
    if (cmd[0] == 0) {
        return;
    }
    if (strcmp(cmd, "help") == 0) {
        o_printf(&o, "{\"ok\":true,\"cmd\":\"help\",\"commands\":\"help state threads hang mem <addr> <len> mem32 <addr> [n] poke32 <addr> <v> watch <addr>|clear key <vk|name> [down|up] mouse move|down|up [x y|button] text <utf8> click <x> <y> shot <file> net netlog on|off log [n] racers quit\"}\n");
    } else if (strcmp(cmd, "state") == 0) {
        state_json(&o);
    } else if (strcmp(cmd, "threads") == 0) {
        o_printf(&o, "{\"ok\":true,\"cmd\":\"threads\",");
        threads_json(&o, 20);
        o_printf(&o, "}\n");
    } else if (strcmp(cmd, "hang") == 0) {
        hang_json(&o, "hang");
    } else if (strcmp(cmd, "mem") == 0) {
        uint32_t addr = (uint32_t)strtoul(a1, NULL, 16);
        int len = atoi(a2), i;
        unsigned char buf[512];
        if (len <= 0 || len > 256 || !guest_read(addr, buf, len)) {
            o_printf(&o, "{\"ok\":false,\"cmd\":\"mem\",\"error\":\"bad address or length (max 256)\"}\n");
        } else {
            o_printf(&o, "{\"ok\":true,\"cmd\":\"mem\",\"addr\":\"%08x\",\"hex\":\"", addr);
            for (i = 0; i < len; i++) {
                o_printf(&o, "%02x", buf[i]);
            }
            o_printf(&o, "\"}\n");
        }
    } else if (strcmp(cmd, "mem32") == 0) {
        uint32_t addr = (uint32_t)strtoul(a1, NULL, 16);
        int n = *a2 ? atoi(a2) : 1, i;
        if (n <= 0 || n > 64) {
            n = 1;
        }
        o_printf(&o, "{\"ok\":true,\"cmd\":\"mem32\",\"addr\":\"%08x\",\"values\":[", addr);
        for (i = 0; i < n; i++) {
            unsigned char b[4];
            uint32_t v = 0;
            if (guest_read(addr + 4u * (uint32_t)i, b, 4)) {
                memcpy(&v, b, 4);
            }
            o_printf(&o, "%s%u", i ? "," : "", v);
        }
        o_printf(&o, "]}\n");
    } else if (strcmp(cmd, "poke32") == 0) {
        uint32_t addr = (uint32_t)strtoul(a1, NULL, 16), v = (uint32_t)strtoul(a2, NULL, 16);
        o_printf(&o, "{\"ok\":%s,\"cmd\":\"poke32\",\"addr\":\"%08x\",\"value\":%u}\n", guest_write32(addr, v) ? "true" : "false", addr, v);
    } else if (strcmp(cmd, "watch") == 0) {
        int i, hit = -1, same = -1;
        if (strcmp(a1, "clear") == 0) {
            for (i = 0; i < WATCHES; i++) {
                g_watches[i].used = 0;
            }
            o_printf(&o, "{\"ok\":true,\"cmd\":\"watch\",\"cleared\":true}\n");
        } else if (a1[0]) {
            uint32_t addr = (uint32_t)strtoul(a1, NULL, 16), v = 0;
            unsigned char b[4];
            for (i = 0; i < WATCHES; i++) {
                if (g_watches[i].used && g_watches[i].addr == addr) {
                    same = i;
                } else if (!g_watches[i].used && hit < 0) {
                    hit = i;
                }
            }
            if (same >= 0) {
                o_printf(&o, "{\"ok\":true,\"cmd\":\"watch\",\"addr\":\"%08x\",\"already\":true}\n", addr);
            } else if (hit < 0) {
                o_printf(&o, "{\"ok\":false,\"cmd\":\"watch\",\"error\":\"watch list full\"}\n");
            } else {
                if (guest_read(addr, b, 4)) {
                    memcpy(&v, b, 4);
                }
                g_watches[hit].addr = addr;
                g_watches[hit].old = v;
                g_watches[hit].used = 1;
                o_printf(&o, "{\"ok\":true,\"cmd\":\"watch\",\"addr\":\"%08x\",\"value\":%u}\n", addr, v);
            }
        } else {
            int first = 1;
            o_printf(&o, "{\"ok\":true,\"cmd\":\"watch\",\"list\":[");
            for (i = 0; i < WATCHES; i++) {
                if (g_watches[i].used) {
                    o_printf(&o, "%s{\"addr\":\"%08x\",\"value\":%u}", first ? "" : ",", g_watches[i].addr, g_watches[i].old);
                    first = 0;
                }
            }
            o_printf(&o, "]}\n");
        }
    } else if (strcmp(cmd, "key") == 0) {
        int vk = 0;
        if (!keyname(a1, &vk)) {
            o_printf(&o, "{\"ok\":false,\"cmd\":\"key\",\"error\":\"unknown key\"}\n");
        } else if (strcmp(a2, "down") == 0) {
            rr_dbg_input_key(vk, 1);
            o_printf(&o, "{\"ok\":true,\"cmd\":\"key\",\"vk\":%d,\"what\":\"down\"}\n", vk);
        } else if (strcmp(a2, "up") == 0) {
            rr_dbg_input_key(vk, 0);
            o_printf(&o, "{\"ok\":true,\"cmd\":\"key\",\"vk\":%d,\"what\":\"up\"}\n", vk);
        } else {
            rr_dbg_input_key(vk, 1);
            rr_dbg_input_key(vk, 0);
            o_printf(&o, "{\"ok\":true,\"cmd\":\"key\",\"vk\":%d}\n", vk);
        }
    } else if (strcmp(cmd, "mouse") == 0) {
        if (strcmp(a1, "move") == 0 && a2[0] && a3[0]) {
            rr_dbg_input_mouse(0, atoi(a2), atoi(a3), 0);
            o_printf(&o, "{\"ok\":true,\"cmd\":\"mouse\",\"x\":%d,\"y\":%d}\n", atoi(a2), atoi(a3));
        } else if (strcmp(a1, "down") == 0 || strcmp(a1, "up") == 0) {
            int b = a2[0] ? atoi(a2) : 0;
            rr_dbg_input_mouse(strcmp(a1, "down") == 0 ? 1 : 2, 0, 0, b);
            o_printf(&o, "{\"ok\":true,\"cmd\":\"mouse\",\"what\":\"%s\",\"button\":%d}\n", a1, b);
        } else {
            o_printf(&o, "{\"ok\":false,\"cmd\":\"mouse\",\"error\":\"mouse move x y | mouse down|up [button]\"}\n");
        }
    } else if (strcmp(cmd, "text") == 0) {
        const char *p = strlen(line) > 4 ? line + 4 : "";
        unsigned i;
        while (*p == ' ') {
            p++;
        }
        for (i = 0; p[i]; i++) {
            rr_dbg_input_char((int)(unsigned char)p[i]);
        }
        o_printf(&o, "{\"ok\":true,\"cmd\":\"text\",\"bytes\":%u}\n", i);
    } else if (strcmp(cmd, "click") == 0) {
        rr_dbg_input_mouse(0, atoi(a1), atoi(a2), 0);
        rr_dbg_input_mouse(1, 0, 0, 0);
        rr_dbg_input_mouse(2, 0, 0, 0);
        o_printf(&o, "{\"ok\":true,\"cmd\":\"click\",\"x\":%d,\"y\":%d}\n", atoi(a1), atoi(a2));
    } else if (strcmp(cmd, "shot") == 0) {
        if (!a1[0]) {
            o_printf(&o, "{\"ok\":false,\"cmd\":\"shot\",\"error\":\"usage: shot <file.bmp|file.png>\"}\n");
        } else {
            int r = rr_video_save_frame(a1);
            o_printf(&o, "{\"ok\":%s,\"cmd\":\"shot\",\"path\":", r ? "true" : "false");
            o_str(&o, a1);
            o_printf(&o, "}\n");
        }
    } else if (strcmp(cmd, "net") == 0) {
        net_json(&o);
    } else if (strcmp(cmd, "netlog") == 0) {
        if (strcmp(a1, "on") == 0 || strcmp(a1, "off") == 0) {
            g_netlog = a1[1] == 'n';
        }
        o_printf(&o, "{\"ok\":true,\"cmd\":\"netlog\",\"on\":%s}\n", g_netlog ? "true" : "false");
    } else if (strcmp(cmd, "log") == 0) {
        int n = a1[0] ? atoi(a1) : 20, i;
        if (n <= 0 || n > LOGLINES) {
            n = LOGLINES;
        }
        o_printf(&o, "{\"ok\":true,\"cmd\":\"log\",\"lines\":[");
        EnterCriticalSection(&g_lock);
        if (n > g_log_n) {
            n = g_log_n;
        }
        for (i = 0; i < n; i++) {
            int idx = (g_log_cur - n + i + LOGLINES) % LOGLINES;
            o_printf(&o, "%s", i ? "," : "");
            o_str(&o, g_logs[idx]);
        }
        LeaveCriticalSection(&g_lock);
        o_printf(&o, "]}\n");
    } else if (strcmp(cmd, "racers") == 0) {
        o_printf(&o, "{\"ok\":false,\"cmd\":\"racers\",\"error\":\"racer records are not decoded yet (first console version)\"}\n");
    } else if (strcmp(cmd, "quit") == 0) {
        rr_dbg_input_quit();
        o_printf(&o, "{\"ok\":true,\"cmd\":\"quit\",\"quitting\":true}\n");
    } else {
        o_printf(&o, "{\"ok\":false,\"cmd\":\"%s\",\"error\":\"unknown command (help)\"}\n", cmd);
    }
    send_client(c, o.len ? o.buf : "{\"ok\":true}\n");
}

static void watchdog_tick(void)
{
    uint64_t t = now_ms();
    if (!g_hang_reported && t - (uint64_t)g_last_present_ms > 5000 && t - (uint64_t)g_last_pump_ms > 5000) {
        char buf[8192];
        Out o;
        o.buf = buf;
        o.cap = sizeof buf;
        o.len = 0;
        buf[0] = 0;
        hang_json(&o, "hang");
        g_hang_reported = 1;
        g_hang_since_ms = t;
        hle_log("dbg watchdog: HANG (no present/pump for %llu ms): %s", (unsigned long long)(t - (uint64_t)g_last_present_ms), buf);
        broadcast(buf);
    }
}

static void watches_tick(void)
{
    int i;
    for (i = 0; i < WATCHES; i++) {
        uint32_t v = 0;
        unsigned char b[4];
        if (!g_watches[i].used) {
            continue;
        }
        if (guest_read(g_watches[i].addr, b, 4)) {
            memcpy(&v, b, 4);
        }
        if (v != g_watches[i].old) {
            char line[256];
            snprintf(line, sizeof line, "{\"event\":\"watch\",\"addr\":\"%08x\",\"old\":%u,\"new\":%u}\n",
                     g_watches[i].addr, g_watches[i].old, v);
            g_watches[i].old = v;
            broadcast(line);
        }
    }
}

static void console_thread(void *arg)
{
    int i;
    (void)arg;
    for (i = 0; i < MAXCLIENT; i++) {
        g_client[i] = INVALID_SOCKET;
    }
    while (!g_stop) {
        fd_set rd;
        struct timeval tv;
        SOCKET maxfd = g_listen;
        int r;
        FD_ZERO(&rd);
        FD_SET(g_listen, &rd);
        for (i = 0; i < MAXCLIENT; i++) {
            if (g_client[i] != INVALID_SOCKET) {
                FD_SET(g_client[i], &rd);
                if (g_client[i] > maxfd) {
                    maxfd = g_client[i];
                }
            }
        }
        tv.tv_sec = 0;
        tv.tv_usec = 20000;
        r = select(0, &rd, NULL, NULL, &tv);
        if (r > 0) {
            if (FD_ISSET(g_listen, &rd)) {
                SOCKET c = accept(g_listen, NULL, NULL);
                if (c != INVALID_SOCKET) {
                    int placed = 0;
                    for (i = 0; i < MAXCLIENT; i++) {
                        if (g_client[i] == INVALID_SOCKET) {
                            g_client[i] = c;
                            placed = 1;
                            break;
                        }
                    }
                    if (!placed) {
                        closesocket(c);
                    }
                }
            }
            for (i = 0; i < MAXCLIENT; i++) {
                if (g_client[i] != INVALID_SOCKET && FD_ISSET(g_client[i], &rd)) {
                    char line[2048];
                    int n = recv(g_client[i], line, (int)sizeof line - 1, 0);
                    if (n <= 0) {
                        closesocket(g_client[i]);
                        g_client[i] = INVALID_SOCKET;
                        continue;
                    }
                    line[n] = 0;
                    {
                        char *nl;
                        while ((nl = strchr(line, '\n')) != NULL) {
                            *nl = 0;
                            if (line[0]) {
                                handle_line(g_client[i], line);
                            }
                            memmove(line, nl + 1, strlen(nl + 1) + 1);
                        }
                    }
                }
            }
        }
        watchdog_tick();
        watches_tick();
    }
}

static DWORD WINAPI console_main(LPVOID arg)
{
    console_thread(arg);
    return 0;
}

int rr_debug_console_start_thread(void); /* not used */

#endif /* RR_DBG_CONSOLE */
