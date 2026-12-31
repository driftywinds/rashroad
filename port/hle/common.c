/* HLE shared portable host services: logging, errors, clock, blocking helpers,
 * handle table, guest allocator hook, path mapping and UTF codecs. No Win32 in
 * this file; clocks/files/threads go through platform/os.h. */
#ifndef _WIN32
#ifndef _GNU_SOURCE
#define _GNU_SOURCE /* localtime_r, clock_gettime */
#endif
#endif
#include "hle.h"
#include "api.h"
#include "k32_internal.h"
#include "../platform/os.h"
#include <stdint.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <time.h>
#include "../platform/debug_console.h"

/* ------------------------------------------------------------------ logging */
_Atomic uint64_t g_hle_log_ns; /* time spent writing the log so far, for hle/net_log.c */
/* Takes a finished line instead of the file, 0 = did not. Set while a network runs (hle/net_log.c). */
int (*g_hle_log_sink)(const char *text);
void hle_log(const char *fmt, ...)
{
    char text[1100];
    char line[1024];
    va_list ap;
    uint64_t begun = os_mono_ns();
    va_start(ap, fmt);
    vsnprintf(line, sizeof line, fmt, ap);
    va_end(ap);
    {
        /* the time of day, so that the logs of two players can be laid side by side */
        struct timespec now;
        struct tm t;
#ifdef _WIN32
        timespec_get(&now, TIME_UTC);
        localtime_s(&t, &now.tv_sec);
#else
        clock_gettime(CLOCK_REALTIME, &now);
        localtime_r(&now.tv_sec, &t);
#endif
        snprintf(text, sizeof text, "%02d:%02d:%02d.%03d [hle] %s\n", t.tm_hour, t.tm_min, t.tm_sec,
                (int)(now.tv_nsec / 1000000), line);
    }
    if (!g_hle_log_sink || !g_hle_log_sink(text)) {
        fputs(text, stderr);
        fflush(stderr);
    }
    g_hle_log_ns += os_mono_ns() - begun;
    rr_dbg_note_log(line);
}

_Noreturn void hle_abort(const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    fputs("[hle] fatal: ", stderr);
    vfprintf(stderr, fmt, ap);
    fputc('\n', stderr);
    va_end(ap);
    fflush(stderr);
    abort();
}

_Noreturn void hle_missing(const char *dll, const char *name, const uint32_t *args, unsigned nargs)
{
    fprintf(stderr, "[hle] UNIMPLEMENTED %s!%s\n", dll ? dll : "?", name ? name : "?");
    for (unsigned i = 0; i < nargs; i++) {
        fprintf(stderr, "  arg[%u]=%08x\n", i, (unsigned)args[i]);
    }
    fflush(stderr);
    abort();
}

/* ------------------------------------------------------------- error (TLS) */
static _Thread_local uint32_t g_last_error;
uint32_t hle_error_set(uint32_t err)
{
    g_last_error = err;
    return err;
}
uint32_t hle_error_get(void)
{
    return g_last_error;
}

/* ---------------------------------------------------------- clock + waits */
/* RR_TIME_SCALE=<n>: test aid, the game's clock runs n times faster (2..8). */
static uint64_t time_scale(void)
{
    static uint64_t scale;
    if (!scale) {
        const char *env = getenv("RR_TIME_SCALE");
        int n = env ? atoi(env) : 1;
        scale = n >= 1 && n <= 8 ? (uint64_t)n : 1u;
    }
    return scale;
}
static _Atomic uint64_t g_clock_frozen; /* the time it stands at, 0 = running */
static _Atomic uint64_t g_clock_lost;   /* the time spent frozen so far */
uint64_t hle_mono_ns(void)
{
    for (;;) {
        uint64_t frozen = g_clock_frozen;
        uint64_t lost = g_clock_lost;
        uint64_t now = os_mono_ns() * time_scale();
        if (frozen) {
            return frozen;
        }
        if (!g_clock_frozen && lost == g_clock_lost) { /* no change in between */
            return now - lost;
        }
    }
}
/* Nests: the options panel and the Android background may both hold it. The game's main thread only. */
void hle_clock_freeze(int on)
{
    static int depth;
    if (on ? depth++ != 0 : depth == 0 || --depth != 0) {
        return;
    }
    if (on && !g_clock_frozen) {
        g_clock_frozen = hle_mono_ns();
    } else if (!on && g_clock_frozen) {
        g_clock_lost = os_mono_ns() * time_scale() - g_clock_frozen;
        g_clock_frozen = 0;
    }
}
uint32_t hle_mono_ms(void)
{
    return (uint32_t)(hle_mono_ns() / 1000000ull);
}
uint32_t hle_now_ms(void)
{
    return hle_mono_ms();
}
static _Thread_local int g_block_depth;
int hle_block_depth(void)
{
    return g_block_depth;
}
void hle_wait_begin(void)
{
    if (g_block_depth++ == 0) {
        rr_enter_blocking();
    }
}
void hle_wait_end(void)
{
    if (g_block_depth > 0 && --g_block_depth == 0) {
        rr_leave_blocking();
    }
}
void hle_sleep_blocking(uint32_t ms)
{
    if (ms > 0x7ffffffeu) {
        ms = 0x7ffffffeu;
    }
    hle_wait_begin();
    os_sleep_ms(ms);
    hle_wait_end();
}
uint32_t hle_callback(Cpu *c, uint32_t guest_fn, int argc, const uint32_t *argv)
{
    return guest_call(c, guest_fn, argc, argv);
}

