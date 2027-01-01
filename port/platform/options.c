/* The port's options button and panel; see options.h. */
#include "options.h"
#ifndef RR_HLE_NO_SDL
#include <SDL3/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../hle/hle.h"
#include "../hle/api.h"
#include "../hle/audio_mix.h"
#include "os.h"
#include "style.h"
#include "screenfilter.h"

typedef enum { KIND_TOGGLE, KIND_CHOICE, KIND_PAGE, KIND_SLIDER, KIND_EXPORT } Kind;
/* The "Add video clips" row (Android only). Its key is never written: the row is an action. */
#define ADD_CLIPS_KEY "add_video_clips"
/* The first ones are tabs, in their order; PAGE_TOUCH is opened by a row. */
enum { PAGE_VIDEO, PAGE_AUDIO, PAGE_CONTROLS, PAGE_EXPORT, TABS, PAGE_TOUCH = TABS };
static const char *const g_tabs[TABS] = { "Video", "Audio", "Controls", "Export" };

typedef struct {
    const char *key;   /* name in the settings file, NULL = nothing to store */
    const char *label;
    const char *hint;
    int page;          /* where the row is */
    Kind kind;
    int value;         /* the default until the file is read; toggle 0/1, slider 0..100, choice 0.., or the page to open */
} Row;

/* All rows of the panel, in the order of their place. The first RR_OPT_COUNT are the settings, indexed by
 * RrOption (the file, rr_options_get/set). On a phone one more action row follows: "Add video clips"
 * (not a setting, no key, not stored). It is at RR_OPT_COUNT; the page loops run to ROW_COUNT. */
#ifdef __ANDROID__
#define ROW_COUNT (RR_OPT_COUNT + 1)
#else
#define ROW_COUNT RR_OPT_COUNT
#endif
static Row g_rows[ROW_COUNT] = {
#ifdef __ANDROID__
    /* Android's window is the whole screen already: the row is never shown there (row_shown), but g_rows stays
     * indexed by RrOption on both platforms. */
    { NULL, "Full screen", "", PAGE_VIDEO, KIND_TOGGLE, 0 },
#else
    { "fullscreen", "Full screen", "Alt+Enter. Bars on the sides keep the picture's shape", PAGE_VIDEO, KIND_TOGGLE, 0 },
#endif
    { "widescreen", "Widescreen", "Races show more of the roadside. Experimental.", PAGE_VIDEO, KIND_TOGGLE, 0 },
    { "screen_filter", "Screen filter", "", PAGE_VIDEO, KIND_CHOICE, RR_FILTER_OFF },
    { NULL, "Customise touch controls", "Touch screens: move the race buttons, change their size", PAGE_CONTROLS, KIND_PAGE, PAGE_TOUCH },
#ifdef __ANDROID__
    { NULL, "Export saves", "Copy your saved games to the Download folder", PAGE_EXPORT, KIND_EXPORT, 0 },
    { NULL, "Export log", "For problem reports. Shows your player name and server address.", PAGE_EXPORT, KIND_EXPORT, 0 },
#else
    { NULL, "Export saves", "Open the folder with your saved games", PAGE_EXPORT, KIND_EXPORT, 0 },
    { NULL, "Export log", "For problem reports. Shows your player name, server and folders.", PAGE_EXPORT, KIND_EXPORT, 0 },
#endif
    { "volume_master", "General", "", PAGE_AUDIO, KIND_SLIDER, 100 },
    { "volume_music", "Music", "", PAGE_AUDIO, KIND_SLIDER, 100 },
    { "volume_sounds", "Game sounds", "", PAGE_AUDIO, KIND_SLIDER, 100 },
#ifdef __ANDROID__
    /* Only an action, nothing is stored under its key; row_shown hides it while the clips are there */
    { ADD_CLIPS_KEY, "Add video clips", "Copy the intro and race clips into the game, about 300 MB", PAGE_EXPORT, KIND_EXPORT, 0 },
#endif
};

/* The choices of the screen filter, by RrFilter. */
static const struct { const char *name, *hint; } g_filters[RR_FILTER_COUNT] = {
    { "Off", "The picture as it always was" },
    { "Sharp", "Crisp, even pixels that fill the screen" },
    { "Scanlines", "Fine dark lines, like an old monitor" },
    { "CRT", "Scanlines, colour stripes and a soft glow" },
    { "CRT curved", "The same on a rounded glass tube" },
};

#define SETTINGS_FILE "port_options.txt"
/* The button starts left of the picture on a phone, beside DISMOUNT. In window heights. */
#define BUTTON_X 0.30f
#define BUTTON_Y 0.09f
#define BUTTON_R 0.055f
#define DRAG_START 0.03f

enum { HIT_NONE = -1, HIT_OUTSIDE = -2, HIT_PANEL = -3, HIT_DONE = -4, HIT_BACK = -5, /* 0.. = row */
       HIT_RESET = -6, HIT_SIZE = -7, HIT_ALL = -8, HIT_TAB = -20 /* and below: tab n = HIT_TAB - hit */,
       HIT_BUTTON = -100 /* and below: touch control n = HIT_BUTTON - hit */ };

typedef RrBox Box;

static int g_loaded;
static int g_moved;            /* the player has placed the button */
static float g_px, g_py;       /* its centre, 0..1 of the window */
static int g_w, g_h, g_left, g_right;
static float g_alpha;
static int g_open;
static int g_page;
static int g_tab;              /* the tab used last, where the panel opens */
static int g_dirty;
static int g_held;             /* a pointer is pressed on the button or panel */
static uint64_t g_held_id;
static int g_held_hit;
static int g_dragging;
static float g_down_x, g_down_y;

/* The page for the touch controls: a small bar, and the controls themselves to drag. */
static int g_marked = -1;      /* the control the size slider is for; -1 = all */
static float g_bar_x = 0.5f;   /* centre of the bar, 0..1 of the window */
static float g_bar_y = -1.0f;  /* not placed yet */
static float g_grab_x, g_grab_y; /* from the finger to the centre of what it drags */

/* A line of text at the top of the screen. Fitted to the window: the widest that rr_options_banner took. */
#define BANNER_MAX 512 /* the longest text, as rr_options_banner_shown shows it */
static char g_banner[BANNER_MAX];
static RrBannerFit g_banner_fit;
static int g_banner_px = -1, g_banner_left, g_banner_right, g_banner_w; /* the window fit it last */
static Uint64 g_banner_end;    /* 0 = until it is taken away */

/* The open key: F10. The game's key table (0x591388 in its image, the layouts at 0x591490..0x5918b0) has no F10, and
 * the one GetAsyncKeyState in the game (0x46BF40) only asks for R. The game does read F10 when Alt is held
 * (0x43DDD0, 0x4586E0: the dash style); the options keep it. */
enum { KEY_OPEN = 0x79 };
static int g_key_gone;         /* the open key is held and its press was the options': its release is not the game's */
static int g_nav;              /* the panel opened by a key or the pad: no pointer use yet, so Done shows the arrow */
static int g_pad_dir = -1;     /* the held direction that moves on by itself, -1 none */
static uint64_t g_pad_repeat;  /* when it does next */
static int g_sel;              /* the row with the arrow: the one used last */
static char g_exported[96];    /* what came of the export, instead of the row's hint */
static int g_exported_row;

