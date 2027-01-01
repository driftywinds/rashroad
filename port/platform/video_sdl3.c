/* SDL3 host video backend with a headless frame dumper (owner: video2).
 *
 * The backend keeps the most recent frame in host memory (RGBA byte order), presents it
 * through an SDL3 streaming texture with aspect-ratio-preserving letterboxing, queues
 * SDL keyboard/mouse events as RrVideoEvent records, and writes BMP or PNG screenshots.
 * Build with -DRR_HLE_NO_SDL for a headless-only stub (unit tests, servers).
 */
#include "video.h"
#include "debug_console.h"
#include "touch.h"
#include "options.h"
#include "screenfilter.h"
#include "style.h"
#include "gamepad.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdatomic.h>

#ifndef RR_HLE_NO_SDL
#include <SDL3/SDL.h>
#ifdef __ANDROID__
#include <EGL/egl.h>
#endif
#endif

static int v_w;
static int v_h;
static int v_open;
static int v_headless;
static char v_title[128] = "Road Rash";
static uint8_t *v_frame;
static int v_fw;
static int v_fh;
static RrVideoEvent v_queue[256];
static int v_qh;
static int v_qn;
static uint8_t v_keys[256];
#ifndef RR_HLE_NO_SDL
static uint8_t v_hook_keys[256]; /* a key whose press the options took: the game gets no release of it either */
#endif
static int v_mx;
static int v_my;
#ifndef RR_HLE_NO_SDL
static void push_event(const RrVideoEvent *ev);
static void panel_opened(void);
static void key_handle(int vk, int down, int repeat, int alt, int scancode);
#endif

/* ---- debug console input (platform/debug_console.c): queued by its thread, applied here on the
 * game's thread in rr_video_pump, through the same event queue the RR_INPUT_SCRIPT uses ---- */
enum { DBG_KEYDOWN, DBG_KEYUP, DBG_MOUSEMOVE, DBG_MOUSEDOWN, DBG_MOUSEUP, DBG_CHAR, DBG_QUIT };
typedef struct { int kind, a, b; } DbgQueued;
#define DBG_Q 256
static DbgQueued g_dbgq[DBG_Q];
static int g_dbgq_rd, g_dbgq_wr;
static _Atomic int g_dbgq_lock;
static void dbgq_lock(void)
{
    while (atomic_exchange_explicit(&g_dbgq_lock, 1, memory_order_acquire)) {
    }
}

static void dbgq_unlock(void)
{
    atomic_store_explicit(&g_dbgq_lock, 0, memory_order_release);
}

static void dbg_push(int kind, int a, int b)
{
    if (!rr_debug_console_active()) {
        return;
    }
    dbgq_lock();
    if (g_dbgq_wr - g_dbgq_rd < DBG_Q) {
        g_dbgq[g_dbgq_wr % DBG_Q].kind = kind;
        g_dbgq[g_dbgq_wr % DBG_Q].a = a;
        g_dbgq[g_dbgq_wr % DBG_Q].b = b;
        g_dbgq_wr++;
    }
    dbgq_unlock();
}

void rr_dbg_input_key(int vk, int down) { dbg_push(down ? DBG_KEYDOWN : DBG_KEYUP, vk, 0); }
void rr_dbg_input_mouse(int kind, int x, int y, int button)
{
    dbg_push(kind == 0 ? DBG_MOUSEMOVE : kind == 1 ? DBG_MOUSEDOWN : DBG_MOUSEUP, kind == 0 ? x : button, y);
}

void rr_dbg_input_char(int ch) { dbg_push(DBG_CHAR, ch & 0xff, 0); }
void rr_dbg_input_quit(void) { dbg_push(DBG_QUIT, 0, 0); }

#ifndef RR_HLE_NO_SDL
/* Applies the console input; called from rr_video_pump on the game's thread. */
static void dbg_input_drain(void)
{
    DbgQueued ev;
    int have;
    do {
        have = 0;
        dbgq_lock();
        if (g_dbgq_rd < g_dbgq_wr) {
            ev = g_dbgq[g_dbgq_rd % DBG_Q];
            g_dbgq_rd++;
            have = 1;
        }
        dbgq_unlock();
        if (have) {
            RrVideoEvent e;
            memset(&e, 0, sizeof e);
            switch (ev.kind) {
            case DBG_KEYDOWN:
            case DBG_KEYUP:
                v_keys[ev.a & 0xff] = (uint8_t)(ev.kind == DBG_KEYDOWN);
                e.type = ev.kind == DBG_KEYDOWN ? RR_VEVT_KEYDOWN : RR_VEVT_KEYUP;
                e.key = ev.a & 0xff;
                push_event(&e);
                break;
            case DBG_MOUSEMOVE:
                v_mx = ev.a;
                v_my = ev.b;
                e.type = RR_VEVT_MOUSEMOVE;
                e.x = ev.a;
                e.y = ev.b;
                push_event(&e);
                break;
            case DBG_MOUSEDOWN:
            case DBG_MOUSEUP:
                e.type = ev.kind == DBG_MOUSEDOWN ? RR_VEVT_MOUSEDOWN : RR_VEVT_MOUSEUP;
                e.button = ev.a;
                e.x = v_mx;
                e.y = v_my;
                push_event(&e);
                break;
            case DBG_CHAR:
                e.type = RR_VEVT_CHAR;
                e.key = ev.a;
                push_event(&e);
                break;
            case DBG_QUIT:
                e.type = RR_VEVT_QUIT;
                push_event(&e);
                break;
            default:
                break;
            }
        }
    } while (have);
}
#endif

#ifndef RR_HLE_NO_SDL
static SDL_Window *v_window;
static SDL_Renderer *v_renderer;
static SDL_Texture *v_texture;
static int v_texw;
static int v_texh;
static float v_dst_x, v_dst_y, v_dst_w, v_dst_h; /* render-output pixels */
static int v_out_w = 1, v_out_h = 1;
static int v_away;   /* the app is in the background: there may be no surface to draw on */
static int v_redraw; /* the window lost its picture; a game screen that stands still is not drawn again by the game */

/* ---- automated input script / periodic frame dumps (integration driver) ---------- */
#define VSCRIPT_MAX 512
typedef struct VScriptEvent {
    unsigned long long at_ms;
    int kind, a, b;
    char text[48];
} VScriptEvent;
static VScriptEvent v_script[VSCRIPT_MAX];
extern uint8_t *g_mem;
static int v_nscript, v_script_done, v_script_next;
/* Text drawn since the last scripted event; "0 text <substring>" waits for it and
 * restarts the script clock when it appears. */
static char v_seen[8192];
static size_t v_seen_n;
void rr_script_note_text(const char *s, int n)
{
    int i;
    rr_dbg_note_text(s, n);
    if (v_nscript == 0) {
        return;
    }
    if (n < 0 || n > 200) {
        n = 200;
    }
    if (v_seen_n + (size_t)n + 2u > sizeof v_seen) {
        v_seen_n = 0;
    }
    for (i = 0; i < n && s[i]; i++) {
        v_seen[v_seen_n++] = s[i];
    }
    v_seen[v_seen_n++] = '\n';
    v_seen[v_seen_n] = 0;
}

static unsigned long long v_script_t0;
static unsigned long long v_dump_seq, v_dump_last;
static unsigned long long v_stat_last, v_stat_frames, v_stat_prev;
static void push_event(const RrVideoEvent *ev);
static void touch_finger(RrTouchKind kind, uint64_t finger, float x, float y);

/* Frame dumps, at most one per interval. A frame drawn inside the interval is kept back and
 * written when the interval ends, so a screen that is drawn only once is never lost. */
static int v_dump_pending;
static void dump_tick(void)
{
    const char *dir = getenv("RR_VIDEO_DUMP_DIR");
    const char *iv = getenv("RR_VIDEO_DUMP_INTERVAL_MS");
    unsigned long long now = SDL_GetTicks();
    unsigned interval = iv && atoi(iv) > 0 ? (unsigned)atoi(iv) : 500u;
    char path[1024];
    if (!v_dump_pending || !dir || !*dir || (v_dump_last != 0 && now - v_dump_last < interval)) {
        return;
    }
    snprintf(path, sizeof path, "%s/frame-%06llu.bmp", dir, v_dump_seq);
    if (rr_video_save_frame(path)) {
        fprintf(stderr, "[rr-video] dump %s at %llums\n", path, now);
    }
    v_dump_seq++;
    v_dump_last = now;
    v_dump_pending = 0;
}