/* ---------------------------------------------------------- handle table */
#define HLE_HANDLE_BASE 0x3000u
#define HLE_HANDLE_SLOTS 16384u
typedef struct HleHandle {
    uintptr_t data;
    uint32_t kind;
    uint32_t gen;
    int alive;
} HleHandle;
static HleHandle g_handles[HLE_HANDLE_SLOTS];
static uint32_t g_handle_gen = 1;

uint32_t hle_handle_add(int kind, void *host_object)
{
    if (kind <= 0 || host_object == NULL) {
        return 0;
    }
    for (uint32_t i = 0; i < HLE_HANDLE_SLOTS; i++) {
        if (g_handles[i].alive) {
            continue;
        }
        g_handles[i].alive = 1;
        g_handles[i].kind = (uint32_t)kind;
        g_handles[i].gen = ++g_handle_gen;
        g_handles[i].data = (uintptr_t)host_object;
        return HLE_HANDLE_BASE + i * 4u;
    }
    return 0;
}

void *hle_handle_get(uint32_t id, int kind)
{
    uint32_t index;
    if (id < HLE_HANDLE_BASE || ((id - HLE_HANDLE_BASE) & 3u) != 0) {
        return NULL;
    }
    index = (id - HLE_HANDLE_BASE) / 4u;
    if (index >= HLE_HANDLE_SLOTS || !g_handles[index].alive) {
        return NULL;
    }
    if (g_handles[index].kind != (uint32_t)kind) {
        return NULL;
    }
    return (void *)g_handles[index].data;
}

void hle_handle_remove(uint32_t id, int kind)
{
    uint32_t index;
    if (id < HLE_HANDLE_BASE || ((id - HLE_HANDLE_BASE) & 3u) != 0) {
        return;
    }
    index = (id - HLE_HANDLE_BASE) / 4u;
    if (index < HLE_HANDLE_SLOTS && g_handles[index].alive &&
        g_handles[index].kind == (uint32_t)kind) {
        g_handles[index].alive = 0;
        g_handles[index].data = 0;
    }
}

void hle_handle_reset(void)
{
    memset(g_handles, 0, sizeof g_handles);
}

/* ------------------------------------------------------- guest allocations */
uint32_t hle_guest_alloc(size_t bytes)
{
    return k32_guest_alloc(bytes);
}
void hle_guest_free(uint32_t guest_ptr)
{
    (void)k32_guest_free(guest_ptr);
}
uint32_t hle_guest_reserve(size_t size)
{
    return k32_guest_alloc(size);
}
void hle_guest_release(uint32_t addr, size_t size)
{
    (void)size;
    (void)k32_guest_free(addr);
}

/* ------------------------------------------------------------- game paths */
static char g_root[4096];
static int g_root_ready;
static char g_prefs[4096];

void hle_runtime_start(const char *game_dir)
{
    if (game_dir && *game_dir) {
        snprintf(g_root, sizeof g_root, "%s", game_dir);
    } else {
        g_root[0] = 0;
    }
    g_root_ready = 1;
    g_prefs[0] = 0;
}