/* ---- settings file ---- */
static void apply_volume(void)
{
    rr_audio_set_volumes(g_rows[RR_OPT_MASTER].value, g_rows[RR_OPT_MUSIC].value, g_rows[RR_OPT_SOUNDS].value);
}

/* hle/options_hold.c (not in the windowless tests, where the line never shows): 1 = a race in a network session
 * goes on behind the panel, so the panel says so. */
extern int rr_options_net_race(void) __attribute__((weak));
#define NET_RACE_LINE "The race goes on behind this!"
static int net_race_line(void)
{
    return rr_options_net_race && rr_options_net_race();
}


static void load(void)
{
    char path[1024];
    char line[128];
    FILE *f;
    if (g_loaded) {
        return;
    }
    g_loaded = 1;
    if (!hle_path_private(SETTINGS_FILE, path, sizeof path) || (f = fopen(path, "r")) == NULL) {
        return;
    }
    while (fgets(line, sizeof line, f)) {
        char *eq = strchr(line, '=');
        int i;
        float x;
        float y;
        if (!eq) {
            continue;
        }
        *eq++ = 0;
        if (strcmp(line, "button") == 0 && sscanf(eq, "%f %f", &x, &y) == 2
            && x >= 0.0f && x <= 1.0f && y >= 0.0f && y <= 1.0f) {
            g_moved = 1;
            g_px = x;
            g_py = y;
        }
        rr_touch_read(line, eq);
        for (i = 0; i < RR_OPT_COUNT; i++) {
            if (g_rows[i].key && strcmp(line, g_rows[i].key) == 0) {
                int max = g_rows[i].kind == KIND_SLIDER ? 100 : g_rows[i].kind == KIND_CHOICE ? RR_FILTER_COUNT - 1 : 1;
                int v = atoi(eq);
                g_rows[i].value = v < 0 ? 0 : v > max ? max : v;
            }
        }
    }
    fclose(f);
    apply_volume();
}

static void save(void)
{
    char path[1024];
    char line[512];
    char *keep = NULL;
    size_t keep_len = 0, keep_cap = 0;
    FILE *f;
    int i;
    if (!hle_path_private(SETTINGS_FILE, path, sizeof path)) {
        hle_log("options: cannot write %s", SETTINGS_FILE);
        return;
    }
    /* Lines of other owners of this file (the multiplayer chooser's net_* settings) are kept as they
     * are: only this panel's keys, the button's place and the touch controls' lines are rewritten. */
    if ((f = fopen(path, "rb")) != NULL) {
        while (fgets(line, sizeof line, f)) {
            char *eq = strchr(line, '=');
            int owned = 0;
            if (eq) {
                size_t k = (size_t)(eq - line);
                if (k == 6 && strncmp(line, "button", 6) == 0) {
                    owned = 1;
                }
                for (i = 0; !owned && i < RR_OPT_COUNT; i++) {
                    if (g_rows[i].key && strlen(g_rows[i].key) == k && strncmp(line, g_rows[i].key, k) == 0) {
                        owned = 1;
                    }
                }
                if (!owned && k < 64) {
                    char key[64];
                    memcpy(key, line, k);
                    key[k] = 0;
                    owned = rr_touch_owns_key(key);
                }
            }
            if (owned) {
                continue;
            }
            {
                size_t n = strlen(line);
                if (keep_len + n + 1 > keep_cap) {
                    size_t want = (keep_len + n + 1) * 2 + 64;
                    char *to = (char *)realloc(keep, want);
                    if (!to) {
                        free(keep);
                        keep = NULL;
                        keep_len = 0;
                        fclose(f);
                        hle_log("options: cannot keep the other settings in %s", SETTINGS_FILE);
                        return;
                    }
                    keep = to;
                    keep_cap = want;
                }
                memcpy(keep + keep_len, line, n + 1);
                keep_len += n;
            }
        }
        fclose(f);
    }
    if ((f = fopen(path, "w")) == NULL) {
        free(keep);
        hle_log("options: cannot write %s", SETTINGS_FILE);
        return;
    }
    for (i = 0; i < RR_OPT_COUNT; i++) {
        if (g_rows[i].key && strcmp(g_rows[i].key, ADD_CLIPS_KEY) != 0) {
            fprintf(f, "%s=%d\n", g_rows[i].key, g_rows[i].value);
        }
    }
    if (g_moved) {
        fprintf(f, "button=%.4f %.4f\n", (double)g_px, (double)g_py);
    }
    rr_touch_write(f);
    if (keep && keep_len) {
        fputs(keep, f);
    }
    fclose(f);
    free(keep);
}

int rr_options_get(RrOption option)
{
    load();
    return g_rows[option].value;
}

void rr_options_set(RrOption option, int value)
{
    int max;
    load();
    max = g_rows[option].kind == KIND_SLIDER ? 100 : g_rows[option].kind == KIND_CHOICE ? RR_FILTER_COUNT - 1 : 1;
    g_rows[option].value = value < 0 ? 0 : value > max ? max : value;
    if (option == RR_OPT_MASTER || option == RR_OPT_MUSIC || option == RR_OPT_SOUNDS) {
        apply_volume();
    }
    save();
    g_dirty = 1;
}

/* ---- places ---- */
void rr_options_layout(int w, int h, int left, int right, float alpha)
{
    load();
    g_w = w;
    g_h = h;
    g_left = left;
    g_right = right;
    g_alpha = alpha;
}

static void button_place(float *x, float *y, float *r)
{
    float h = (float)g_h;
    float lo;
    float hi;
    *r = BUTTON_R * h;
    *x = g_moved ? g_px * (float)g_w : (float)g_left + BUTTON_X * h;
    *y = g_moved ? g_py * h : BUTTON_Y * h;
    lo = (float)g_left + *r;
    hi = (float)(g_w - g_right) - *r;
    *x = *x > hi ? hi : *x;
    *x = *x < lo ? lo : *x;
    *y = *y > h - *r ? h - *r : *y;
    *y = *y < *r ? *r : *y;
}

/* All panel sizes follow the unit, so it fits both a phone and a narrow window. */
static float unit(void)
{
    float u = (float)g_h / 100.0f;
    float by_width = (float)(g_w - g_left - g_right) / 104.0f;
    return u < by_width ? u : by_width;
}

#ifdef __ANDROID__
/* android_app.c (JNI to RoadRashActivity): 1 while VIDEO has no .AVI clip yet; opens the folder picker for the clips. */
extern int rr_android_video_clips_missing(void) __attribute__((weak));
extern void rr_android_add_video_clips(void) __attribute__((weak));
/* The "Add video clips" row is only on a phone, and only while the clips are missing (weak: tests without it hide it). */
/* Asked once when the panel opens and when a page opens, not per row per frame: the call is JNI
 * plus a listing of the game folder. -1 = not read yet. */
static int g_clips_row = -1;
static void refresh_clips_row(void)
{
    g_clips_row = (rr_android_video_clips_missing && rr_android_video_clips_missing()) ? 1 : 0;
}

static int add_clips_row(void)
{
    return g_clips_row > 0;
}
#endif