static void script_mouse(int kind, int x, int y);
static void script_app(const char *what);
static void render_shot(void);
static void vscript_tick(void)
{
    unsigned long long t;
    if (!v_script_done) {
        const char *path = getenv("RR_INPUT_SCRIPT");
        char line[256];
        FILE *f;
        v_script_done = 1;
        v_script_t0 = SDL_GetTicks();
        if (path && *path && (f = fopen(path, "r")) != NULL) {
            while (fgets(line, sizeof line, f) && v_nscript < VSCRIPT_MAX) {
                unsigned long long at = 0;
                char w1[24] = "", w2[24] = "";
                int n1 = 0, n2 = 0;
                int n = sscanf(line, "%llu %23s %23s %d %d", &at, w1, w2, &n1, &n2);
                VScriptEvent *e;
                if (n < 2 || line[0] == '#') {
                    continue;
                }
                e = &v_script[v_nscript];
                memset(e, 0, sizeof *e);
                e->at_ms = at;
                if (strcmp(w1, "key") == 0 && n >= 4 &&
                    (strcmp(w2, "down") == 0 || strcmp(w2, "up") == 0)) {
                    e->kind = strcmp(w2, "down") == 0 ? 0 : 1;
                    e->a = n1;
                } else if (strcmp(w1, "mouse") == 0 && strcmp(w2, "move") == 0 && n >= 5) {
                    e->kind = 2; e->a = n1; e->b = n2;
                } else if (strcmp(w1, "mouse") == 0 && n >= 4 &&
                           (strcmp(w2, "down") == 0 || strcmp(w2, "up") == 0)) {
                    e->kind = strcmp(w2, "down") == 0 ? 3 : 4; e->a = n1;
                } else if (strcmp(w1, "touch") == 0 && n >= 5) { /* <ms> touch down|up <x> <y>, 0-1000 */
                    e->kind = strcmp(w2, "down") == 0 ? 10 : 11; e->a = n1; e->b = n2;
                } else if (strcmp(w1, "window") == 0 && n >= 5) { /* a real mouse: <ms> window down|up|move <x> <y>, 0-1000 */
                    e->kind = strcmp(w2, "down") == 0 ? 12 : strcmp(w2, "up") == 0 ? 13 : 14;
                    e->a = n1; e->b = n2;
                } else if (strcmp(w1, "wheel") == 0 && n >= 3) {
                    e->kind = 5; e->a = atoi(w2);
                } else if (strcmp(w1, "text") == 0) {
                    const char *q = strstr(line, "text") + 4;
                    while (*q == ' ') {
                        q++;
                    }
                    snprintf(e->text, sizeof e->text, "%s", q);
                    e->text[strcspn(e->text, "\r\n")] = 0;
                    e->kind = 7;
                } else if (strcmp(w1, "poke") == 0) { /* <ms> poke <hex addr> <byte>: test aid */
                    e->kind = 8; e->a = (int)strtoul(w2, NULL, 16); e->b = n1;
                } else if (strcmp(w1, "char") == 0) { /* <ms> char <code>: typed text */
                    e->kind = 9; e->a = atoi(w2);
                } else if (strcmp(w1, "app") == 0) { /* <ms> app away|back|reset: what Android does to the app */
                    e->kind = 15;
                    snprintf(e->text, sizeof e->text, "%s", w2);
                } else if (strcmp(w1, "quit") == 0) {
                    e->kind = 6;
                } else {
                    continue;
                }
                v_nscript++;
            }
            fclose(f);
            fprintf(stderr, "[rr-input] script %s: %d events\n", path, v_nscript);
        }
    }
    if (v_nscript == 0) {
        return;
    }
    t = SDL_GetTicks() - v_script_t0;
    while (v_script_next < v_nscript && v_script[v_script_next].at_ms <= t) {
        const VScriptEvent *e = &v_script[v_script_next++];
        RrVideoEvent ev;
        memset(&ev, 0, sizeof ev);
        if (e->kind == 7) {
            if (!strstr(v_seen, e->text)) {
                v_script_next--;
                return;
            }
            fprintf(stderr, "[rr-input] t=%llu saw '%s'\n", t, e->text);
            v_script_t0 = SDL_GetTicks();
            v_seen_n = 0;
            v_seen[0] = 0;
            return;
        }
        v_seen_n = 0;
        v_seen[0] = 0;
        switch (e->kind) {
        case 0:
        case 1:
            key_handle(e->a & 0xff, e->kind == 0, 0, 0, 0); /* the same function as a real key */
            continue;

        case 2:
            v_mx = e->a; v_my = e->b;
            ev.type = RR_VEVT_MOUSEMOVE; ev.x = e->a; ev.y = e->b;
            break;
        case 3:
        case 4:
            ev.type = e->kind == 3 ? RR_VEVT_MOUSEDOWN : RR_VEVT_MOUSEUP;
            ev.button = e->a; ev.x = v_mx; ev.y = v_my;
            break;
        case 5:
            ev.type = RR_VEVT_MOUSEWHEEL; ev.wheel = e->a; ev.x = v_mx; ev.y = v_my;
            break;
        case 6:
            ev.type = RR_VEVT_QUIT;
            break;
        case 10:
        case 11:
            fprintf(stderr, "[rr-input] t=%llu touch %d %d %d\n", t, e->kind == 10, e->a, e->b);
            touch_finger(e->kind == 10 ? RR_TOUCH_DOWN : RR_TOUCH_UP, (uint64_t)(e->a / 100),
                         (float)e->a / 1000.0f, (float)e->b / 1000.0f);
            continue;
        case 12:
        case 13:
        case 14:
            fprintf(stderr, "[rr-input] t=%llu window mouse %d %d %d\n", t, e->kind - 12, e->a, e->b);
            script_mouse(e->kind - 12, e->a, e->b);
            continue;
        case 15:
            fprintf(stderr, "[rr-input] t=%llu app %s\n", t, e->text);
            script_app(e->text);
            continue;
        case 9:
            ev.type = RR_VEVT_CHAR; ev.key = e->a;
            break;
        case 8:
            fprintf(stderr, "[rr-input] t=%llu poke %08x = %d (was %d)\n", t, (unsigned)e->a, e->b, g_mem[(uint32_t)e->a]);
            g_mem[(uint32_t)e->a] = (uint8_t)e->b;
            continue;
        default:
            break;
        }
        push_event(&ev);
        fprintf(stderr, "[rr-input] t=%llu kind=%d a=%d\n", t, e->kind, e->a);
    }
}
#endif

static void put_u32le(uint8_t *p, uint32_t v)
{
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
}

static void put_u32be(uint8_t *p, uint32_t v)
{
    p[0] = (uint8_t)(v >> 24);
    p[1] = (uint8_t)(v >> 16);
    p[2] = (uint8_t)(v >> 8);
    p[3] = (uint8_t)v;
}

#ifndef RR_HLE_NO_SDL
static void push_event(const RrVideoEvent *ev)
{
    if (v_qn >= (int)(sizeof(v_queue) / sizeof(v_queue[0]))) {
        return;
    }
    v_queue[(v_qh + v_qn) % 256] = *ev;
    v_qn++;
}
#endif

#ifdef RR_HLE_NO_SDL
void rr_script_note_text(const char *s, int n)
{
    (void)s;
    (void)n;
}
#endif

/* ---- image writers ---------------------------------------------------------------- */

static int ends_with_ci(const char *s, const char *suffix)
{
    size_t n = strlen(s);
    size_t m = strlen(suffix);
    size_t i;
    if (n < m) {
        return 0;
    }
    for (i = 0; i < m; i++) {
        char a = s[n - m + i];
        char b = suffix[i];
        if (a >= 'A' && a <= 'Z') {
            a = (char)(a + 32);
        }
        if (a != b) {
            return 0;
        }
    }
    return 1;
}

static int save_bmp(const char *path, const uint8_t *rgba, int w, int h)
{
    int stride = (w * 3 + 3) & ~3;
    size_t image_size = (size_t)stride * (size_t)h;
    size_t file_size = 54u + image_size;
    uint8_t *file = (uint8_t *)calloc(1, file_size);
    FILE *f;
    int x;
    int y;
    if (!file) {
        return 0;
    }
    file[0] = 'B';
    file[1] = 'M';
    put_u32le(file + 2, (uint32_t)file_size);
    put_u32le(file + 10, 54u);
    put_u32le(file + 14, 40u);
    put_u32le(file + 18, (uint32_t)w);
    put_u32le(file + 22, (uint32_t)(-h)); /* top-down */
    file[26] = 1;
    file[28] = 24;
    put_u32le(file + 34, (uint32_t)image_size);
    for (y = 0; y < h; y++) {
        uint8_t *row = file + 54u + (size_t)y * (size_t)stride;
        const uint8_t *src = rgba + (size_t)y * (size_t)w * 4u;
        for (x = 0; x < w; x++) {
            row[x * 3 + 0] = src[x * 4 + 2];
            row[x * 3 + 1] = src[x * 4 + 1];
            row[x * 3 + 2] = src[x * 4 + 0];
        }
    }
    f = fopen(path, "wb");
    if (!f) {
        free(file);
        return 0;
    }
    if (fwrite(file, 1, file_size, f) != file_size) {
        fclose(f);
        free(file);
        return 0;
    }
    fclose(f);
    free(file);
    return 1;
}