const char *hle_game_dir(void)
{
    if (!g_root_ready) {
        const char *env = getenv("ROADRASH_ROOT");
        snprintf(g_root, sizeof g_root, "%s", (env && *env) ? env : ".");
        g_root_ready = 1;
    }
    return g_root[0] ? g_root : ".";
}

const char *hle_preferences_dir(void)
{
    const char *env = getenv("ROADRASH_PREFS");
    if (env && *env) {
        snprintf(g_prefs, sizeof g_prefs, "%s", env);
        return g_prefs;
    }
    snprintf(g_prefs, sizeof g_prefs, "%s/../rr_save", hle_game_dir());
    return g_prefs;
}

static int ascii_ieq(const char *a, const char *b)
{
    for (; *a && *b; a++, b++) {
        unsigned char x = (unsigned char)*a;
        unsigned char y = (unsigned char)*b;
        if (x >= 'A' && x <= 'Z') {
            x = (unsigned char)(x + 32);
        }
        if (y >= 'A' && y <= 'Z') {
            y = (unsigned char)(y + 32);
        }
        if (x != y) {
            return 0;
        }
    }
    return *a == *b;
}

static int ascii_ieq_n(const char *a, const char *b, size_t n)
{
    for (size_t i = 0; i < n; i++) {
        unsigned char x = (unsigned char)a[i];
        unsigned char y = (unsigned char)b[i];
        if (x >= 'A' && x <= 'Z') {
            x = (unsigned char)(x + 32);
        }
        if (y >= 'A' && y <= 'Z') {
            y = (unsigned char)(y + 32);
        }
        if (x != y) {
            return 0;
        }
    }
    return 1;
}

static int path_normalize(const char *in, char *out, size_t cap)
{
    size_t n = 0;
    const char *p;
    if (!in || !in[0] || cap < 2 || strlen(in) > 1500) {
        return 0;
    }
    /* Accept the synthetic full paths produced by GetFullPathNameA and paths
     * rooted at the configured game folder; everything else absolute is refused. */
    {
        static const char *const prefixes[] = {"C:\\RoadRash\\", "C:/RoadRash/"};
        for (size_t k = 0; k < sizeof prefixes / sizeof prefixes[0]; k++) {
            size_t plen = strlen(prefixes[k]);
            if (strlen(in) >= plen && ascii_ieq_n(in, prefixes[k], plen)) {
                in += plen;
                break;
            }
        }
    }
    while (in[0] == '.' && (in[1] == '/' || in[1] == '\\')) {
        in += 2;
    }
    if (in[0] == '/' || in[0] == '\\' || os_path_is_absolute(in)) {
        return 0;
    }
    for (p = in; *p; p++) {
        unsigned char ch = (unsigned char)*p;
        if (ch < 0x20 || ch == 0x7f || ch == ':') {
            return 0;
        }
        if (ch == '\\') {
            ch = '/';
        }
        if (n + 1 >= cap) {
            return 0;
        }
        out[n++] = (char)ch;
    }
    out[n] = 0;
    /* Reject traversal, dot components and components that are too long. */
    {
        char *seg = out;
        while (*seg) {
            char *end = strchr(seg, '/');
            size_t len = end ? (size_t)(end - seg) : strlen(seg);
            if (len == 0 || len > 255) {
                return 0;
            }
            if ((len == 1 && seg[0] == '.') || (len == 2 && seg[0] == '.' && seg[1] == '.')) {
                return 0;
            }
            if (len == 13 && ascii_ieq(seg, "RoadRash95.exe")) {
                return 0;
            }
            if (!end) {
                break;
            }
            seg = end + 1;
        }
    }
    return n > 0;
}

static int ci_lookup(const char *dir, const char *want, char *out, size_t cap, int *is_dir)
{
    int isd = 0;
    if (snprintf(out, cap, "%s/%s", dir, want) >= (int)cap) {
        return 0;
    }
    if (os_path_stat(out, &isd, NULL, NULL)) {
        if (is_dir) {
            *is_dir = isd;
        }
        return 1;
    }
    if (!os_is_case_insensitive()) {
        OsDir *d = os_dir_open(dir);
        char name[512];
        if (d) {
            while (os_dir_next(d, name, sizeof name, &isd) == 1) {
                if (ascii_ieq(name, want)) {
                    snprintf(out, cap, "%s/%s", dir, name);
                    os_dir_close(d);
                    if (is_dir) {
                        *is_dir = isd;
                    }
                    return 1;
                }
            }
            os_dir_close(d);
        }
    }
    return 0;
}