static int row_shown(int i, int page)
{
    /* Full screen is for a PC window; a phone's window is the whole screen already */
    int shown = g_rows[i].page == page && (i != RR_OPT_FULLSCREEN || rr_options_has(RR_OPT_FULLSCREEN));
#ifdef __ANDROID__
    if (shown && g_rows[i].key && strcmp(g_rows[i].key, ADD_CLIPS_KEY) == 0) {
        shown = add_clips_row();
    }
#endif
    return shown;
}

int rr_options_has(RrOption option)
{
#ifdef __ANDROID__
    /* the placeholder row at RR_OPT_FULLSCREEN is never shown: a phone's window is the whole screen */
    return option != RR_OPT_FULLSCREEN;
#else
    (void)option;
    return 1;
#endif
}

/* Which place row i has on its page; for RR_OPT_COUNT, how many rows the open page has. */
static int row_place(int i)
{
    int page = i < ROW_COUNT ? g_rows[i].page : g_page;
    int n = 0;
    int k;
    for (k = 0; k < i; k++) {
        n += row_shown(k, page);
    }
    return n;
}

/* The page fills the window's height and is as wide as the game's own 4:3 screens. */
static Box panel_box(void)
{
    float u = unit();
    float room = (float)(g_w - g_left - g_right);
    Box b;
    b.w = SDL_min(133.0f * u, room);
    b.h = 100.0f * u;
    b.x = (float)g_left + (room - b.w) * 0.5f;
    b.y = ((float)g_h - b.h) * 0.5f;
    return b;
}

static Box row_box(int i)
{
    float u = unit();
    Box p = panel_box();
    Box b;
    b.x = p.x + 3.0f * u;
    b.y = p.y + (27.0f + 14.5f * (float)row_place(i)) * u;
    b.w = p.w - 6.0f * u;
    b.h = 13.5f * u;
    return b;
}

/* The items in the strip at the bottom. */
static Box done_box(void)
{
    float u = unit();
    Box p = panel_box();
    Box b;
    b.w = 30.0f * u;
    b.h = 12.0f * u;
    b.x = p.x + p.w - b.w - 3.0f * u;
    b.y = p.y + p.h - b.h - 1.0f * u;
    return b;
}

/* The tabs share the width of the rows. */
static Box tab_box(int tab)
{
    float u = unit();
    Box p = panel_box();
    Box b;
    b.w = (p.w - 6.0f * u) / (float)TABS;
    b.h = 11.0f * u;
    b.x = p.x + 3.0f * u + b.w * (float)tab;
    b.y = p.y + 14.5f * u;
    return b;
}

/* A piece of the picture with the chosen filter, as large as it is on the whole screen. */
static Box preview_box(void)
{
    float u = unit();
    Box b = row_box(RR_OPT_FILTER);
    b.y += b.h + 1.5f * u;
    b.h = done_box().y - 1.5f * u - b.y;
    return b;
}

static Box track_box(int i)
{
    float u = unit();
    Box b = row_box(i);
    b.x += 8.0f * u;
    b.w -= 11.0f * u;
    b.y += 8.6f * u;
    b.h = 2.6f * u;
    return b;
}

/* Around the arrow to the choice before; the rest of the row goes to the next one. */
static Box choice_back_box(int i)
{
    float u = unit();
    Box b = row_box(i);
    b.x += b.w - 54.0f * u;
    b.w = 12.0f * u;
    return b;
}

static int in_box(Box b, float x, float y)
{
    return x >= b.x && x < b.x + b.w && y >= b.y && y < b.y + b.h;
}

/* ---- the page for the touch controls ---- */
static Box bar_box(void)
{
    float u = unit();
    Box b;
    if (g_bar_y < 0.0f) {
        g_bar_y = g_w < 1.6f * (float)g_h ? 0.19f : 0.42f; /* a narrow window: above KICK, not over it */
    }
    b.w = 84.0f * u;
    b.h = 37.0f * u;
    b.x = SDL_clamp(g_bar_x * (float)g_w - b.w * 0.5f, 0.0f, (float)g_w - b.w);
    b.y = SDL_clamp(g_bar_y * (float)g_h - b.h * 0.5f, 0.0f, (float)g_h - b.h);
    return b;
}

static Box bar_track(void)
{
    float u = unit();
    Box p = bar_box();
    Box b = { p.x + 5.0f * u, p.y + 17.5f * u, p.w - 10.0f * u, 2.6f * u };
    return b;
}

/* RESET, CANCEL, SAVE */
static Box bar_push(int i)
{
    float u = unit();
    Box p = bar_box();
    Box b = { p.x + (4.0f + 26.0f * (float)i) * u, p.y + 25.0f * u, 24.0f * u, 9.5f * u };
    return b;
}

static Box bar_all(void)
{
    float u = unit();
    Box p = bar_box();
    Box b = { p.x + p.w - 28.0f * u, p.y + 7.0f * u, 24.0f * u, 7.5f * u };
    return b;
}

static int touch_hit(float x, float y)
{
    Box slider = bar_track();
    int i;
    if (in_box(bar_box(), x, y)) {
        slider.y -= 4.0f * unit();
        slider.h += 8.0f * unit();
        return in_box(bar_push(0), x, y) ? HIT_RESET
             : in_box(bar_push(1), x, y) ? HIT_BACK
             : in_box(bar_push(2), x, y) ? HIT_DONE
             : g_marked >= 0 && in_box(bar_all(), x, y) ? HIT_ALL
             : in_box(slider, x, y) ? HIT_SIZE : HIT_PANEL;
    }
    i = rr_touch_at(x / (float)g_w, y / (float)g_h);
    return i >= 0 ? HIT_BUTTON - i : HIT_OUTSIDE;
}

static void touch_drag(float px, float py)
{
    if (g_held_hit <= HIT_BUTTON) {
        rr_touch_move(HIT_BUTTON - g_held_hit, px + g_grab_x, py + g_grab_y);
    } else if (g_held_hit == HIT_SIZE) { /* 50% to 200%, in steps of 5 */
        Box t = bar_track();
        float v = SDL_clamp((px - t.x) / t.w, 0.0f, 1.0f);
        rr_touch_resize(g_marked, 50 + 5 * (int)(v * 30.0f + 0.5f));
    } else if (g_held_hit == HIT_PANEL) { /* the bar itself, when it covers something */
        g_bar_x = (px + g_grab_x) / (float)g_w;
        g_bar_y = (py + g_grab_y) / (float)g_h;
    }
    g_dirty = 1;
}

static void touch_down(float px, float py)
{
    if (g_held_hit <= HIT_BUTTON) {
        float x;
        float y;
        g_marked = HIT_BUTTON - g_held_hit;
        rr_touch_center(g_marked, &x, &y);
        g_grab_x = x - px;
        g_grab_y = y - py;
    } else if (g_held_hit == HIT_PANEL) {
        Box b = bar_box();
        g_grab_x = b.x + b.w * 0.5f - px;
        g_grab_y = b.y + b.h * 0.5f - py;
    } else if (g_held_hit == HIT_SIZE) {
        touch_drag(px, py);
    }
}

static int panel_hit(float x, float y)
{
    int i;
    if (g_page == PAGE_TOUCH) {
        return touch_hit(x, y);
    }
    if (!in_box(panel_box(), x, y)) {
        return HIT_OUTSIDE;
    }
    if (in_box(done_box(), x, y)) {
        return HIT_DONE;
    }
    for (i = 0; i < TABS; i++) {
        if (in_box(tab_box(i), x, y)) {
            return HIT_TAB - i;
        }
    }
    for (i = 0; i < ROW_COUNT; i++) {
        if (row_shown(i, g_page) && in_box(row_box(i), x, y)) {
            return i;
        }
    }
    return HIT_PANEL;
}