static uint32_t crc32_update(uint32_t crc, const uint8_t *data, size_t len)
{
    uint32_t c;
    size_t i;
    int k;
    crc = ~crc;
    for (i = 0; i < len; i++) {
        c = (crc ^ data[i]) & 0xffu;
        for (k = 0; k < 8; k++) {
            c = (c & 1u) ? (0xedb88320u ^ (c >> 1)) : (c >> 1);
        }
        crc = (crc >> 8) ^ c;
    }
    return ~crc;
}

static uint32_t adler32_update(uint32_t adler, const uint8_t *data, size_t len)
{
    uint32_t a = adler & 0xffffu;
    uint32_t b = (adler >> 16) & 0xffffu;
    size_t i;
    for (i = 0; i < len; i++) {
        a = (a + data[i]) % 65521u;
        b = (b + a) % 65521u;
    }
    return (b << 16) | a;
}

static uint8_t *png_chunk(const char *type, const uint8_t *data, uint32_t len, size_t *out_len)
{
    uint8_t *chunk = (uint8_t *)malloc((size_t)len + 12u);
    uint32_t crc;
    if (!chunk) {
        return NULL;
    }
    put_u32be(chunk, len);
    memcpy(chunk + 4, type, 4);
    if (len) {
        memcpy(chunk + 8, data, len);
    }
    crc = crc32_update(0, chunk + 4, (size_t)len + 4u);
    put_u32be(chunk + 8 + len, crc);
    *out_len = (size_t)len + 12u;
    return chunk;
}

static int save_png(const char *path, const uint8_t *rgba, int w, int h)
{
    size_t raw_size = (size_t)h * ((size_t)w * 3u + 1u);
    size_t max_blocks = (raw_size + 65534u) / 65535u;
    size_t z_size = 2u + raw_size + max_blocks * 5u + 4u;
    uint8_t *raw = (uint8_t *)malloc(raw_size);
    uint8_t *z = (uint8_t *)malloc(z_size);
    uint8_t ihdr[13];
    uint8_t *ih = NULL;
    uint8_t *idat = NULL;
    uint8_t *iend = NULL;
    size_t ih_len = 0;
    size_t idat_len = 0;
    size_t iend_len = 0;
    size_t raw_pos = 0;
    size_t z_pos = 0;
    FILE *f;
    int x;
    int y;
    int ok = 0;
    if (!raw || !z) {
        goto done;
    }
    for (y = 0; y < h; y++) {
        uint8_t *row = raw + (size_t)y * ((size_t)w * 3u + 1u);
        const uint8_t *src = rgba + (size_t)y * (size_t)w * 4u;
        row[0] = 0; /* filter: none */
        for (x = 0; x < w; x++) {
            row[1 + x * 3 + 0] = src[x * 4 + 0];
            row[1 + x * 3 + 1] = src[x * 4 + 1];
            row[1 + x * 3 + 2] = src[x * 4 + 2];
        }
    }
    z[z_pos++] = 0x78;
    z[z_pos++] = 0x01;
    while (raw_pos < raw_size) {
        size_t n = raw_size - raw_pos;
        int last;
        if (n > 65535u) {
            n = 65535u;
        }
        last = (raw_pos + n >= raw_size);
        z[z_pos++] = (uint8_t)(last ? 1 : 0);
        z[z_pos++] = (uint8_t)(n & 0xffu);
        z[z_pos++] = (uint8_t)((n >> 8) & 0xffu);
        z[z_pos++] = (uint8_t)(~n & 0xffu);
        z[z_pos++] = (uint8_t)(((~n) >> 8) & 0xffu);
        memcpy(z + z_pos, raw + raw_pos, n);
        z_pos += n;
        raw_pos += n;
    }
    put_u32be(z + z_pos, adler32_update(1, raw, raw_size));
    z_pos += 4;
    put_u32be(ihdr, (uint32_t)w);
    put_u32be(ihdr + 4, (uint32_t)h);
    ihdr[8] = 8;
    ihdr[9] = 2; /* truecolour RGB */
    ihdr[10] = 0;
    ihdr[11] = 0;
    ihdr[12] = 0;
    ih = png_chunk("IHDR", ihdr, 13, &ih_len);
    idat = png_chunk("IDAT", z, (uint32_t)z_pos, &idat_len);
    iend = png_chunk("IEND", NULL, 0, &iend_len);
    if (!ih || !idat || !iend) {
        goto done;
    }
    f = fopen(path, "wb");
    if (!f) {
        goto done;
    }
    {
        static const uint8_t sig[8] = { 0x89, 'P', 'N', 'G', 0x0d, 0x0a, 0x1a, 0x0a };
        int failed = (fwrite(sig, 1, 8, f) != 8)
                  || (fwrite(ih, 1, ih_len, f) != ih_len)
                  || (fwrite(idat, 1, idat_len, f) != idat_len)
                  || (fwrite(iend, 1, iend_len, f) != iend_len);
        if (failed) {
            fclose(f);
            goto done;
        }
    }
    fclose(f);
    ok = 1;
done:
    free(raw);
    free(z);
    free(ih);
    free(idat);
    free(iend);
    return ok;
}

int rr_video_save_frame(const char *path)
{
    if (!path || !*path || !v_frame || v_fw <= 0 || v_fh <= 0) {
        return 0;
    }
    if (ends_with_ci(path, ".bmp")) {
        return save_bmp(path, v_frame, v_fw, v_fh);
    }
    return save_png(path, v_frame, v_fw, v_fh);
}

/* ---- SDL window backend ----------------------------------------------------------- */

#ifndef RR_HLE_NO_SDL

static int vk_from_scancode(SDL_Scancode sc)
{
    if (sc >= SDL_SCANCODE_A && sc <= SDL_SCANCODE_Z) {
        return 'A' + (sc - SDL_SCANCODE_A);
    }
    if (sc >= SDL_SCANCODE_1 && sc <= SDL_SCANCODE_9) {
        return '1' + (sc - SDL_SCANCODE_1);
    }
    switch (sc) {
    case SDL_SCANCODE_0: return '0';
    case SDL_SCANCODE_RETURN: return 0x0d;
    case SDL_SCANCODE_ESCAPE: return 0x1b;
    case SDL_SCANCODE_BACKSPACE: return 0x08;
    case SDL_SCANCODE_TAB: return 0x09;
    case SDL_SCANCODE_SPACE: return 0x20;
    case SDL_SCANCODE_MINUS: return 0xbd;
    case SDL_SCANCODE_EQUALS: return 0xbb;
    case SDL_SCANCODE_LEFTBRACKET: return 0xdb;
    case SDL_SCANCODE_RIGHTBRACKET: return 0xdd;
    case SDL_SCANCODE_BACKSLASH: return 0xdc;
    case SDL_SCANCODE_SEMICOLON: return 0xba;
    case SDL_SCANCODE_APOSTROPHE: return 0xde;
    case SDL_SCANCODE_GRAVE: return 0xc0;
    case SDL_SCANCODE_COMMA: return 0xbc;
    case SDL_SCANCODE_PERIOD: return 0xbe;
    case SDL_SCANCODE_SLASH: return 0xbf;
    case SDL_SCANCODE_LEFT: return 0x25;
    case SDL_SCANCODE_UP: return 0x26;
    case SDL_SCANCODE_RIGHT: return 0x27;
    case SDL_SCANCODE_DOWN: return 0x28;
    case SDL_SCANCODE_INSERT: return 0x2d;
    case SDL_SCANCODE_DELETE: return 0x2e;
    case SDL_SCANCODE_HOME: return 0x24;
    case SDL_SCANCODE_END: return 0x23;
    case SDL_SCANCODE_PAGEUP: return 0x21;
    case SDL_SCANCODE_PAGEDOWN: return 0x22;
    case SDL_SCANCODE_LSHIFT: return 0xa0;
    case SDL_SCANCODE_RSHIFT: return 0xa1;
    case SDL_SCANCODE_LCTRL: return 0xa2;
    case SDL_SCANCODE_RCTRL: return 0xa3;
    case SDL_SCANCODE_LALT: return 0xa4;
    case SDL_SCANCODE_RALT: return 0xa5;
    case SDL_SCANCODE_CAPSLOCK: return 0x14;
    case SDL_SCANCODE_NUMLOCKCLEAR: return 0x90;
    case SDL_SCANCODE_SCROLLLOCK: return 0x91;
    case SDL_SCANCODE_PRINTSCREEN: return 0x2c;
    case SDL_SCANCODE_PAUSE: return 0x13;
    case SDL_SCANCODE_F1: return 0x70;
    case SDL_SCANCODE_F2: return 0x71;
    case SDL_SCANCODE_F3: return 0x72;
    case SDL_SCANCODE_F4: return 0x73;
    case SDL_SCANCODE_F5: return 0x74;
    case SDL_SCANCODE_F6: return 0x75;
    case SDL_SCANCODE_F7: return 0x76;
    case SDL_SCANCODE_F8: return 0x77;
    case SDL_SCANCODE_F9: return 0x78;
    case SDL_SCANCODE_F10: return 0x79;
    case SDL_SCANCODE_F11: return 0x7a;
    case SDL_SCANCODE_F12: return 0x7b;
    case SDL_SCANCODE_AC_BACK: return 0x1b; /* Android's Back acts as Esc */
    case SDL_SCANCODE_KP_0: return 0x60;
    case SDL_SCANCODE_KP_1: return 0x61;
    case SDL_SCANCODE_KP_2: return 0x62;
    case SDL_SCANCODE_KP_3: return 0x63;
    case SDL_SCANCODE_KP_4: return 0x64;
    case SDL_SCANCODE_KP_5: return 0x65;
    case SDL_SCANCODE_KP_6: return 0x66;
    case SDL_SCANCODE_KP_7: return 0x67;
    case SDL_SCANCODE_KP_8: return 0x68;
    case SDL_SCANCODE_KP_9: return 0x69;
    default: return 0;
    }
}