static int walk_path(const char *base, const char *rel, int create, char *out, size_t cap)
{
    char cur[4096];
    char next[4096];
    char comp[300];
    const char *p = rel;
    if (snprintf(cur, sizeof cur, "%s", base) >= (int)sizeof cur) {
        return 0;
    }
    while (*p) {
        const char *slash = strchr(p, '/');
        size_t len = slash ? (size_t)(slash - p) : strlen(p);
        int isd = 0;
        if (len == 0 || len >= sizeof comp) {
            return 0;
        }
        memcpy(comp, p, len);
        comp[len] = 0;
        if (create) {
            if (snprintf(next, sizeof next, "%s/%s", cur, comp) >= (int)sizeof next) {
                return 0;
            }
            /* Only create directories for intermediate components; the final
             * component is the file name itself. */
            if (slash) {
                if (!os_path_mkdir(next) && !os_path_stat(next, &isd, NULL, NULL)) {
                    return 0;
                }
            }
        } else if (!ci_lookup(cur, comp, next, sizeof next, &isd)) {
            return 0;
        } else if (slash && !isd) {
            return 0;
        }
        snprintf(cur, sizeof cur, "%s", next);
        p = slash ? slash + 1 : p + len;
    }
    if (snprintf(out, cap, "%s", cur) >= (int)cap) {
        return 0;
    }
    return 1;
}

static int resolve_relative(const char *guest_utf8, int for_write, char *out, size_t cap)
{
    char rel[2048];
    if (!path_normalize(guest_utf8, rel, sizeof rel)) {
        return 0;
    }
    if (for_write) {
        const char *prefs = hle_preferences_dir();
        if (!os_path_mkdir(prefs) && !os_path_stat(prefs, NULL, NULL, NULL)) {
            return 0;
        }
        return walk_path(prefs, rel, 1, out, cap);
    }
    /* A writable copy in the per-user folder shadows the read-only game file. */
    if (walk_path(hle_preferences_dir(), rel, 0, out, cap)) {
        return 1;
    }
    return walk_path(hle_game_dir(), rel, 0, out, cap);
}

int hle_path_resolve(const char *guest_utf8, int for_write, char *out, size_t cap)
{
    if (!out || cap == 0) {
        return 0;
    }
    return resolve_relative(guest_utf8, for_write, out, cap);
}

const char *hle_path_file(const char *filename, char *out, size_t cap)
{
    if (!resolve_relative(filename, 0, out, cap)) {
        return NULL;
    }
    return out;
}

const char *hle_path_private(const char *relative, char *out, size_t cap)
{
    if (!resolve_relative(relative, 1, out, cap)) {
        return NULL;
    }
    return out;
}

int hle_resolve_artifact(const char *relative, char *host_out, size_t cap)
{
    return resolve_relative(relative, 0, host_out, cap);
}

uint8_t *hle_file_read_all(const char *guest_utf8, size_t *len_out)
{
    char path[4096];
    FILE *f;
    uint8_t *buf;
    size_t size;
    if (len_out) {
        *len_out = 0;
    }
    if (!resolve_relative(guest_utf8, 0, path, sizeof path)) {
        hle_error_set(2);
        return NULL;
    }
    f = fopen(path, "rb");
    if (!f) {
        hle_error_set(2);
        return NULL;
    }
    if (fseek(f, 0, SEEK_END) != 0) {
        fclose(f);
        hle_error_set(2);
        return NULL;
    }
    {
        long sz = ftell(f);
        if (sz < 0) {
            fclose(f);
            hle_error_set(2);
            return NULL;
        }
        size = (size_t)sz;
    }
    rewind(f);
    buf = (uint8_t *)malloc(size ? size : 1);
    if (!buf) {
        fclose(f);
        hle_error_set(8);
        return NULL;
    }
    if (size && fread(buf, 1, size, f) != size) {
        fclose(f);
        free(buf);
        hle_error_set(2);
        return NULL;
    }
    fclose(f);
    if (len_out) {
        *len_out = size;
    }
    return buf;
}