/* ---- input ---- */
#ifndef __ANDROID__
static int open_save_folder(void)
{
    char url[1100];
#ifdef _WIN32
    char *p;
    /* A plain path: Windows refuses a file: address with ".." in it, as this folder has. */
    snprintf(url, sizeof url, "%s", hle_preferences_dir());
    for (p = url; *p; p++) {
        *p = *p == '/' ? '\\' : *p;
    }
#else
    snprintf(url, sizeof url, "file://%s", hle_preferences_dir());
#endif
    return getenv("RR_WINDOW_HIDDEN") || SDL_OpenURL(url); /* a hidden test run opens nothing */
}

/* Adds the end of a log file to the export. Returns 0 if there is nothing to read. */
static int add_log(FILE *out, const char *title, const char *path)
{
    enum { MOST = 8 * 1024 * 1024 };
    char part[4096];
    size_t n;
    FILE *in = fopen(path, "rb");
    if (!in) {
        return 0;
    }
    fprintf(out, "===== %s =====\n", title);
    os_file_seek64(in, 0, SEEK_END);
    os_file_seek64(in, os_file_tell64(in) > MOST ? os_file_tell64(in) - MOST : 0, SEEK_SET);
    while ((n = fread(part, 1, sizeof part, in)) > 0) {
        fwrite(part, 1, n, out);
    }
    fputc('\n', out);
    fclose(in);
    return 1;
}
#endif

static void export_saves(void)
{
#ifdef __ANDROID__
    rr_android_export_saves(g_exported, sizeof g_exported);
#else
    snprintf(g_exported, sizeof g_exported, "%s", open_save_folder()
             ? "The folder with your saved games is open" : "The folder could not be opened");
#endif
}

static void export_log(void)
{
#ifdef __ANDROID__
    rr_android_export_log(g_exported, sizeof g_exported);
#else
    /* The log is the file the launcher or play.ps1 sends the messages to; they keep the run before as well. */
    char log[1100], before[1120], to[1100];
    FILE *out;
    int ok;
    if (!os_log_path(log, sizeof log)) {
        snprintf(g_exported, sizeof g_exported, "No log: start the game with its launcher or play.ps1");
        return;
    }
    snprintf(before, sizeof before, "%s.previous", log);
    snprintf(to, sizeof to, "%s/road-rash-log.txt", hle_preferences_dir());
    out = fopen(to, "wb");
    ok = out && add_log(out, "this run", log);
    if (out) {
        add_log(out, "the run before", before);
        ok = !ferror(out) && ok;
        ok = fclose(out) == 0 && ok;
    }
    if (!ok) {
        snprintf(g_exported, sizeof g_exported, "The log could not be saved");
    } else {
        snprintf(g_exported, sizeof g_exported, "%s", open_save_folder()
                 ? "Saved as road-rash-log.txt in the open folder" : "Saved as road-rash-log.txt with your saved games");
    }
#endif
}

static void open_page(int page)
{
    int i;
#ifdef __ANDROID__
    refresh_clips_row(); /* the clips may have been added meanwhile */
#endif
    g_exported[0] = 0;
    g_page = page;
    if (page < TABS) {
        g_tab = page;
    }
    for (i = 0; i < ROW_COUNT && !row_shown(i, page); i++) {
    }
    g_sel = i < ROW_COUNT && row_shown(i, page) ? i : -1;
}

int rr_options_hit(float x, float y)
{
    float bx;
    float by;
    float r;
    float dx;
    float dy;
    if (g_open) {
        return 1;
    }
    if (g_alpha <= 0.0f || g_w <= 0) {
        return 0;
    }
    button_place(&bx, &by, &r);
    dx = x * (float)g_w - bx;
    dy = y * (float)g_h - by;
    return dx * dx + dy * dy <= r * r * 1.3f; /* a little larger than drawn */
}

int rr_options_is_open(void)
{
    return g_open;
}

void rr_options_close(void)
{
    g_open = 0;
    g_held = 0;
    g_pad_dir = -1;
    g_dirty = 1;
}

void rr_options_back(void)
{
    if (g_page != PAGE_TOUCH) {
        rr_options_close();
    } else {
        rr_touch_edit_cancel();
        open_page(PAGE_CONTROLS);
        g_held = 0;
        g_dirty = 1;
    }
}

static void slide(int i, float px)
{
    Box t = track_box(i);
    float v = (px - t.x) / t.w * 100.0f;
    g_rows[i].value = v < 0.0f ? 0 : v > 100.0f ? 100 : (int)(v + 0.5f);
    apply_volume();
    g_dirty = 1;
}
/* ---- keyboard and pad in the panel ---- */
/* F10 opens and closes; while it is open the arrows move, left/right change, Enter, Space and A activate, Tab and
 * LB/RB change the page, Esc and B go back. The touch layout page stays pointer only (Esc and B leave it),
 * because its buttons are the game's on-screen controls. The selection is the row with the arrow (g_sel);
 * g_nav: done by a key or the pad, so Done shows the arrow too. */

static void ui_open(void)
{
    if (!g_open) {
        g_open = 1;
        open_page(g_tab);
        g_nav = 1;
        g_pad_dir = -1;
        g_dirty = 1;
    }
}

/* The rows of the page, the index among them (ROW_COUNT = Done); -1 = none. */
static int page_count(int page)
{
    int i, n = 0;
    for (i = 0; i < ROW_COUNT; i++) {
        n += row_shown(i, page);
    }
    return n;
}

static int page_place(int page, int i)
{
    int k, n = 0;
    for (k = 0; k < i; k++) {
        n += row_shown(k, page);
    }
    return n;
}

static void ui_select(int place)
{
    int i, n = page_count(g_page);
    place = place < 0 ? n : place > n ? 0 : place; /* up from the first row goes to Done, down from Done to the first */
    for (i = 0; i < ROW_COUNT && !(row_shown(i, g_page) && page_place(g_page, i) == place); i++) {
    }
    g_sel = i < ROW_COUNT ? i : -1;
    g_nav = 1;
    g_dirty = 1;
}

/* The place of the selection among the rows and Done. */
static int ui_place(void)
{
    return g_sel >= 0 ? page_place(g_page, g_sel) : page_count(g_page);
}

static void ui_change(int step)
{
    Row *row = g_sel >= 0 ? &g_rows[g_sel] : NULL;
    if (!row) {
        if (step) {
            open_page((g_page + TABS + (step > 0 ? 1 : TABS - 1)) % TABS);
            g_nav = 1;
        }
        return;
    }
    if (row->kind == KIND_SLIDER) {
        int v = row->value + 5 * (step > 0 ? 1 : -1);
        row->value = v < 0 ? 0 : v > 100 ? 100 : v; /* 5 at a time, stopped at the ends */
        apply_volume();
        save();
        g_dirty = 1;
    } else if (row->kind == KIND_CHOICE) {
        row->value = (row->value + RR_FILTER_COUNT + (step > 0 ? 1 : RR_FILTER_COUNT - 1)) % RR_FILTER_COUNT;
        save();
        g_dirty = 1;
    } else if (row->kind == KIND_TOGGLE) {
        row->value = !row->value; /* either way: a switch has two states */
        save();
        g_dirty = 1;
    }
}