/* ---- on-screen race controls ------------------------------------------------------- */
static int v_in_race;
static int v_touch = -1;     /* the device is played by touch */
static int v_touch_hidden;   /* a gamepad or keyboard was used last */

static int touch_enabled(void)
{
    if (v_touch < 0) {
        const char *env = getenv("RR_TOUCH"); /* 1 = show them on a PC too (test aid) */
#ifdef __ANDROID__
        v_touch = !(env && *env == '0');
#else
        v_touch = env && *env == '1';
#endif
    }
    return v_touch;
}

static void touch_key(int vk, int down)
{
    RrVideoEvent ev;
    memset(&ev, 0, sizeof(ev));
    ev.type = down ? RR_VEVT_KEYDOWN : RR_VEVT_KEYUP;
    ev.key = vk;
    v_keys[vk & 0xff] = down ? 1u : 0u;
    push_event(&ev);
}

/* ---- widescreen races: columns the game drew left and right of its picture --------- */
static uint8_t *v_sides;        /* per row: left columns, right columns; RGBA */
static size_t v_sides_size;
static int v_side_margin;

/* ---- the port's options button and panel ------------------------------------------- */
#define MOUSE_ID UINT64_MAX
#define BUTTON_SHOW_MS 3000u
static Uint64 v_mouse_ms;       /* when the real mouse was used last; 0 = never */
static float v_button_alpha;    /* as last drawn */
static int v_swallow_synthetic; /* the mouse copy of a touch that was for the options */
#ifndef __ANDROID__ /* the window's shape and full screen are a PC's: a phone's window is the whole screen */
static int v_wide = -1;         /* the widescreen setting the window was last shaped for */
static int v_full = -1;         /* the full screen setting the window was last switched for */
static int v_full_wanted = -1;  /* the setting as the window was created or last followed: only a change is acted on */
static int v_shaped;            /* shape_window has run once */
#endif

/* On a PC the button shows only while the mouse is in use. Clips are left alone. */
static float options_alpha(void)
{
    if (v_fw < 640) {
        return 0.0f;
    }
    if (touch_enabled()) {
        return v_in_race ? 0.6f : 1.0f;
    }
    return v_mouse_ms && SDL_GetTicks() - v_mouse_ms < BUTTON_SHOW_MS ? 1.0f : 0.0f;
}

/* Returns 1 when the options used the press. */
static int options_pointer(RrTouchKind kind, uint64_t id, float x, float y)
{
    int was_open = rr_options_is_open();
    int used = rr_options_pointer(kind, id, x, y);
    if (!was_open && rr_options_is_open()) {
        rr_touch_release(touch_key); /* no race button stays pressed behind the panel */
        panel_opened();
    }
    return used;
}

/* ---- full screen on a PC ------------------------------------------------------------- */
#ifndef __ANDROID__
/* 1 when the stored Full screen is not applied: the tests and hidden runs ask for no full screen at start. */
static int fullscreen_off(void)
{
    const char *headless = getenv("RR_VIDEO_HEADLESS");
    return getenv("RR_WINDOW_HIDDEN") || getenv("RR_WINDOW_SIZE") || (headless && *headless && strcmp(headless, "0") != 0);
}

/* The window's aspect lock: the window's own shape while Widescreen is off, none while it is on or while full
 * screen (SDL takes the lock off when a window goes full screen; the picture is fitted with bars instead). */
static void lock_window(void)
{
    float ratio;
    if (getenv("RR_WINDOW_SIZE") || !v_shaped || rr_options_get(RR_OPT_WIDESCREEN) || v_full > 0) {
        SDL_SetWindowAspectRatio(v_window, 0.0f, 0.0f);
        return;
    }
    ratio = (float)v_w / (float)v_h;
    SDL_SetWindowAspectRatio(v_window, ratio, ratio);
}

/* The desktop in full screen (the desktop's own mode, never changed), or the window as it was; bars keep the
 * picture's shape and the whole-number scaling is as it was. 0 when SDL refused. */
static int set_fullscreen(int full)
{
    int prev = v_full >= 0 ? v_full : 0;
    v_full = full;
    if (!SDL_SetWindowFullscreen(v_window, full != 0)) {
        fprintf(stderr, "[rr-video] full screen %d failed: %s\n", full, SDL_GetError());
        v_full = prev;
        lock_window();
        return 0;
    }
    lock_window();
    v_redraw = 1; /* the window's size changed behind the game: draw the new one here */
    return 1;
}

/* Alt+Enter and the Full screen row: the setting is stored, then the window follows it. */
static void fullscreen_toggle(void)
{
    int was = rr_options_get(RR_OPT_FULLSCREEN);
    if (set_fullscreen(!was)) {
        rr_options_set(RR_OPT_FULLSCREEN, v_full);
    }
    v_full_wanted = rr_options_get(RR_OPT_FULLSCREEN);
}

/* In the pump: the Full screen row changed the setting (or a file did). Only a change since the window was created
 * is acted on: a stored value that the start guards (hidden, sized or headless run) kept from the window does not
 * switch it on the first pump. */
static void follow_fullscreen(void)
{
    int full = rr_options_get(RR_OPT_FULLSCREEN);
    if (!v_window || v_full_wanted < 0 || full == v_full_wanted) {
        return;
    }
    v_full_wanted = full;
    if (v_full >= 0) {
        set_fullscreen(full);
    }
}

#endif

/* Widescreen: a wider window on a PC, with the 4:3 lock off. A phone's window is the whole screen. */
static void shape_window(void)
{
#ifndef __ANDROID__
    int wide = rr_options_get(RR_OPT_WIDESCREEN);
    int w;
    int h;
    float ratio;
    if (v_shaped && wide == v_wide) {
        return;
    }
    v_shaped = 1;
    if (v_wide < 0 && !wide) { /* the first shape: the lock follows the setting (not while full screen) */
        v_wide = wide;
        if (v_full == 0) {
            lock_window();
        }
        return;
    }
    v_wide = wide;
    if (getenv("RR_WINDOW_SIZE")) {
        return;
    }
    ratio = wide ? 16.0f / 9.0f : (float)v_w / (float)v_h;
    SDL_SetWindowAspectRatio(v_window, 0.0f, 0.0f);
    if (!(SDL_GetWindowFlags(v_window) & (SDL_WINDOW_MAXIMIZED | SDL_WINDOW_FULLSCREEN))
        && SDL_GetWindowSize(v_window, &w, &h)) {
        SDL_SetWindowSize(v_window, (int)((float)h * ratio + 0.5f), h);
    }
    lock_window();
#endif
}

static void touch_finger(RrTouchKind kind, uint64_t finger, float x, float y)
{
    v_touch_hidden = 0;
    if (options_pointer(kind, finger, x, y)) {
        return;
    }
    if (v_in_race || kind == RR_TOUCH_UP) {
        rr_touch_event(kind, finger, x, y, touch_key);
    }
}

static void overlay_draw(void)
{
    SDL_Rect safe;
    int w = 0;
    int h = 0;
    int left = 0;
    int right = 0;
    if (SDL_GetWindowSafeArea(v_window, &safe) && SDL_GetWindowSize(v_window, &w, &h) && w > 0) {
        left = safe.x * v_out_w / w;
        right = (w - safe.x - safe.w) * v_out_w / w;
    }
    rr_style_prepare(v_renderer, v_out_h);
    v_button_alpha = options_alpha();
    rr_options_layout(v_out_w, v_out_h, left, right, v_button_alpha); /* reads the settings first */
    rr_touch_layout(v_out_w, v_out_h, left, right);
    if (v_in_race && !v_touch_hidden && touch_enabled() && !rr_options_is_open()) {
        rr_touch_draw(v_renderer, -1);
    }
    rr_options_draw(v_renderer, v_texture, v_dst_h / (float)v_fh);
}

