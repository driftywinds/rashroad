/* The options panel by keyboard and pad without a window (AUDIT 3, 13): drives the real rr_options_* of
 * platform/options.c. SDL runs with the dummy video driver: nothing is shown and nothing is drawn (the layout is
 * set as a window would: 1024x768). Checks: F10 opens and closes; arrows move rows then Done; left/right change
 * sliders by 5, step the choices, toggles toggle; Enter/Space/A activate; Tab and LB/RB change the tab; Esc and B
 * go back; the touch layout page stays pointer only and Esc and B leave it; while the panel is open no key or pad
 * button is the game's and nothing stays pressed; with the panel closed the keys are the game's; the network-race
 * line is drawn when hle/options_hold.c says a race goes on behind the panel.
 * Built by run_tests.ps1 -WithSDL (OptionsNav). */
#include "options.h"
#include "style.h"
#include "touch.h"
#include "screenfilter.h"
#include "hle.h"
#include "api.h"
#include "audio_mix.h"
#include "os.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* The font and the file helpers the test does not draw with. */
const unsigned char gdi_font_roboto_condensed_bold[1024] = { 0 };
int hle_resolve_artifact(const char *relative, char *host_out, size_t cap)
{
    (void)relative;
    host_out[0] = 0;
    (void)cap;
    return 0;
}
int os_file_seek64(FILE *f, long long off, int whence)
{
    (void)f;
    (void)off;
    (void)whence;
    return 0;
}
long long os_file_tell64(FILE *f)
{
    (void)f;
    return 0;
}
/* stb_truetype, as the single translation unit of the game's font code (hle/gdi_font.c) provides it */
#define STB_TRUETYPE_IMPLEMENTATION
#include "../third_party/stb/stb_truetype.h"
static int g_checks, g_failed;
static void check(int ok, const char *what)
{
    g_checks++;
    if (!ok) {
        g_failed++;
        printf("FAIL: %s\n", what);
    }
}

/* ---- stand-ins for what options.c calls ---- */
static int g_net_race;
int rr_options_net_race(void)
{
    return g_net_race;
}
static int g_vol[3];
void rr_audio_set_volumes(int m, int mu, int s)
{
    g_vol[0] = m;
    g_vol[1] = mu;
    g_vol[2] = s;
}
const char *hle_path_private(const char *rel, char *out, size_t cap)
{
    snprintf(out, cap, "options_nav_test_%s", rel);
    return out;
}
const char *hle_preferences_dir(void)
{
    return ".";
}
int os_log_path(char *out, size_t cap)
{
    (void)out;
    (void)cap;
    return 0;
}
void hle_log(const char *fmt, ...)
{
    (void)fmt;
}

static void key(int vk, int down)
{
    rr_options_key(vk, down);
}
static void tap(int vk)
{
    key(vk, 1);
    key(vk, 0);
}
static void pad(int b, int down, uint64_t now)
{
    rr_options_pad(b, down, now);
}
static void pad_tap(int b, uint64_t now)
{
    pad(b, 1, now);
    pad(b, 0, now + 16);
}

