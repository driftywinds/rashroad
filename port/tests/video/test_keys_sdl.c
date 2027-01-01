/* Real SDL key events through platform/video_sdl3.c's event loop (AUDIT 3; round 3 point 1, 2, 3). No window is
 * shown: SDL's dummy video driver. The keys go in with SDL_PushEvent and rr_video_pump handles them exactly as the
 * window would: F10 opens; Down and Enter work in the panel; F10 closes; F10 opens again (its release must tell
 * the options, or g_key_gone stays set). A held game key is let go when the panel opens and its real release still
 * reaches the game; presses while the panel is open do not; a held key the options took (Enter on Done, Alt+Enter)
 * sends none of its repeats either.
 * Run: run_tests.ps1 -Tests test_keys_sdl -WithSDL (dummy video driver; SDL3.dll is put on PATH by the script).
 * Stand-ins (hle, debug console, gamepad, os) are at the top. */
#include "video.h"
#include "options.h"
#include "style.h"
#include "touch.h"
#include "screenfilter.h"
#include "hle.h"
#include "api.h"
#include "audio_mix.h"
#include "os.h"
#include <SDL3/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int g_checks, g_failed;
static void check(int ok, const char *what)
{
    g_checks++;
    if (!ok) {
        g_failed++;
        printf("FAIL: %s\n", what);
    }
}

/* ---- stand-ins ---- */
uint8_t *g_mem; /* video_sdl3.c's scripted "poke" test aid points at it; no script runs here */
int rr_options_net_race(void) { return 0; }
void rr_gamepad_panel_took(void) {}
void rr_audio_set_volumes(int m, int mu, int s) { (void)m; (void)mu; (void)s; }
const char *hle_preferences_dir(void) { return "."; }
const char *hle_path_private(const char *rel, char *out, size_t cap)
{
    snprintf(out, cap, "keys_sdl_test_%s", rel);
    return out;
}
int os_log_path(char *out, size_t cap) { (void)out; (void)cap; return 0; }
void hle_log(const char *fmt, ...) { (void)fmt; }
int hle_resolve_artifact(const char *relative, char *host_out, size_t cap)
{
    (void)relative;
    host_out[0] = 0;
    (void)cap;
    return 0;
}
int os_file_seek64(FILE *f, long long off, int whence) { (void)f; (void)off; (void)whence; return 0; }
long long os_file_tell64(FILE *f) { (void)f; return 0; }
void rr_dbg_note_text(const char *s, int n) { (void)s; (void)n; }
void rr_dbg_note_pump(void) {}
void rr_dbg_note_present(void) {}
int rr_debug_console_active(void) { return 0; }
const unsigned char gdi_font_roboto_condensed_bold[1024] = { 0 };
#define STB_TRUETYPE_IMPLEMENTATION
#include "../third_party/stb/stb_truetype.h"

/* ---- events ---- */
static void key_push_mod(SDL_Scancode sc, int down, SDL_Keymod mod, int repeat)
{
    SDL_Event e;
    memset(&e, 0, sizeof e);
    e.type = down ? SDL_EVENT_KEY_DOWN : SDL_EVENT_KEY_UP;
    e.key.scancode = sc;
    e.key.key = SDL_GetKeyFromScancode(sc, SDL_KMOD_NONE, false);
    e.key.mod = mod;
    e.key.repeat = repeat != 0;
    SDL_PushEvent(&e);
    rr_video_pump();
}

static void key_push(SDL_Scancode sc, int down, SDL_Keymod mod)
{
    key_push_mod(sc, down, mod, 0);
}

/* Counts the events of one kind and key the game queued, removing them all. */
static int count_event(int type, int vk)
{
    RrVideoEvent ev;
    int n = 0;
    while (rr_video_poll_event(&ev)) {
        if (ev.type == type && (vk < 0 || ev.key == vk)) {
            n++;
        }
    }
    return n;
}