/* -------------------------------------------------------------- UTF codecs */
static uint32_t utf8_next(const unsigned char **pp, const unsigned char *end)
{
    const unsigned char *p = *pp;
    uint32_t c;
    if (p >= end) {
        return 0;
    }
    c = *p++;
    if (c < 0x80) {
        *pp = p;
        return c;
    }
    if ((c & 0xe0) == 0xc0 && p < end && (p[0] & 0xc0) == 0x80) {
        uint32_t v = ((c & 0x1f) << 6) | (p[0] & 0x3f);
        *pp = p + 1;
        return v < 0x80 ? 0xfffd : v;
    }
    if ((c & 0xf0) == 0xe0 && p + 1 < end && (p[0] & 0xc0) == 0x80 && (p[1] & 0xc0) == 0x80) {
        uint32_t v = ((c & 0x0f) << 12) | ((p[0] & 0x3f) << 6) | (p[1] & 0x3f);
        *pp = p + 2;
        return (v < 0x800 || (v >= 0xd800 && v <= 0xdfff)) ? 0xfffd : v;
    }
    if ((c & 0xf8) == 0xf0 && p + 2 < end && (p[0] & 0xc0) == 0x80 &&
        (p[1] & 0xc0) == 0x80 && (p[2] & 0xc0) == 0x80) {
        uint32_t v = ((c & 7) << 18) | ((p[0] & 0x3f) << 12) | ((p[1] & 0x3f) << 6) | (p[2] & 0x3f);
        *pp = p + 3;
        return (v < 0x10000 || v > 0x10ffff) ? 0xfffd : v;
    }
    *pp = p;
    return 0xfffd;
}

uint32_t hle_utf8_to_utf16(const char *in, uint16_t *out, size_t cap)
{
    const unsigned char *p = (const unsigned char *)in;
    const unsigned char *end = p + (in ? strlen(in) : 0);
    uint32_t n = 0;
    while (p < end) {
        uint32_t c = utf8_next(&p, end);
        if (c <= 0xffff) {
            if (out && n < cap) {
                out[n] = (uint16_t)c;
            }
            n++;
        } else {
            uint32_t v = c - 0x10000;
            if (out && n < cap) {
                out[n] = (uint16_t)(0xd800 + (v >> 10));
            }
            n++;
            if (out && n < cap) {
                out[n] = (uint16_t)(0xdc00 + (v & 0x3ff));
            }
            n++;
        }
    }
    if (out && n < cap) {
        out[n] = 0;
    }
    return n;
}

uint32_t hle_utf16_to_utf8(const uint16_t *in, size_t n, char *out, size_t cap)
{
    size_t i;
    uint32_t z = 0;
    for (i = 0; i < n; i++) {
        uint32_t c = in[i];
        unsigned char b[4];
        int k = 0;
        if (c >= 0xd800 && c <= 0xdbff && i + 1 < n && in[i + 1] >= 0xdc00 && in[i + 1] <= 0xdfff) {
            c = 0x10000 + ((c - 0xd800) << 10) + (in[++i] - 0xdc00);
        } else if (c >= 0xd800 && c <= 0xdfff) {
            c = 0xfffd;
        }
        if (c < 0x80) {
            b[0] = (unsigned char)c;
            k = 1;
        } else if (c < 0x800) {
            b[0] = (unsigned char)(0xc0 | (c >> 6));
            b[1] = (unsigned char)(0x80 | (c & 0x3f));
            k = 2;
        } else if (c < 0x10000) {
            b[0] = (unsigned char)(0xe0 | (c >> 12));
            b[1] = (unsigned char)(0x80 | ((c >> 6) & 0x3f));
            b[2] = (unsigned char)(0x80 | (c & 0x3f));
            k = 3;
        } else {
            b[0] = (unsigned char)(0xf0 | (c >> 18));
            b[1] = (unsigned char)(0x80 | ((c >> 12) & 0x3f));
            b[2] = (unsigned char)(0x80 | ((c >> 6) & 0x3f));
            b[3] = (unsigned char)(0x80 | (c & 0x3f));
            k = 4;
        }
        if (out) {
            for (int j = 0; j < k; j++) {
                if (z + (uint32_t)j < cap) {
                    out[z + (uint32_t)j] = (char)b[j];
                }
            }
        }
        z += (uint32_t)k;
    }
    if (out && z < cap) {
        out[z] = 0;
    }
    return z;
}