/* What Enter, Space or A does to the row with the arrow: the same as a click. */
static void ui_activate(void)
{
    Row *row = g_sel >= 0 ? &g_rows[g_sel] : NULL;
    if (!row) {
        rr_options_close(); /* Done */
        return;
    }
    if (row->kind == KIND_TOGGLE) {
        row->value = !row->value;
        save();
        g_dirty = 1;
    } else if (row->kind == KIND_SLIDER) {
        row->value = row->value >= 95 ? 0 : row->value / 5 * 5 + 5; /* back to 0 at the top */
        apply_volume();
        save();
        g_dirty = 1;
    } else if (row->kind == KIND_CHOICE) {
        ui_change(1);
    } else if (row->kind == KIND_PAGE) {
        open_page(row->value);
        if (g_page == PAGE_TOUCH) {
            g_marked = -1;
            rr_touch_edit_begin();
        }
        g_nav = 0;
        g_dirty = 1;
    } else if (row->kind == KIND_EXPORT) {
        g_exported_row = g_sel;
        if (row->key && strcmp(row->key, ADD_CLIPS_KEY) == 0) {
#ifdef __ANDROID__
            if (rr_android_add_video_clips) {
                rr_android_add_video_clips();
            }
#endif
            g_exported[0] = 0; /* no line here: the folder picker, then the progress over the game */
        } else if (g_sel == RR_OPT_LOG) {
            export_log();
        } else {
            export_saves();
        }
    }
}

static void ui_key(RrUiKey ui)
{
    if (ui == RR_UI_NONE) {
        return;
    }
    if (ui == RR_UI_OPEN) {
        if (g_open) {
            rr_options_close();
        } else {
            ui_open();
        }
        return;
    }
    if (!g_open) {
        return;
    }
    if (g_page == PAGE_TOUCH && ui != RR_UI_BACK) {
        return; /* the touch layout page is for the pointer only; Esc and B leave it */
    }
    switch (ui) {
    case RR_UI_UP: ui_select(ui_place() - 1); break;
    case RR_UI_DOWN: ui_select(ui_place() + 1); break;
    case RR_UI_LEFT: ui_change(-1); break;
    case RR_UI_RIGHT: ui_change(1); break;
    case RR_UI_OK: ui_activate(); break;
    case RR_UI_BACK: rr_options_back(); break;
    case RR_UI_TAB_PREV:
    case RR_UI_TAB_NEXT:
        open_page((g_page + TABS + (ui == RR_UI_TAB_NEXT ? 1 : TABS - 1)) % TABS);
        g_nav = 1;
        g_dirty = 1;
        break;
    default: break;
    }
}

/* virtual-key code -> what it does. F10 opens and closes, whichever page is on. */
static RrUiKey key_ui(int vk)
{
    switch (vk) {
    case KEY_OPEN: return RR_UI_OPEN;
    case 0x26: return RR_UI_UP;
    case 0x28: return RR_UI_DOWN;
    case 0x25: return RR_UI_LEFT;
    case 0x27: return RR_UI_RIGHT;
    case 0x0d: case 0x20: return RR_UI_OK;
    case 0x1b: return RR_UI_BACK;
    case 0x09: return RR_UI_TAB_NEXT;
    default: return RR_UI_NONE;
    }
}

int rr_options_key(int vk, int down)
{
    if (vk == KEY_OPEN) {
        if (down && !g_key_gone) {
            ui_key(RR_UI_OPEN);
            g_key_gone = 1; /* held: its release, and its repeats, are not the game's */
        } else if (!down) {
            g_key_gone = 0;
        }
        return 1;
    }
    if (!g_open) {
        return 0; /* with the panel closed the keys are the game's */
    }
    if (down && !g_key_gone) {
        ui_key(key_ui(vk));
    }
    return 1; /* nothing reaches the game while the panel is open */
}
/* Pad buttons, by SDL_GAMEPAD_BUTTON_* (SDL_gamepad.h: A 0, B 1, LB 9, RB 10, D-pad 11..14). */
enum { PAD_A = 0, PAD_B = 1, PAD_LB = 9, PAD_RB = 10, PAD_UP = 11, PAD_DOWN = 12, PAD_LEFT = 13, PAD_RIGHT = 14 };
#define PAD_FIRST_MS 350u       /* a held direction moves again after this */
#define PAD_REPEAT_MS 120u

static RrUiKey pad_ui(int button)
{
    switch (button) {
    case PAD_A: return RR_UI_OK;
    case PAD_B: return RR_UI_BACK;
    case PAD_LB: return RR_UI_TAB_PREV;
    case PAD_RB: return RR_UI_TAB_NEXT;
    case PAD_UP: return RR_UI_UP;
    case PAD_DOWN: return RR_UI_DOWN;
    case PAD_LEFT: return RR_UI_LEFT;
    case PAD_RIGHT: return RR_UI_RIGHT;
    default: return RR_UI_NONE;
    }
}

/* A held direction moves on by itself (the selection, or a slider by 5). */
static void pad_repeat(uint64_t now)
{
    if (g_pad_dir >= 0 && now >= g_pad_repeat) {
        ui_key(pad_ui(g_pad_dir));
        g_pad_repeat = now + PAD_REPEAT_MS;
    }
}

int rr_options_pad(int button, int down, uint64_t now_ms)
{
    RrUiKey ui = pad_ui(button);
    if (!g_open) {
        return 0; /* the pad has no opener: with the panel closed every button is the game's */
    }
    if (!down) {
        if (g_pad_dir == button) {
            g_pad_dir = -1;
        }
        return 1;
    }
    if (g_page == PAGE_TOUCH && ui != RR_UI_BACK) {
        return 1; /* the touch layout page is for the pointer only; B leaves it */
    }
    ui_key(ui);
    if (ui == RR_UI_UP || ui == RR_UI_DOWN || ((ui == RR_UI_LEFT || ui == RR_UI_RIGHT)
        && g_sel >= 0 && g_rows[g_sel].kind == KIND_SLIDER)) {
        g_pad_dir = button;
        g_pad_repeat = now_ms + PAD_FIRST_MS;
    }
    return 1;
}

int rr_options_take_dirty(void)
{
    int d;
    if (g_banner[0] && g_banner_end && SDL_GetTicks() >= g_banner_end) {
        g_banner[0] = 0;
        g_dirty = 1;
    }
    d = g_dirty;
    g_dirty = 0;
    return d;
}

/* Called by the platform pump with the pad's clock: a held direction keeps moving. */
void rr_options_tick(uint64_t now_ms)
{
    if (g_open && g_pad_dir >= 0) {
        pad_repeat(now_ms);
    }
    if (g_banner[0] && g_banner_end && SDL_GetTicks() >= g_banner_end) {
        g_dirty = 1;
    }
}