static void map_mouse_to_frame(double wx, double wy, int *ox, int *oy)
{
    int ww = 1;
    int wh = 1;
    double rx;
    double ry;
    double fx;
    double fy;
    if (v_window) {
        SDL_GetWindowSize(v_window, &ww, &wh);
        if (ww <= 0) {
            ww = 1;
        }
        if (wh <= 0) {
            wh = 1;
        }
    }
    rx = wx * (double)v_out_w / (double)ww;
    ry = wy * (double)v_out_h / (double)wh;
    fx = (rx - (double)v_dst_x) / ((double)v_dst_w > 0 ? (double)v_dst_w : 1);
    fy = (ry - (double)v_dst_y) / ((double)v_dst_h > 0 ? (double)v_dst_h : 1);
    if (fx > 0 && fx < 1 && fy > 0 && fy < 1) { /* what the player points at, also on a curved tube */
        float px = (float)fx;
        float py = (float)fy;
        rr_filter_to_picture((RrFilter)rr_options_get(RR_OPT_FILTER), &px, &py);
        fx = px;
        fy = py;
    }
    fx *= (double)v_fw;
    fy *= (double)v_fh;
    if (fx < 0) {
        fx = 0;
    }
    if (fy < 0) {
        fy = 0;
    }
    if (fx > (double)(v_fw - 1)) {
        fx = (double)(v_fw - 1);
    }
    if (fy > (double)(v_fh - 1)) {
        fy = (double)(v_fh - 1);
    }
    *ox = (int)fx;
    *oy = (int)fy;
}

/* The options see the mouse first. Returns 1 when the event was for them. */
static int options_mouse(const SDL_Event *e)
{
    int motion = e->type == SDL_EVENT_MOUSE_MOTION;
    int down = e->type == SDL_EVENT_MOUSE_BUTTON_DOWN;
    int synthetic;
    int w = 1;
    int h = 1;
    float x;
    float y;
    if (e->type == SDL_EVENT_MOUSE_WHEEL) {
        return rr_options_is_open();
    }
    if (!motion && !down && e->type != SDL_EVENT_MOUSE_BUTTON_UP) {
        return 0;
    }
    synthetic = (motion ? e->motion.which : e->button.which) == SDL_TOUCH_MOUSEID;
    SDL_GetWindowSize(v_window, &w, &h);
    x = (motion ? e->motion.x : e->button.x) / (float)(w > 0 ? w : 1);
    y = (motion ? e->motion.y : e->button.y) / (float)(h > 0 ? h : 1);
    if (synthetic && touch_enabled()) { /* the finger event does the work */
        if (down) {
            v_swallow_synthetic = rr_options_hit(x, y);
        }
        return v_swallow_synthetic || rr_options_is_open();
    }
    v_mouse_ms = SDL_GetTicks();
    if (!motion && e->button.button != SDL_BUTTON_LEFT) {
        return rr_options_is_open();
    }
    return options_pointer(motion ? RR_TOUCH_MOVE : down ? RR_TOUCH_DOWN : RR_TOUCH_UP, MOUSE_ID, x, y);
}

/* ---- the app leaves the screen and comes back ------------------------------------- */

static int make_renderer(void)
{
    if (!v_renderer) {
        v_renderer = SDL_CreateRenderer(v_window, NULL);
        if (!v_renderer) {
            fprintf(stderr, "SDL3 create renderer failed: %s\n", SDL_GetError());
        } else {
            const SDL_DisplayMode *mode = SDL_GetCurrentDisplayMode(SDL_GetDisplayForWindow(v_window));
            int vsync = 0;
            SDL_GetRenderVSync(v_renderer, &vsync);
            fprintf(stderr, "[rr-video] renderer %s, vsync %d, display %dx%d %.1f Hz, video %s, audio %s, %s, %d processors\n",
                    SDL_GetRendererName(v_renderer), vsync, mode ? mode->w : 0, mode ? mode->h : 0,
                    mode ? (double)mode->refresh_rate : 0.0, SDL_GetCurrentVideoDriver(),
                    SDL_GetCurrentAudioDriver() ? SDL_GetCurrentAudioDriver() : "none", SDL_GetPlatform(),
                    SDL_GetNumLogicalCPUCores());
        }
    }
    return v_renderer != NULL;
}

static void drop_renderer(void)
{
    rr_options_forget_renderer();
    rr_filter_forget();
    if (v_texture) {
        SDL_DestroyTexture(v_texture);
        v_texture = NULL;
    }
    v_texw = 0;
    v_texh = 0;
    if (v_renderer) {
        SDL_DestroyRenderer(v_renderer);
        v_renderer = NULL;
    }
}

/* A watch, because SDL stops this thread as soon as it has queued the background events. */
static bool SDLCALL app_event_watch(void *user, SDL_Event *e)
{
    (void)user;
    if (e->type == SDL_EVENT_WILL_ENTER_BACKGROUND) {
        v_away = 1;
    } else if (e->type == SDL_EVENT_DID_ENTER_FOREGROUND) {
        v_away = 0;
        v_redraw = 1;
    }
    return true;
}

/* Android replaces the window's surface while the app is away. SDL moves its GL context to the new one when it
 * handles the pause and the resume, but the two cancel each other when this thread did not look at events in
 * between. The context then stays on the destroyed surface and the screen black for good. Letting go of the
 * context makes the renderer take it again, with the current surface. */
static void follow_surface(void)
{
#ifdef __ANDROID__
    void *surface;
    int vsync = 0;
    if (v_away || !v_renderer || !SDL_GL_GetCurrentContext()) {
        return;
    }
    surface = SDL_GetPointerProperty(SDL_GetWindowProperties(v_window), SDL_PROP_WINDOW_ANDROID_SURFACE_POINTER, NULL);
    if (!surface || surface == (void *)eglGetCurrentSurface(EGL_DRAW)) {
        return;
    }
    fprintf(stderr, "[rr-video] the window has a new surface\n");
    SDL_GetRenderVSync(v_renderer, &vsync);
    SDL_GL_MakeCurrent(v_window, NULL);
    SDL_SetRenderVSync(v_renderer, vsync); /* belongs to the surface */
    v_redraw = 1;
#endif
}

/* The focus is gone (another window, Alt+Tab, a device change): nothing is held any more. */
static void forget_held(void)
{
    rr_touch_release(touch_key);
    memset(v_keys, 0, sizeof(v_keys));
    memset(v_hook_keys, 0, sizeof(v_hook_keys));
}

/* The panel opened: every key the game believes is held is let go, so a held throttle does not stay stuck in a
 * network race, where the game goes on behind the panel. The real releases later do no harm. */
static void panel_opened(void)
{
    RrVideoEvent ev;
    int vk;
    memset(&ev, 0, sizeof ev);
    ev.type = RR_VEVT_KEYUP;
    for (vk = 0; vk < 256; vk++) {
        if (v_keys[vk]) {
            ev.key = vk;
            push_event(&ev);
            v_keys[vk] = 0u;
        }
    }
    rr_gamepad_panel_took(); /* the pad is the panel's until its buttons are all up once (gamepad_sdl3.c) */
}

/* One key, from SDL or from a test script (RR_INPUT_SCRIPT): the same handling for both. F10 opens and closes the
 * panel. While the panel is open the presses are the panel's only; a key whose press the options took (v_hook_keys)
 * keeps its release from the game too, and rr_options_key is told of that release as well. Every other key,
 * releases included and also while the panel is open, is the game's event as before. Alt is an ordinary key.
 * Alt+Enter (an Enter press that is not a repeat, with Alt held: alt set) switches full screen. */
static void key_handle(int vk, int down, int repeat, int alt, int scancode)
{
    RrVideoEvent ev;
    memset(&ev, 0, sizeof ev);
    if (vk == 0) {
        return;
    }
    if (!down) {
        if (v_hook_keys[vk & 0xff]) {
            v_hook_keys[vk & 0xff] = 0;
            rr_options_key(vk, 0); /* the options see the release too: F10 lets go and can open again */
            v_keys[vk & 0xff] = 0u;
            return;
        }
        ev.type = RR_VEVT_KEYUP;
        ev.key = vk;
        ev.scancode = scancode;
        v_keys[vk & 0xff] = 0u;
        push_event(&ev);
        return;
    }
    if (vk == 0x79 || rr_options_is_open()) {
        int was_open = rr_options_is_open();
        rr_options_key(vk, 1);
        v_hook_keys[vk & 0xff] = 1; /* the press was the options': its release is not the game's */
        v_keys[vk & 0xff] = 0u;
        if (!was_open && rr_options_is_open()) {
            rr_touch_release(touch_key); /* no race button stays pressed behind the panel */
            panel_opened();
        }
        return;
    }
    if (repeat && v_hook_keys[vk & 0xff]) {
        return; /* a held key the options took (Done, Esc, Alt+Enter): its repeats are not the game's either */
    }
#ifndef __ANDROID__ /* Alt+Enter is the PC's full screen: a phone's window is the whole screen */
    if ((vk == 0x0d || vk == 0x0a) && !repeat && alt) {
        v_hook_keys[vk & 0xff] = 1; /* Alt+Enter: the window, never the game */
        v_keys[vk & 0xff] = 0u;
        fullscreen_toggle();
        return;
    }
#else
    (void)alt;
#endif
    ev.type = RR_VEVT_KEYDOWN;
    ev.key = vk;
    ev.scancode = scancode;
    v_keys[vk & 0xff] = 1u;
    push_event(&ev);
}