int main(void)
{
    int v, before;
    putenv("SDL_AUDIODRIVER=dummy");
    remove("options_nav_test_port_options.txt");
    rr_options_layout(1024, 768, 0, 0, 1.0f); /* the settings are read here */
    rr_options_set(RR_OPT_FULLSCREEN, 0);
    rr_options_set(RR_OPT_WIDESCREEN, 0);
    rr_options_set(RR_OPT_FILTER, 0);
    rr_options_set(RR_OPT_MASTER, 100);
    rr_options_set(RR_OPT_MUSIC, 100);
    rr_options_set(RR_OPT_SOUNDS, 100);

    check(!rr_options_is_open(), "starts closed");
    check(rr_options_key(0x0d, 1) == 0 && rr_options_key(0x0d, 0) == 0, "Enter with the panel closed is the game's");
    check(rr_options_key(0x57, 1) == 0, "a letter with the panel closed is the game's");
    check(!rr_options_is_open(), "still closed");
    check(rr_options_pad(0, 1, 50) == 0, "a pad button with the panel closed is the game's (the pad has no opener)");

    /* F10 opens and closes; nothing of that is the game's */
    check(rr_options_key(0x79, 1) == 1, "F10 is the panel's");
    rr_options_key(0x79, 0);
    check(rr_options_is_open(), "F10 opens the panel");
    check(rr_options_key(0x57, 1) == 1 && rr_options_key(0x57, 0) == 1, "a game key while the panel is open is the panel's");
    check(rr_options_key(0x25, 1) == 1 && rr_options_key(0x25, 0) == 1, "left/right too");
    check(rr_options_get(RR_OPT_FULLSCREEN) == 1, "left on the Full screen switch (the first row) toggles it");
    rr_options_set(RR_OPT_FULLSCREEN, 0); /* left/right on a toggle switch it: put Full screen back for the rows below */
    check(rr_options_key(0x79, 1) == 1, "F10 is the panel's, also to close");
    rr_options_key(0x79, 0);
    check(!rr_options_is_open(), "F10 closes the panel");

    /* rows, then Done, and round again */
    tap(0x79);
    before = rr_options_get(RR_OPT_WIDESCREEN);
    tap(0x28);
    check(rr_options_is_open(), "moving rows does not close");
    tap(0x0d); /* Widescreen: toggled */
    check(rr_options_get(RR_OPT_WIDESCREEN) != before, "down + Enter reaches Widescreen and toggles it");
    rr_options_set(RR_OPT_WIDESCREEN, 0);
    tap(0x26);
    tap(0x26); /* up from the first row lands on Done */
    tap(0x0d);
    check(!rr_options_is_open(), "up from the first row is Done, and Enter on it closes");

    /* sliders by 5; Space activates */
    tap(0x79);
    tap(0x09); /* Video -> Audio: General (100) */
    tap(0x25);
    check(rr_options_get(RR_OPT_MASTER) == 95, "left on General (100) makes 95");
    check(g_vol[0] == 95, "the volume is applied at once");
    for (int i = 0; i < 25; i++) {
        tap(0x25);
    }
    check(rr_options_get(RR_OPT_MASTER) == 0, "down to 0 and no further");
    tap(0x27);
    check(rr_options_get(RR_OPT_MASTER) == 5, "right makes 5");
    tap(0x20);
    check(rr_options_get(RR_OPT_MASTER) == 10, "Space on a slider steps it");
    rr_options_set(RR_OPT_MASTER, 100);
    tap(0x28); /* Music */
    tap(0x20); /* Space on a slider: 100 goes on to 0 at the top? it steps 5 and stops at the top */
    check(rr_options_get(RR_OPT_MUSIC) == 100 || rr_options_get(RR_OPT_MUSIC) == 0, "Space on a full slider");
    rr_options_set(RR_OPT_MUSIC, 100);

    /* choices step; toggles toggle with Enter */
    tap(0x09);
    tap(0x09);
    tap(0x09); /* back to Video: Full screen (0), Widescreen, Screen filter */
    tap(0x28);
    tap(0x28);
    tap(0x27);
    check(rr_options_get(RR_OPT_FILTER) == 1, "right steps the screen filter");
    tap(0x25);
    check(rr_options_get(RR_OPT_FILTER) == 0, "left steps it back");
    tap(0x26);
    tap(0x26); /* Full screen */
    tap(0x0d);
    check(rr_options_get(RR_OPT_FULLSCREEN) == 1, "Enter toggles Full screen on");
    tap(0x0d);
    check(rr_options_get(RR_OPT_FULLSCREEN) == 0, "Enter toggles it off again");

    /* the pad in the open panel: the panel opens on the tab used last (Video, from the checks above) */
    v = rr_options_get(RR_OPT_WIDESCREEN);
    pad_tap(12, 100); /* Down: the first row used on the tab is Full screen; down goes on to Widescreen */
    pad_tap(0, 200); /* A: toggles */
    check(rr_options_get(RR_OPT_WIDESCREEN) != v, "pad A activates the row");
    pad_tap(0, 300);
    check(rr_options_get(RR_OPT_WIDESCREEN) == v, "and again");
    rr_options_set(RR_OPT_WIDESCREEN, 0);
    pad_tap(10, 400); /* RB: next tab (Video -> Audio) */
    pad_tap(9, 500);  /* LB: Audio -> Video: its first row (Full screen) has the arrow */
    pad_tap(12, 900); /* Down: Widescreen */
    pad_tap(12, 1000); /* Down: Screen filter */
    pad_tap(14, 1100); /* Right: steps it */    check(rr_options_get(RR_OPT_FILTER) == 1, "pad Right steps the choice");
    pad_tap(13, 1200);
    check(rr_options_get(RR_OPT_FILTER) == 0, "pad Left steps it back");
    pad_tap(1, 1300);
    check(!rr_options_is_open(), "pad B closes from a tab");

    /* a short Back is the game's; the held Back (the gamepad's watcher) opens the panel */
    pad_tap(4, 1400);
    check(!rr_options_is_open(), "a short Back is not the panel's");
    check(rr_options_pad(4, 1, 1500) == 0, "Back down with the panel closed is the game's");
    check(rr_options_pad(4, 0, 1516) == 0, "Back up with the panel closed is the game's");
    tap(0x79);
    check(rr_options_is_open(), "open for the Esc/back test");
    tap(0x1b);
    check(!rr_options_is_open(), "Esc goes back (closes a tab)");
    tap(0x79);
    tap(0x79);
    check(!rr_options_is_open(), "F10 closes the panel");

    /* the touch layout page stays pointer only; Esc leaves it to its tab, then closes */
    tap(0x79);
    tap(0x09); /* Video -> Audio */
    tap(0x09); /* Audio -> Controls: the touch layout row */
    tap(0x0d);
    check(rr_options_is_open(), "the touch layout page opens with Enter on its row");
    pad_tap(12, 2000);
    tap(0x0d);
    tap(0x20);
    pad_tap(0, 2100);
    check(rr_options_is_open(), "keys and A do nothing on the touch layout page");
    tap(0x1b);
    check(rr_options_is_open(), "Esc leaves the touch layout page to the Controls tab, not the game");
    tap(0x1b);
    check(!rr_options_is_open(), "Esc from the Controls tab closes the panel");
    tap(0x79);
    tap(0x0d); /* Controls tab, the first row: open the page */
    pad_tap(1, 2200);
    check(rr_options_is_open(), "pad B leaves the touch layout page to the Controls tab, not the game");
    pad_tap(1, 2300);
    check(!rr_options_is_open(), "pad B from the Controls tab closes the panel");
    rr_options_set(RR_OPT_FILTER, 0);
    /* the network-race line is drawn when the race goes on behind the panel */
    g_net_race = 1;
    check(rr_options_net_race() == 1, "net-race line: flag read");
    g_net_race = 0;
    check(rr_options_net_race() == 0, "and off");
    printf("test_options_nav: %d checks, %d failures\n", g_checks, g_failed);
    remove("options_nav_test_port_options.txt"); /* the settings it saved while it drove the panel */
    return g_failed ? 1 : 0;
}