int rr_options_pointer(RrTouchKind kind, uint64_t id, float x, float y)
{
    float px = x * (float)g_w;
    float py = y * (float)g_h;
    if (kind == RR_TOUCH_DOWN) {
        if (!rr_options_hit(x, y)) {
            return 0;
        }
        if (!g_held) {
            g_held = 1;
            g_held_id = id;
            g_held_hit = g_open ? panel_hit(px, py) : HIT_NONE;
            g_dragging = 0;
            g_down_x = px;
            g_down_y = py;
            g_dirty = 1;
            if (g_held_hit >= 0) {
                g_sel = g_held_hit;
                g_nav = 1;
            }
            if (g_held_hit >= 0 && g_rows[g_held_hit].kind == KIND_SLIDER) {
                slide(g_held_hit, px);
            } else if (g_open && g_page == PAGE_TOUCH) {
                touch_down(px, py);
            }
        }
        return 1;
    }
    if (!g_held || g_held_id != id) {
        return g_open;
    }
    if (g_open && g_held_hit >= 0 && g_rows[g_held_hit].kind == KIND_SLIDER) {
        slide(g_held_hit, px); /* the finger may leave the row */
        if (kind == RR_TOUCH_UP) {
            g_held = 0;
            save();
        }
        return 1;
    }
    if (g_open && g_page == PAGE_TOUCH && (g_held_hit <= HIT_BUTTON || g_held_hit == HIT_SIZE || g_held_hit == HIT_PANEL)) {
        float dx = px - g_down_x;
        float dy = py - g_down_y;
        float far = 0.015f * (float)g_h; /* a tap only selects the control */
        if (g_held_hit == HIT_SIZE || g_dragging || dx * dx + dy * dy > far * far) {
            g_dragging = 1;
            touch_drag(px, py);
        }
        if (kind == RR_TOUCH_UP) {
            g_held = 0;
            g_dragging = 0;
            g_dirty = 1;
        }
        return 1;
    }
    if (!g_open) {
        float dx = px - g_down_x;
        float dy = py - g_down_y;
        float far = DRAG_START * (float)g_h;
        if (dx * dx + dy * dy > far * far) {
            g_dragging = 1;
        }
        if (g_dragging) {
            float r;
            g_moved = 1;
            g_px = x;
            g_py = y;
            button_place(&px, &py, &r); /* keep it on the screen */
            g_px = px / (float)g_w;
            g_py = py / (float)g_h;
            g_dirty = 1;
        }
    }
    if (kind == RR_TOUCH_UP) {
        g_held = 0;
        g_dirty = 1;
        if (g_dragging) {
            g_dragging = 0;
            save();
        } else if (!g_open) {
            ui_open();
            g_nav = 0; /* the mouse has its arrow where it pressed */
        } else if (panel_hit(px, py) == g_held_hit) {
            if (g_held_hit >= 0 && g_rows[g_held_hit].kind == KIND_PAGE) {
                open_page(g_rows[g_held_hit].value);
                if (g_page == PAGE_TOUCH) {
                    g_marked = -1;
                    rr_touch_edit_begin();
                }
            } else if (g_held_hit >= 0 && g_rows[g_held_hit].kind == KIND_EXPORT) {
                g_exported_row = g_held_hit;
                if (g_rows[g_held_hit].key && strcmp(g_rows[g_held_hit].key, ADD_CLIPS_KEY) == 0) {
#ifdef __ANDROID__
                    if (rr_android_add_video_clips) {
                        rr_android_add_video_clips();
                    }
#endif
                    g_exported[0] = 0; /* no line here: the folder picker, then the progress over the game */
                } else if (g_held_hit == RR_OPT_LOG) {
                    export_log();
                } else {
                    export_saves();
                }
            } else if (g_held_hit >= 0 && g_rows[g_held_hit].kind == KIND_CHOICE) {
                Row *row = &g_rows[g_held_hit];
                int step = in_box(choice_back_box(g_held_hit), px, py) ? RR_FILTER_COUNT - 1 : 1;
                row->value = (row->value + step) % RR_FILTER_COUNT;
                save();
            } else if (g_held_hit >= 0) {
                g_rows[g_held_hit].value = !g_rows[g_held_hit].value;
                save();
            } else if (g_held_hit == HIT_BACK) {
                rr_options_back();
            } else if (g_held_hit == HIT_RESET) {
                rr_touch_reset();
                g_marked = -1;
            } else if (g_held_hit == HIT_ALL) {
                g_marked = -1;
            } else if (g_page == PAGE_TOUCH) {
                if (g_held_hit == HIT_DONE) {
                    save();
                    open_page(PAGE_CONTROLS);
                } else {
                    g_marked = -1; /* a tap beside everything */
                }
            } else if (g_held_hit == HIT_DONE) {
                rr_options_close();
            } else if (g_held_hit <= HIT_TAB && g_held_hit > HIT_BUTTON) {
                open_page(HIT_TAB - g_held_hit);
            }
        }
    }
    return 1;
}

/* ---- drawing: like the game's own menus, see style.h ---- */
static SDL_FColor rgba(float r, float g, float b, float a)
{
    SDL_FColor c = { r, g, b, a };
    return c;
}

/* A gauge from a bike's dash. */
static void draw_button(SDL_Renderer *r)
{
    float x;
    float y;
    float rad;
    float a = g_held ? 1.0f : g_alpha;
    float turn = g_held ? 0.6f : -0.7f; /* the needle, from straight up */
    float dx = SDL_sinf(turn);
    float dy = -SDL_cosf(turn);
    SDL_Vertex v[3];
    int i;
    button_place(&x, &y, &rad);
    rr_style_disc(r, x, y, rad, rgba(0.05f, 0.04f, 0.05f, 0.9f * a));
    rr_style_ring(r, x, y, rad * 0.94f, rad * 0.05f, rgba(0.45f, 0.42f, 0.38f, a));
    rr_style_disc(r, x, y, rad * 0.80f, rgba(0.91f, 0.87f, 0.73f, a));
    for (i = -3; i <= 3; i++) {
        float t = (float)i * 0.62f;
        float s = SDL_sinf(t);
        float c = -SDL_cosf(t);
        rr_style_disc(r, x + s * rad * 0.64f, y + c * rad * 0.64f, rad * 0.055f,
                      i == 3 ? rgba(0.75f, 0.10f, 0.05f, a) : rgba(0.12f, 0.10f, 0.10f, a));
    }
    memset(v, 0, sizeof v);
    v[0].position.x = x + dx * rad * 0.62f;
    v[0].position.y = y + dy * rad * 0.62f;
    v[1].position.x = x - dy * rad * 0.09f - dx * rad * 0.15f;
    v[1].position.y = y + dx * rad * 0.09f - dy * rad * 0.15f;
    v[2].position.x = x + dy * rad * 0.09f - dx * rad * 0.15f;
    v[2].position.y = y - dx * rad * 0.09f - dy * rad * 0.15f;
    v[0].color = v[1].color = v[2].color = rgba(0.75f, 0.10f, 0.05f, a);
    SDL_RenderGeometry(r, NULL, v, 3, NULL, 0);
    rr_style_disc(r, x, y, rad * 0.12f, rgba(0.12f, 0.10f, 0.10f, a));
}