/* A key from SDL. */
static void key_event(const SDL_Event *e)
{
    key_handle(vk_from_scancode(e->key.scancode), e->type == SDL_EVENT_KEY_DOWN, e->key.repeat,
               (e->key.mod & SDL_KMOD_ALT) != 0, (int)e->key.scancode);
}

static void sdl_handle_event(const SDL_Event *e)
{
    RrVideoEvent ev;
    memset(&ev, 0, sizeof(ev));
    if (e->type == SDL_EVENT_RENDER_DEVICE_RESET || e->type == SDL_EVENT_RENDER_DEVICE_LOST) {
        fprintf(stderr, "[rr-video] graphics device lost: new renderer\n");
        drop_renderer(); /* its textures are gone too; the next refresh makes new ones */
        v_redraw = 1;
        return;
    }
    if (e->type == SDL_EVENT_WINDOW_EXPOSED || e->type == SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED) {
        v_redraw = 1;
        return;
    }
    if (options_mouse(e)) {
        return;
    }
    if (e->type == SDL_EVENT_KEY_DOWN || e->type == SDL_EVENT_KEY_UP) {
        key_event(e);
        return;
    }
    if (rr_options_is_open()) {
        if (e->type == SDL_EVENT_TEXT_INPUT) {
            return; /* no typing into the game while the panel is open */
        }
    }
    if (touch_enabled() && v_in_race
        && ((e->type == SDL_EVENT_MOUSE_MOTION && e->motion.which == SDL_TOUCH_MOUSEID)
            || ((e->type == SDL_EVENT_MOUSE_BUTTON_DOWN || e->type == SDL_EVENT_MOUSE_BUTTON_UP)
                && e->button.which == SDL_TOUCH_MOUSEID))) {
        return; /* the same touch arrives as a finger event */
    }
    switch (e->type) {
    case SDL_EVENT_FINGER_DOWN:
    case SDL_EVENT_FINGER_MOTION:
    case SDL_EVENT_FINGER_UP:
    case SDL_EVENT_FINGER_CANCELED:
        if (touch_enabled()) {
            touch_finger(e->type == SDL_EVENT_FINGER_DOWN ? RR_TOUCH_DOWN
                         : e->type == SDL_EVENT_FINGER_MOTION ? RR_TOUCH_MOVE : RR_TOUCH_UP,
                         (uint64_t)e->tfinger.fingerID, e->tfinger.x, e->tfinger.y);
        }
        break;
    case SDL_EVENT_GAMEPAD_BUTTON_DOWN:
    case SDL_EVENT_GAMEPAD_BUTTON_UP:
        v_touch_hidden = 1;
        if (rr_options_is_open()) { /* the pad works the panel; the game's gamepad state is empty while it is open */
            rr_options_pad(e->gbutton.button, e->type == SDL_EVENT_GAMEPAD_BUTTON_DOWN, SDL_GetTicks());
        }
        break;
    case SDL_EVENT_QUIT:
        rr_options_close(); /* the game must run to handle it */
        ev.type = RR_VEVT_QUIT;
        push_event(&ev);
        break;
    case SDL_EVENT_TEXT_INPUT: {
        const char *t = e->text.text;
        size_t i;
        for (i = 0; t && t[i]; i++) {
            ev.type = RR_VEVT_CHAR;
            ev.key = (unsigned char)t[i];
            push_event(&ev);
        }
        break;
    }
    case SDL_EVENT_MOUSE_MOTION: {
        int x;
        int y;
        map_mouse_to_frame(e->motion.x, e->motion.y, &x, &y);
        v_mx = x;
        v_my = y;
        ev.type = RR_VEVT_MOUSEMOVE;
        ev.x = x;
        ev.y = y;
        push_event(&ev);
        break;
    }
    case SDL_EVENT_MOUSE_BUTTON_DOWN:
    case SDL_EVENT_MOUSE_BUTTON_UP: {
        int x;
        int y;
        map_mouse_to_frame((double)e->button.x, (double)e->button.y, &x, &y);
        v_mx = x;
        v_my = y;
        ev.type = (e->type == SDL_EVENT_MOUSE_BUTTON_DOWN) ? RR_VEVT_MOUSEDOWN : RR_VEVT_MOUSEUP;
        ev.button = (e->button.button == SDL_BUTTON_RIGHT) ? 1
                  : (e->button.button == SDL_BUTTON_MIDDLE) ? 2 : 0;
        ev.x = x;
        ev.y = y;
        push_event(&ev);
        break;
    }
    case SDL_EVENT_MOUSE_WHEEL: {
        int w = (int)(e->wheel.y * 120.0f);
        ev.type = RR_VEVT_MOUSEWHEEL;
        ev.wheel = w;
        ev.x = v_mx;
        ev.y = v_my;
        push_event(&ev);
        break;
    }
    case SDL_EVENT_WINDOW_FOCUS_LOST:
        forget_held();
        break;
    default:
        break;
    }
}

static void script_mouse(int kind, int x, int y)
{
    SDL_Event e;
    int w = 1;
    int h = 1;
    if (!v_window) {
        return;
    }
    SDL_GetWindowSize(v_window, &w, &h);
    memset(&e, 0, sizeof(e));
    if (kind == 2) {
        e.type = SDL_EVENT_MOUSE_MOTION;
        e.motion.x = (float)(x * w) / 1000.0f;
        e.motion.y = (float)(y * h) / 1000.0f;
    } else {
        e.type = kind == 0 ? SDL_EVENT_MOUSE_BUTTON_DOWN : SDL_EVENT_MOUSE_BUTTON_UP;
        e.button.button = SDL_BUTTON_LEFT;
        e.button.x = (float)(x * w) / 1000.0f;
        e.button.y = (float)(y * h) / 1000.0f;
    }
    sdl_handle_event(&e);
}

static void script_app(const char *what)
{
    SDL_Event e;
    if (!v_window) {
        return;
    }
    memset(&e, 0, sizeof(e));
    if (strcmp(what, "reset") == 0) {
        e.type = SDL_EVENT_RENDER_DEVICE_RESET;
        sdl_handle_event(&e);
        return;
    }
    e.type = strcmp(what, "away") == 0 ? SDL_EVENT_WILL_ENTER_BACKGROUND : SDL_EVENT_DID_ENTER_FOREGROUND;
    app_event_watch(NULL, &e);
    if (v_away && v_renderer) { /* Android's new surface is black */
        SDL_SetRenderDrawColor(v_renderer, 0, 0, 0, 255);
        SDL_RenderClear(v_renderer);
        render_shot();
        SDL_RenderPresent(v_renderer);
    }
}

void rr_video_pump(void)
{
    SDL_Event e;
    rr_dbg_note_pump();
    dump_tick();
    vscript_tick();
    dbg_input_drain();
    if (v_headless) {
        /* RR_PUMP_MS=<ms>, after the first 45 s: test aid, looking at the window's events takes this long,
         * as it can with a real one */
        static int stall_ms = -1;
        if (stall_ms < 0) {
            const char *env = getenv("RR_PUMP_MS");
            stall_ms = env ? atoi(env) : 0;
        }
        if (stall_ms > 0 && SDL_GetTicks() > 45000) {
            SDL_Delay((Uint32)stall_ms);
        }
    }
    if (!v_window) {
        return;
    }
    while (SDL_PollEvent(&e)) {
        /* A scripted run must be repeatable: ignore the real keyboard and mouse. */
        if (v_nscript > 0 && e.type != SDL_EVENT_QUIT) {
            continue;
        }
        sdl_handle_event(&e);
    }
    follow_surface();
    rr_options_tick(SDL_GetTicks());
    {
        static int once;
        if (!once) { /* test aid: RR_TEST_BANNER=<text> shows a banner from the start, fitted like any other */
            const char *b = getenv("RR_TEST_BANNER");
            once = 1;
            if (b && *b) {
                rr_options_banner(b, 0);
            }
        }
    }
#ifndef __ANDROID__
    follow_fullscreen();
#endif
    /* A menu may not draw again by itself. */
    if (!v_away && (rr_options_take_dirty() || v_redraw || options_alpha() != v_button_alpha)) {
        v_redraw = 0;
        shape_window();
        rr_video_refresh();
    }
}