int main(void)
{
    putenv("SDL_VIDEODRIVER=dummy");
    putenv("RR_VIDEO_HEADLESS=0");
    putenv("RR_AUDIO_SILENT=1");
    remove("keys_sdl_test_port_options.txt");
    rr_options_layout(640, 480, 0, 0, 1.0f);
    rr_options_set(RR_OPT_WIDESCREEN, 0);
    rr_options_set(RR_OPT_FULLSCREEN, 0);
    if (!rr_video_open(640, 480, "keys")) {
        printf("video_open failed\n");
        return 2;
    }
    rr_options_layout(640, 480, 0, 0, 1.0f);

    /* a held game key, then F10: the panel opens, the game is told the key was let go */
    key_push(SDL_SCANCODE_W, 1, SDL_KMOD_NONE);
    check(count_event(RR_VEVT_KEYDOWN, 'W') == 1, "W down reaches the game with the panel closed");
    key_push(SDL_SCANCODE_F10, 1, SDL_KMOD_NONE);
    check(rr_options_is_open(), "F10 opens the panel (real SDL event)");
    check(count_event(RR_VEVT_KEYUP, 'W') == 1, "the held W is let go when the panel opens");
    check(count_event(RR_VEVT_KEYDOWN, 'W') == 0, "no W down event is made by opening");
    key_push(SDL_SCANCODE_F10, 0, SDL_KMOD_NONE); /* the release must reach the options: no stuck g_key_gone */
    check(rr_options_is_open(), "releasing F10 leaves the panel open");
    key_push(SDL_SCANCODE_W, 0, SDL_KMOD_NONE);
    check(count_event(RR_VEVT_KEYUP, 'W') == 1, "the real release of the held W still reaches the game");

    /* in the panel: Down moves from Full screen to Widescreen; Enter toggles it */
    key_push(SDL_SCANCODE_DOWN, 1, SDL_KMOD_NONE);
    key_push(SDL_SCANCODE_DOWN, 0, SDL_KMOD_NONE);
    key_push(SDL_SCANCODE_RETURN, 1, SDL_KMOD_NONE);
    key_push(SDL_SCANCODE_RETURN, 0, SDL_KMOD_NONE);
    check(rr_options_get(RR_OPT_WIDESCREEN) == 1, "Down + Enter in the panel toggles Widescreen (real events)");
    check(count_event(RR_VEVT_KEYDOWN, 0x0d) == 0 && count_event(RR_VEVT_KEYUP, 0x0d) == 0,
          "the Enter of the panel reaches neither press nor release to the game");
    key_push(SDL_SCANCODE_RETURN, 1, SDL_KMOD_NONE);
    key_push(SDL_SCANCODE_RETURN, 0, SDL_KMOD_NONE);
    check(rr_options_get(RR_OPT_WIDESCREEN) == 0, "Enter again toggles it back");

    /* a key pressed while the panel is open: no press to the game; its release is the options' too */
    key_push(SDL_SCANCODE_Q, 1, SDL_KMOD_NONE);
    check(count_event(RR_VEVT_KEYDOWN, 'Q') == 0, "a press while the panel is open is not the game's");
    key_push(SDL_SCANCODE_Q, 0, SDL_KMOD_NONE);
    check(count_event(RR_VEVT_KEYUP, 'Q') == 0, "its release was the panel's too (v_hook_keys)");

    /* F10 closes; its release then lets F10 open again */
    key_push(SDL_SCANCODE_F10, 1, SDL_KMOD_NONE);
    check(!rr_options_is_open(), "F10 closes the panel (real SDL event)");
    key_push(SDL_SCANCODE_F10, 0, SDL_KMOD_NONE);
    key_push(SDL_SCANCODE_F10, 1, SDL_KMOD_NONE);
    check(rr_options_is_open(), "F10 opens the panel again after a full press and release");
    key_push(SDL_SCANCODE_F10, 0, SDL_KMOD_NONE);

    /* Enter on Done closes the panel; a held Enter then repeats while the panel is already closed: nothing of the
     * repeats may reach the game (the press was the options' and is in v_hook_keys) */
    key_push(SDL_SCANCODE_UP, 1, SDL_KMOD_NONE); /* first row -> Done */
    key_push(SDL_SCANCODE_UP, 0, SDL_KMOD_NONE);
    key_push(SDL_SCANCODE_RETURN, 1, SDL_KMOD_NONE);
    check(!rr_options_is_open(), "Enter on Done closes the panel");
    key_push_mod(SDL_SCANCODE_RETURN, 1, SDL_KMOD_NONE, 1);
    key_push_mod(SDL_SCANCODE_RETURN, 1, SDL_KMOD_NONE, 1);
    check(count_event(RR_VEVT_KEYDOWN, 0x0d) == 0, "repeats of Enter held on Done do not reach the game");
    key_push(SDL_SCANCODE_RETURN, 0, SDL_KMOD_NONE);

    /* Alt+Enter held: the first Enter is the chord, its repeats are not the game's */
    key_push(SDL_SCANCODE_LALT, 1, SDL_KMOD_NONE);
    key_push_mod(SDL_SCANCODE_RETURN, 1, SDL_KMOD_LALT | SDL_KMOD_ALT, 0);
    check(count_event(RR_VEVT_KEYDOWN, 0x0d) == 0, "the Enter press of Alt+Enter is not the game's");
    key_push_mod(SDL_SCANCODE_RETURN, 1, SDL_KMOD_LALT | SDL_KMOD_ALT, 1);
    key_push_mod(SDL_SCANCODE_RETURN, 1, SDL_KMOD_LALT | SDL_KMOD_ALT, 1);
    check(count_event(RR_VEVT_KEYDOWN, 0x0d) == 0, "repeats of Enter held in Alt+Enter do not reach the game");
    key_push(SDL_SCANCODE_RETURN, 0, SDL_KMOD_LALT | SDL_KMOD_ALT);
    key_push(SDL_SCANCODE_LALT, 0, SDL_KMOD_NONE);

    rr_options_close();
    rr_video_close();
    remove("keys_sdl_test_port_options.txt");
    printf("test_keys_sdl: %d checks, %d failures\n", g_checks, g_failed);
    return g_failed ? 1 : 0;
}
