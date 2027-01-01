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

static Row g_rows[RR_OPT_COUNT] = {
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

/* A line of text at the top of the screen. */
static char g_banner[160];
static Uint64 g_banner_end;    /* 0 = until it is taken away */

static int g_sel;              /* the row with the arrow: the one used last */
static char g_exported[96];    /* what came of the export, instead of the row's hint */
static int g_exported_row;

/* ---- settings file ---- */
static void apply_volume(void)
{
    rr_audio_set_volumes(g_rows[RR_OPT_MASTER].value, g_rows[RR_OPT_MUSIC].value, g_rows[RR_OPT_SOUNDS].value);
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
        if (g_rows[i].key) {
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

static int row_shown(int i, int page)
{
    return g_rows[i].page == page;
}

/* Which place row i has on its page; for RR_OPT_COUNT, how many rows the open page has. */
static int row_place(int i)
{
    int page = i < RR_OPT_COUNT ? g_rows[i].page : g_page;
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
    for (i = 0; i < RR_OPT_COUNT; i++) {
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
    g_exported[0] = 0;
    g_page = page;
    if (page < TABS) {
        g_tab = page;
    }
    for (i = 0; i < RR_OPT_COUNT && !row_shown(i, page); i++) {
    }
    g_sel = i;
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
            g_open = 1;
            open_page(g_tab);
        } else if (panel_hit(px, py) == g_held_hit) {
            if (g_held_hit >= 0 && g_rows[g_held_hit].kind == KIND_PAGE) {
                open_page(g_rows[g_held_hit].value);
                if (g_page == PAGE_TOUCH) {
                    g_marked = -1;
                    rr_touch_edit_begin();
                }
            } else if (g_held_hit >= 0 && g_rows[g_held_hit].kind == KIND_EXPORT) {
                g_exported_row = g_held_hit;
                if (g_held_hit == RR_OPT_LOG) {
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
static void draw_item(SDL_Renderer *r, Box b, const char *label, int hit)
{
    float u = unit();
    int held = g_held && g_held_hit == hit;
    float w = rr_style_width(RR_FACE_BOLD, label, 7.0f * u);
    float x = b.x + (b.w - w) * 0.5f;
    if (held) {
        rr_style_arrow(r, x - 5.4f * u, b.y + b.h * 0.5f, 4.2f * u);
    }
    rr_style_text(r, RR_FACE_BOLD, label, x, b.y + b.h * 0.5f, 7.0f * u, held ? rr_yellow : rr_mint);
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
        draw_item(r, bar_all(), "Size all", HIT_ALL);
    }
    draw_meter(r, bar_track(), SDL_clamp((float)(size - 50) / 150.0f, 0.0f, 1.0f));
    draw_item(r, bar_push(0), "Reset", HIT_RESET);
    draw_item(r, bar_push(1), "Cancel", HIT_BACK);
    draw_item(r, bar_push(2), "Save", HIT_DONE);
}

static void draw_banner(SDL_Renderer *r)
{
    float u = unit();
    float size = 6.5f * u;
    Box b = { 0.0f, 0.0f, (float)g_w, 10.0f * u };
    rr_style_rect(r, b, rgba(0, 0, 0, 0.62f));
    rr_style_text(r, RR_FACE_BOLD, g_banner, ((float)g_w - rr_style_width(RR_FACE_BOLD, g_banner, size)) * 0.5f,
                  b.h * 0.5f, size, rr_mint);
}

void rr_options_banner(const char *text, int ms)
{
    size_t n = 0;
    if (!text) {
        text = "";
    }
    if (ms == 0 && strcmp(text, g_banner) == 0) {
        return;
    }
    for (; text[n] && n + 1 < sizeof g_banner; n++) {
        g_banner[n] = text[n] >= 32 && text[n] < 127 ? text[n] : '?'; /* what the font has */
    }
    g_banner[n] = 0;
    g_banner_end = ms > 0 ? SDL_GetTicks() + (Uint64)ms : 0;
    g_dirty = 1;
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
    for (i = 0; i < RR_OPT_COUNT; i++) {
        if (row_shown(i, g_page)) {
            draw_row(r, i);
        }
    }
    if (g_page == PAGE_VIDEO) {
        draw_preview(r, picture, scale);
        SDL_SetRenderDrawBlendMode(r, SDL_BLENDMODE_BLEND);
    }
    rr_style_rect(r, strip, rgba(0, 0, 0, 0.55f));
    draw_item(r, done_box(), "Done", HIT_DONE);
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