static int sdl_create_window(void)
{
    if (v_window) {
        return 1;
    }
    if (!SDL_WasInit(SDL_INIT_VIDEO)) {
        if (!SDL_InitSubSystem(SDL_INIT_VIDEO)) {
            fprintf(stderr, "SDL3 video init failed: %s\n", SDL_GetError());
            return 0;
        }
    }
#ifdef __ANDROID__
    v_window = SDL_CreateWindow(v_title, v_w, v_h, SDL_WINDOW_RESIZABLE | SDL_WINDOW_FULLSCREEN);
#else
    {
        const char *size = getenv("RR_WINDOW_SIZE"); /* <w>x<h>: test aid */
        int w = v_w;
        int h = v_h;
        if (size && sscanf(size, "%dx%d", &w, &h) != 2) {
            w = v_w;
            h = v_h;
        }
        v_window = SDL_CreateWindow(v_title, w, h, SDL_WINDOW_RESIZABLE |
                                    /* test aid: the real renderer and event queue, never on the screen */
                                    (getenv("RR_WINDOW_HIDDEN") ? SDL_WINDOW_HIDDEN | SDL_WINDOW_NOT_FOCUSABLE : 0) |
                                    /* the stored Full screen: the desktop, bars on the sides, no mode change */
                                    (rr_options_get(RR_OPT_FULLSCREEN) && !fullscreen_off() ? SDL_WINDOW_FULLSCREEN : 0));
    }
#endif
    if (!v_window) {
        fprintf(stderr, "SDL3 create window failed: %s\n", SDL_GetError());
        return 0;
    }
    if (!make_renderer()) {
        SDL_DestroyWindow(v_window);
        v_window = NULL;
        return 0;
    }
    SDL_RemoveEventWatch(app_event_watch, NULL);
    SDL_AddEventWatch(app_event_watch, NULL);
#ifndef __ANDROID__ /* text input would open the on-screen keyboard; see rr_video_text_input */
    v_wide = -1;
    v_shaped = 0;
    v_full = rr_options_get(RR_OPT_FULLSCREEN) && !fullscreen_off() ? 1 : 0; /* what the window was created as */
    v_full_wanted = rr_options_get(RR_OPT_FULLSCREEN); /* the setting it was created for: no follow until it changes */
    shape_window();
    SDL_StartTextInput(v_window);
#endif
    return 1;
}

static int sdl_ensure_texture(int w, int h)
{
    if (!v_window) {
        return 0;
    }
    if (v_texture && v_texw == w && v_texh == h) {
        return 1;
    }
    if (v_texture) {
        SDL_DestroyTexture(v_texture);
        v_texture = NULL;
    }
    v_texture = SDL_CreateTexture(v_renderer, SDL_PIXELFORMAT_RGBA32, SDL_TEXTUREACCESS_STREAMING, w, h);
    if (!v_texture) {
        fprintf(stderr, "SDL3 create texture failed: %s\n", SDL_GetError());
        return 0;
    }
    v_texw = w;
    v_texh = h;
    SDL_SetTextureBlendMode(v_texture, SDL_BLENDMODE_NONE);
    return 1;
}

/* The side columns belong to the last frame of a race that ran in this window size. */
static int sides_shown(void)
{
    return v_in_race && v_side_margin && v_fw == 640 && v_fh == 480
                   && rr_options_get(RR_OPT_WIDESCREEN) ? v_side_margin : 0;
}

static void sdl_compute_destination(int ow, int oh)
{
    float sx = (float)ow / (float)v_fw;
    float sy = (float)oh / (float)v_fh;
    float s = sx < sy ? sx : sy;
#ifdef __ANDROID__
    SDL_SetTextureScaleMode(v_texture, SDL_SCALEMODE_LINEAR);
#else
    SDL_SetTextureScaleMode(v_texture, SDL_SCALEMODE_NEAREST);
    if (rr_options_get(RR_OPT_FILTER)) { /* made for any size */
        SDL_SetTextureScaleMode(v_texture, SDL_SCALEMODE_LINEAR);
    } else if (rr_options_get(RR_OPT_WIDESCREEN)) { /* races fill the window, so nothing may change the size */
        SDL_SetTextureScaleMode(v_texture, SDL_SCALEMODE_LINEAR);
    } else if (s >= 1.0f) {
        s = (float)(int)s; /* prefer whole-pixel upscaling when possible */
    }
#endif
    v_dst_w = (float)v_fw * s;
    v_dst_h = (float)v_fh * s;
    v_dst_x = ((float)ow - v_dst_w) * 0.5f;
    v_dst_y = ((float)oh - v_dst_h) * 0.5f;
}

/* RR_RENDER_SHOT=<file>: test aid, what the player sees, controls included. */
static void render_shot(void)
{
    const char *path = getenv("RR_RENDER_SHOT");
    SDL_Surface *shot = path ? SDL_RenderReadPixels(v_renderer, NULL) : NULL;
    if (shot) {
        SDL_SaveBMP(shot, path);
        SDL_DestroySurface(shot);
    }
}

int rr_video_refresh(void)
{
    SDL_FRect src;
    SDL_FRect dst;
    int ow = 0;
    int oh = 0;
    int m = sides_shown();
    int w = v_fw + 2 * m;
    int y;
    if (v_headless || !v_window || !v_frame || v_fw <= 0 || v_fh <= 0) {
        return 0;
    }
    if (v_away || !make_renderer()) { /* the frame is kept and shown on return */
        return 0;
    }
    if (!SDL_GetCurrentRenderOutputSize(v_renderer, &ow, &oh) || ow <= 0 || oh <= 0) {
        return 0;
    }
    v_out_w = ow;
    v_out_h = oh;
    if (!sdl_ensure_texture(w, v_fh)) {
        return 0;
    }
    sdl_compute_destination(ow, oh);
    if (m) {
        uint8_t *all;
        int pitch;
        if (!SDL_LockTexture(v_texture, NULL, (void **)&all, &pitch)) {
            return 0;
        }
        for (y = 0; y < v_fh; y++) {
            uint8_t *row = all + (size_t)y * (size_t)pitch;
            const uint8_t *side = v_sides + (size_t)y * (size_t)m * 8u;
            memcpy(row, side, (size_t)m * 4u);
            memcpy(row + (size_t)m * 4u, v_frame + (size_t)y * (size_t)v_fw * 4u, (size_t)v_fw * 4u);
            memcpy(row + (size_t)(m + v_fw) * 4u, side + (size_t)m * 4u, (size_t)m * 4u);
        }
        SDL_UnlockTexture(v_texture);
    } else if (!SDL_UpdateTexture(v_texture, NULL, v_frame, v_fw * 4)) {
        return 0;
    }
    SDL_SetRenderDrawColor(v_renderer, 0, 0, 0, 255);
    SDL_RenderClear(v_renderer);
    src.x = 0;
    src.y = 0;
    src.w = (float)w;
    src.h = (float)v_fh;
    dst.w = v_dst_w * (float)w / (float)v_fw; /* v_dst_* is the place of the game's own columns */
    dst.h = v_dst_h;
    dst.x = v_dst_x - (dst.w - v_dst_w) * 0.5f;
    dst.y = v_dst_y;
    if (!rr_filter_draw(v_renderer, RR_FILTER_MAIN, (RrFilter)rr_options_get(RR_OPT_FILTER), v_texture, src, dst)) {
        SDL_RenderTexture(v_renderer, v_texture, &src, &dst);
    }
    overlay_draw();
    render_shot();
    SDL_RenderPresent(v_renderer);
    return 1;
}

#else /* RR_HLE_NO_SDL */

void rr_video_pump(void)
{
}

int rr_video_refresh(void)
{
    return 0;
}

#endif

int rr_video_offscreen_only(void)
{
    return v_headless;
}

int rr_video_window_open(void)
{
#ifndef RR_HLE_NO_SDL
    return v_window != NULL;
#else
    return 0;
#endif
}

int rr_video_open(int w, int h, const char *title)
{
    const char *env;
    if (w <= 0 || h <= 0) {
        return 0;
    }
    if (title && *title) {
        snprintf(v_title, sizeof(v_title), "%s", title);
    }
    v_w = w;
    v_h = h;
    env = getenv("RR_VIDEO_HEADLESS");
    v_headless = (env && *env && strcmp(env, "0") != 0) ? 1 : 0;
#ifdef RR_HLE_NO_SDL
    v_headless = 1;
#endif
    if (!v_headless) {
#ifndef RR_HLE_NO_SDL
        if (!sdl_create_window()) {
            v_headless = 1; /* fall back to headless rather than failing the game */
        }
#endif
    }
#ifndef RR_HLE_NO_SDL
    if (!v_headless && v_window && title && *title) {
        SDL_SetWindowTitle(v_window, v_title);
    }
#endif
    v_open = 1;
    return 1;
}