/* The game's damage meter: red, yellow and green, dark where it is empty. part = 0..1. */
static void draw_meter(SDL_Renderer *r, Box t, float part)
{
    static const struct { float end; SDL_FColor col; } zone[3] = {
        { 0.10f, { 0.90f, 0.16f, 0.08f, 1.0f } },
        { 0.50f, { 0.88f, 0.70f, 0.20f, 1.0f } },
        { 1.00f, { 0.16f, 0.62f, 0.13f, 1.0f } },
    };
    float u = unit();
    Box edge = { t.x - 0.5f * u, t.y - 0.5f * u, t.w + u, t.h + u };
    Box knob = { t.x + t.w * part - 0.9f * u, t.y - 1.5f * u, 1.8f * u, t.h + 3.0f * u };
    Box rim = { knob.x - 0.4f * u, knob.y - 0.4f * u, knob.w + 0.8f * u, knob.h + 0.8f * u };
    float from = 0.0f;
    int i;
    rr_style_rect(r, edge, rgba(0, 0, 0, 0.9f));
    for (i = 0; i < 3; i++) {
        Box b = { t.x + t.w * from, t.y, t.w * (zone[i].end - from), t.h };
        SDL_FColor col = zone[i].col;
        if (part > from) {
            Box lit = b;
            lit.w = t.w * (SDL_min(part, zone[i].end) - from);
            rr_style_rect(r, lit, col);
        }
        col.a = 0.22f;
        rr_style_rect(r, b, col);
        from = zone[i].end;
    }
    rr_style_rect(r, rim, rgba(0, 0, 0, 0.9f));
    rr_style_rect(r, knob, rr_mint);
}

/* A small triangle that points left (-1) or right (1); x = its tip. */
static void draw_step(SDL_Renderer *r, float x, float mid, float size, int way)
{
    SDL_Vertex v[3];
    int i;
    memset(v, 0, sizeof v);
    for (i = 0; i < 3; i++) {
        v[i].color = rr_yellow;
        v[i].position.x = i ? x - (float)way * size * 0.75f : x;
        v[i].position.y = mid + (i ? (i == 1 ? -0.5f : 0.5f) * size : 0.0f);
    }
    SDL_RenderGeometry(r, NULL, v, 3, NULL, 0);
}

static void draw_row(SDL_Renderer *r, int i)
{
    const Row *row = &g_rows[i];
    float u = unit();
    Box b = row_box(i);
    int sel = g_sel == i;
    const SDL_FColor col = sel ? rr_yellow : rr_mint;
    const char *hint = g_exported_row == i && g_exported[0] ? g_exported
                     : row->kind == KIND_CHOICE ? g_filters[row->value].hint : row->hint;
    char value[8] = "";
    rr_style_rect(r, b, rgba(0, 0, 0, g_held && g_held_hit == i ? 0.62f : 0.38f));
    if (sel) {
        rr_style_arrow(r, b.x + 1.8f * u, b.y + 4.4f * u, 4.2f * u);
    }
    rr_style_text(r, RR_FACE_BOLD, row->label, b.x + 8.0f * u, b.y + 4.4f * u, 7.4f * u, col);
    if (row->kind == KIND_TOGGLE) {
        snprintf(value, sizeof value, "%s", row->value ? "On" : "Off");
    } else if (row->kind == KIND_SLIDER) {
        snprintf(value, sizeof value, "%d%%", row->value);
        draw_meter(r, track_box(i), (float)row->value / 100.0f);
    }
    if (row->kind == KIND_CHOICE) { /* the value between two arrows */
        const char *name = g_filters[row->value].name;
        float left = choice_back_box(i).x + 3.0f * u;
        float right = b.x + b.w - 3.0f * u;
        draw_step(r, left, b.y + 4.4f * u, 4.2f * u, -1);
        draw_step(r, right, b.y + 4.4f * u, 4.2f * u, 1);
        rr_style_text(r, RR_FACE_BOLD, name, (left + right - rr_style_width(RR_FACE_BOLD, name, 7.4f * u)) * 0.5f,
                      b.y + 4.4f * u, 7.4f * u, row->value ? col : rr_faint);
    }
    rr_style_text(r, RR_FACE_BODY, hint, b.x + 8.0f * u, b.y + 10.0f * u, 5.3f * u, rr_faint);
    rr_style_text(r, RR_FACE_BOLD, value, b.x + b.w - 3.0f * u - rr_style_width(RR_FACE_BOLD, value, 7.4f * u),
                  b.y + 4.4f * u, 7.4f * u, row->kind == KIND_TOGGLE && !row->value ? rr_faint : col);
}

/* An item of a strip, the arrow beside it while it is pressed. */
static void draw_item(SDL_Renderer *r, Box b, const char *label, int hit, int sel)
{
    float u = unit();
    int held = g_held && g_held_hit == hit;
    int on = held || sel; /* held down, or along the yellow arrow */
    float w = rr_style_width(RR_FACE_BOLD, label, 7.0f * u);
    float x = b.x + (b.w - w) * 0.5f;
    if (on) {
        rr_style_arrow(r, x - 5.4f * u, b.y + b.h * 0.5f, 4.2f * u);
    }
    rr_style_text(r, RR_FACE_BOLD, label, x, b.y + b.h * 0.5f, 7.0f * u, on ? rr_yellow : rr_mint);
}

static void draw_touch_page(SDL_Renderer *r)
{
    float u = unit();
    Box p = bar_box();
    Box all = { 0, 0, (float)g_w, (float)g_h };
    Box strip = p;
    int size = rr_touch_size(g_marked);
    char text[64];
    rr_style_rect(r, all, rgba(0, 0, 0, 0.45f));
    rr_touch_draw(r, g_marked);
    rr_style_rect(r, p, rgba(0.03f, 0.02f, 0.08f, 0.86f));
    strip.y = bar_push(0).y;
    strip.h = p.y + p.h - strip.y;
    rr_style_rect(r, strip, rgba(0, 0, 0, 0.55f));
    rr_style_text(r, RR_FACE_BODY, "Drag a button to move it. Tap it to size only that one.",
                  p.x + 5.0f * u, p.y + 4.2f * u, 4.4f * u, rr_faint);
    snprintf(text, sizeof text, "Size: %s  %d%%", g_marked >= 0 ? rr_touch_name(g_marked) : "all buttons", size);
    rr_style_text(r, RR_FACE_BOLD, text, p.x + 5.0f * u, p.y + 10.6f * u, 6.4f * u, rr_yellow);
    if (g_marked >= 0) {
        draw_item(r, bar_all(), "Size all", HIT_ALL, 0);
    }
    draw_meter(r, bar_track(), SDL_clamp((float)(size - 50) / 150.0f, 0.0f, 1.0f));
    draw_item(r, bar_push(0), "Reset", HIT_RESET, 0);
    draw_item(r, bar_push(1), "Cancel", HIT_BACK, 0);
    draw_item(r, bar_push(2), "Save", HIT_DONE, 0);
}

/* Width of a banner line at its normal size. */
static float banner_width(const char *s, float size)
{
    return rr_style_width(RR_FACE_BOLD, s, size);
}

/* Measured first: one line when it fits, else two at the last space, shrunk to fit (never below 60 %). */
static void banner_fit(void)
{
    float size = 6.5f * unit();
    rr_style_fit_banner(g_banner, size, (float)g_w - 6.0f * unit(), banner_width, &g_banner_fit);
    g_banner_px = g_h;
}

/* One line of the strip at the top: a dark band and the text centred in it, at top + 5 * u. The text is what the
 * face can draw: the fit made it safe (rr_style_safe: ASCII as it is, one '?' per other character). */