int rr_video_present(const uint8_t *pixels, int w, int h, int pitch, int fmt)
{
    int x;
    int y;
    size_t need;
    uint8_t *n;
    const char *dump;
    if (!pixels || w <= 0 || h <= 0 || pitch < w * 4 || (fmt != RR_VIDEO_FMT_BGRA32 && fmt != RR_VIDEO_FMT_RGBA32)) {
        return 0;
    }
    if (!v_open) {
        if (!rr_video_open(w, h, v_title)) {
            return 0;
        }
    }
    need = (size_t)w * (size_t)h * 4u;
    if ((size_t)v_fw * (size_t)v_fh * 4u != need) {
        n = (uint8_t *)realloc(v_frame, need);
        if (!n) {
            return 0;
        }
        v_frame = n;
    }
    v_fw = w;
    v_fh = h;
    for (y = 0; y < h; y++) {
        const uint8_t *src = pixels + (size_t)y * (size_t)pitch;
        uint8_t *dst = v_frame + (size_t)y * (size_t)w * 4u;
        if (fmt == RR_VIDEO_FMT_BGRA32) {
            for (x = 0; x < w; x++) {
                dst[x * 4 + 0] = src[x * 4 + 2];
                dst[x * 4 + 1] = src[x * 4 + 1];
                dst[x * 4 + 2] = src[x * 4 + 0];
                dst[x * 4 + 3] = 255;
            }
        } else {
            for (x = 0; x < w; x++) {
                dst[x * 4 + 0] = src[x * 4 + 0];
                dst[x * 4 + 1] = src[x * 4 + 1];
                dst[x * 4 + 2] = src[x * 4 + 2];
                dst[x * 4 + 3] = 255;
            }
        }
    }
    rr_dbg_note_present();
#ifndef RR_HLE_NO_SDL
    {
        /* RR_FAKE_HZ=<n>: test aid, showing a picture waits for a display of n Hz that is not there */
        static int hz = -1;
        if (hz < 0) {
            const char *env = getenv("RR_FAKE_HZ");
            hz = env ? atoi(env) : 0;
        }
        if (hz > 0) {
            Uint64 frame = 1000000000ull / (Uint64)hz;
            SDL_DelayPrecise(frame - SDL_GetTicksNS() % frame);
        }
    }
#endif
    if (!v_headless) {
#ifndef RR_HLE_NO_SDL
        rr_video_refresh();
#endif
    }
    dump = getenv("RR_VIDEO_DUMP");
    if (dump && *dump) {
        rr_video_save_frame(dump);
    }
#ifndef RR_HLE_NO_SDL
    {
        unsigned long long now = SDL_GetTicks();
        v_dump_pending = 1;
        dump_tick();
        v_stat_frames++;
        if (getenv("RR_VIDEO_STATS") && v_stat_last != 0 && now - v_stat_last >= 5000) {
            fprintf(stderr, "[rr-video] frames=%llu dt=%llums fps=%.1f\n",
                    (unsigned long long)(v_stat_frames - v_stat_prev),
                    (unsigned long long)(now - v_stat_last),
                    (double)(v_stat_frames - v_stat_prev) * 1000.0 / (double)(now - v_stat_last));
            v_stat_prev = v_stat_frames;
            v_stat_last = now;
        }
        if (v_stat_last == 0) {
            v_stat_last = now;
        }
    }
#endif
    return 1;
}

unsigned long long rr_video_frames_shown(void)
{
#ifndef RR_HLE_NO_SDL
    return v_stat_frames;
#else
    return 0;
#endif
}

int rr_video_width(void)
{
    return v_fw > 0 ? v_fw : v_w;
}

int rr_video_height(void)
{
    return v_fh > 0 ? v_fh : v_h;
}

void rr_video_close(void)
{
#ifndef RR_HLE_NO_SDL
    drop_renderer();
    if (v_window) {
        SDL_DestroyWindow(v_window);
        v_window = NULL;
    }
#endif
    free(v_frame);
    v_frame = NULL;
    v_fw = 0;
    v_fh = 0;
    v_open = 0;
    v_qh = 0;
    v_qn = 0;
}

int rr_video_poll_event(RrVideoEvent *ev)
{
    rr_video_pump();
    if (!ev || v_qn <= 0) {
        return 0;
    }
    *ev = v_queue[v_qh];
    v_qh = (v_qh + 1) % 256;
    v_qn--;
    return 1;
}

int rr_video_key_down(int vk)
{
    if (vk < 0 || vk > 255) {
        return 0;
    }
    return v_keys[vk] != 0;
}

void rr_video_keyboard_state(uint8_t out[256])
{
    memcpy(out, v_keys, 256);
}

void rr_video_mouse_pos(int *x, int *y)
{
    if (x) {
        *x = v_mx;
    }
    if (y) {
        *y = v_my;
    }
}

void rr_video_set_title(const char *title)
{
    if (!title) {
        return;
    }
    snprintf(v_title, sizeof(v_title), "%s", title);
#ifndef RR_HLE_NO_SDL
    if (v_window) {
        SDL_SetWindowTitle(v_window, v_title);
    }
#endif
}

int rr_video_wide_margin(void)
{
#ifndef RR_HLE_NO_SDL
    int w = 0;
    int h = 0;
    int m;
    if (v_headless || !v_window || !v_in_race || !rr_options_get(RR_OPT_WIDESCREEN)
        || !SDL_GetCurrentRenderOutputSize(v_renderer, &w, &h) || w <= 0 || h <= 0) {
        return 0;
    }
    m = (int)(((long long)w * 480 / h - 640 + 3) / 4 * 2); /* even; the last column may be cut */
    return m > 0 ? m : 0;
#else
    return 0;
#endif
}

void rr_video_sides(const uint8_t *pixels, int pitch, int w, int h, int margin, const uint8_t *palette)
{
#ifndef RR_HLE_NO_SDL
    size_t need = (size_t)margin * (size_t)h * 8u;
    uint8_t *to;
    int x;
    int y;
    if (need > v_sides_size) {
        to = (uint8_t *)realloc(v_sides, need);
        if (!to) {
            margin = 0;
        } else {
            v_sides = to;
            v_sides_size = need;
        }
    }
    v_side_margin = margin;
    for (y = 0, to = v_sides; margin && y < h; y++) {
        const uint8_t *row = pixels + (ptrdiff_t)y * pitch;
        for (x = -margin; x < w + margin; x++, to += 4) {
            const uint8_t *rgb;
            if (x == 0) {
                x = w;
            }
            rgb = palette + (size_t)row[x] * 4u;
            to[0] = rgb[0];
            to[1] = rgb[1];
            to[2] = rgb[2];
            to[3] = 255;
        }
    }
#else
    (void)pixels, (void)pitch, (void)w, (void)h, (void)margin, (void)palette;
#endif
}

void rr_video_set_in_race(int on)
{
#ifndef RR_HLE_NO_SDL
    if (v_in_race && !on) {
        rr_touch_release(touch_key);
    }
    v_in_race = on;
#else
    (void)on;
#endif
}

int rr_video_options_open(void)
{
#ifndef RR_HLE_NO_SDL
    return v_window && rr_options_is_open();
#else
    return 0;
#endif
}

int rr_video_options_hold(void)
{
#ifndef RR_HLE_NO_SDL
    return v_in_race && rr_video_options_open();
#else
    return 0;
#endif
}

int rr_dbg_video_in_race(void)
{
#ifndef RR_HLE_NO_SDL
    return v_in_race;
#else
    return 0;
#endif
}

int rr_video_can_prompt(void)
{
#ifndef RR_HLE_NO_SDL
    return (!v_headless && v_window != NULL) || v_nscript > 0;
#else
    return 0;
#endif
}

void rr_video_banner(const char *text, int ms)
{
#ifndef RR_HLE_NO_SDL
    rr_options_banner(text, ms);
#else
    (void)text;
    (void)ms;
#endif
}

void rr_video_typed(const char *text)
{
#ifndef RR_HLE_NO_SDL
    if (touch_enabled()) {
        char line[160] = "";
        if (text) {
            /* the last 120 bytes, so the end of a long text and its cursor stay visible; rr_options_banner fits it */
            size_t n = strlen(text);
            const char *end = n > 120u ? text + n - 120u : text;
            snprintf(line, sizeof line, "Type: %s_", end);
        }
        rr_options_banner(line, 0);
    }
#else
    (void)text;
#endif
}

void rr_video_text_input(int on)
{
#if !defined(RR_HLE_NO_SDL) && defined(__ANDROID__)
    if (v_window && on) {
        SDL_StartTextInput(v_window);
    } else if (v_window) {
        SDL_StopTextInput(v_window);
    }
#else
    (void)on;
#endif
}

int rr_video_clipboard_get(char *out, size_t cap)
{
    int ok = 0;
    out[0] = 0;
#ifndef RR_HLE_NO_SDL
    if (v_window) {
        char *text = SDL_GetClipboardText();
        ok = text && text[0];
        if (ok) {
            snprintf(out, cap, "%s", text);
        }
        SDL_free(text);
    }
#else
    (void)cap;
#endif
    return ok;
}

void rr_video_clipboard_set(const char *text)
{
#ifndef RR_HLE_NO_SDL
    if (v_window) {
        SDL_SetClipboardText(text);
    }
#else
    (void)text;
#endif
}

int rr_video_message_box(const char *title, const char *text, unsigned type)
{
    fprintf(stderr, "MessageBox [%s]: %s\n", title ? title : "", text ? text : "");
    fflush(stderr);
#ifndef RR_HLE_NO_SDL
    if (!v_headless) {
        SDL_MessageBoxFlags flags = SDL_MESSAGEBOX_INFORMATION;
        if ((type & 0xf0u) == 0x10u) {
            flags = SDL_MESSAGEBOX_ERROR;
        } else if ((type & 0xf0u) == 0x30u) {
            flags = SDL_MESSAGEBOX_WARNING;
        }
        SDL_ShowSimpleMessageBox(flags, title ? title : "", text ? text : "", v_window);
        return 1; /* IDOK */
    }
#else
    (void)type;
#endif
    return 1;
}