static void draw_banner_line(SDL_Renderer *r, const char *line, float top, float u, float size)
{
    rr_style_rect(r, (Box){ 0.0f, top, (float)g_w, 10.0f * u }, rgba(0, 0, 0, 0.62f));
    rr_style_utext(r, RR_FACE_BOLD, line, ((float)g_w - rr_style_text_width(RR_FACE_BOLD, line, size)) * 0.5f,
                   top + 5.0f * u, size, rr_mint);
}

static void draw_banner(SDL_Renderer *r)
{
    float u = unit();
    float size = 6.5f * u * g_banner_fit.scale;
    char first[512];
    char second[512];
    size_t n, cut;
    if (g_banner_px != g_h || g_banner_left != g_left || g_banner_right != g_right || g_banner_w != g_w) {
        banner_fit();
    }
    if (g_banner_fit.lines < 2) {
        draw_banner_line(r, g_banner_fit.text, 0.0f, u, size);
        return;
    }
    n = g_banner_fit.brk;
    if (n > sizeof first - 1) {
        n = sizeof first - 1;
    }
    memcpy(first, g_banner_fit.text, n);
    first[n] = 0;
    cut = g_banner_fit.text[n] == ' ' ? n + 1 : n; /* a cut word: the character at n begins line 2 */
    snprintf(second, sizeof second, "%s", g_banner_fit.text + cut);
    draw_banner_line(r, first, 0.0f, u, size);
    draw_banner_line(r, second, 10.0f * u, u, size);
}

void rr_options_banner(const char *text, int ms)
{
    char safe[BANNER_MAX];
    if (!text) {
        text = "";
    }
    rr_style_safe(text, safe, sizeof g_banner);
    if (ms == 0 && strcmp(safe, g_banner) == 0) {
        return;
    }
    snprintf(g_banner, sizeof g_banner, "%s", safe);
    g_banner_fit.lines = 1;
    g_banner_px = -1; /* fitted when drawn */
    g_banner_end = ms > 0 ? SDL_GetTicks() + (Uint64)ms : 0;
    g_dirty = 1;
}

void rr_options_banner_shown(char *out, size_t cap)
{
    if (cap) {
        snprintf(out, cap, "%s", g_banner);
    }
}

static void draw_tab(SDL_Renderer *r, int tab)
{
    float u = unit();
    Box b = tab_box(tab);
    Box line = { b.x + 0.4f * u, b.y + b.h - 0.9f * u, b.w - 0.8f * u, 0.9f * u };
    int on = tab == g_page;
    int held = g_held && g_held_hit == HIT_TAB - tab;
    float size = 7.0f * u;
    float w = rr_style_width(RR_FACE_BOLD, g_tabs[tab], size);
    if (w > b.w - 4.0f * u) {
        size *= (b.w - 4.0f * u) / w;
        w = b.w - 4.0f * u;
    }
    b.x += 0.4f * u;
    b.w -= 0.8f * u;
    rr_style_rect(r, b, rgba(0, 0, 0, on || held ? 0.66f : 0.30f));
    if (on) {
        rr_style_rect(r, line, rr_orange);
    }
    rr_style_text(r, RR_FACE_BOLD, g_tabs[tab], b.x + (b.w - w) * 0.5f, b.y + b.h * 0.46f, size,
                  on || held ? rr_yellow : rr_mint);
}

static void draw_preview(SDL_Renderer *r, SDL_Texture *picture, float scale)
{
    float u = unit();
    Box b = preview_box();
    Box edge = { b.x - 0.4f * u, b.y - 0.4f * u, b.w + 0.8f * u, b.h + 0.8f * u };
    SDL_FRect src;
    SDL_FRect dst = { b.x, b.y, b.w, b.h };
    if (!picture || scale <= 0.0f || b.h < 8.0f * u) {
        return;
    }
    src.w = SDL_floorf(SDL_min(b.w / scale, (float)picture->w));
    src.h = SDL_floorf(SDL_min(b.h / scale, (float)picture->h));
    dst.w = src.w * scale; /* a narrow picture leaves the sides free */
    dst.h = src.h * scale;
    dst.x += (b.w - dst.w) * 0.5f;
    dst.y += (b.h - dst.h) * 0.5f;
    src.x = SDL_floorf(((float)picture->w - src.w) * 0.5f);
    src.y = SDL_floorf(((float)picture->h - src.h) * 0.5f);
    rr_style_rect(r, edge, rgba(0, 0, 0, 1.0f));
    if (!rr_filter_draw(r, RR_FILTER_PREVIEW, (RrFilter)g_rows[RR_OPT_FILTER].value, picture, src, dst)) {
        SDL_RenderTexture(r, picture, &src, &dst);
    }
}

static void draw_panel(SDL_Renderer *r, SDL_Texture *picture, float scale)
{
    float u = unit();
    Box p = panel_box();
    Box strip = { 0.0f, done_box().y, (float)g_w, done_box().h };
    int i;
    rr_style_backdrop(r, g_w, g_h);
    rr_style_text(r, RR_FACE_TITLE, "Options", p.x + 5.0f * u, p.y + 7.5f * u, 12.0f * u, rr_orange);
    for (i = 0; i < TABS; i++) {
        draw_tab(r, i);
    }
    for (i = 0; i < ROW_COUNT; i++) {
        if (row_shown(i, g_page)) {
            draw_row(r, i);
        }
    }
    if (g_page == PAGE_VIDEO) {
        draw_preview(r, picture, scale);
        SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_BLEND);
    }
#ifndef __ANDROID__
    if (g_page == PAGE_CONTROLS) { /* how the panel itself opens and closes on a PC; a phone has the gauge */
        Box last = row_box(RR_OPT_TOUCH);
        rr_style_text(r, RR_FACE_BODY, "F10 opens and closes this panel. Alt+Enter switches full screen.",
                      p.x + 8.0f * u, last.y + last.h + 6.0f * u, 5.3f * u, rr_faint);
    }
#endif
    rr_style_rect(r, strip, rgba(0, 0, 0, 0.55f));
    if (net_race_line()) { /* the game goes on behind the panel in a network race */
        float w = rr_style_width(RR_FACE_BOLD, NET_RACE_LINE, 6.0f * u);
        rr_style_text(r, RR_FACE_BOLD, NET_RACE_LINE, p.x + (p.w - w) * 0.5f, done_box().y + done_box().h * 0.5f, 6.0f * u,
                      rr_orange);
    }
    draw_item(r, done_box(), "Done", HIT_DONE, g_nav && g_sel < 0);
}

void rr_options_draw(SDL_Renderer *r, SDL_Texture *picture, float scale)
{
    if (g_w <= 0 || (!g_open && g_alpha <= 0.0f && !g_banner[0])) {
        return;
    }
    SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_BLEND);
    if (g_open && g_page == PAGE_TOUCH) {
        draw_touch_page(r);
    } else if (g_open) {
        draw_panel(r, picture, scale);
    } else {
        if (g_banner[0]) {
            draw_banner(r);
        }
        if (g_alpha > 0.0f) {
            draw_button(r);
        }
    }
    SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_NONE);
}

void rr_options_forget_renderer(void)
{
    rr_style_forget();
}
#endif
