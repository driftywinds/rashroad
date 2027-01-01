/* The layout of the options banner (AUDIT 1): draw_banner measures the text first. Fits: one line, as it was.
 * Too wide: two lines broken at the last space that fits, the first line ending there; still too wide: shrunk to
 * fit, never below 60 %. When no space fits, the first word is cut. Text the faces lack: one '?' per character,
 * not per byte; the faces have ASCII only. Pure: style.c is built with -DRR_STYLE_PURE (no SDL, no font). */
#include "style.h"
#include <stdio.h>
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

static float width_n(const char *s, size_t len, float size)
{
    float w = 0.0f;
    size_t i;
    for (i = 0; i < len; i++) {
        w += size * (0.45f + ((unsigned char)s[i] % 7u) * 0.02f);
    }
    return w;
}

static float width(const char *s, float size)
{
    return width_n(s, strlen(s), size);
}

/* The two lines as draw_banner makes them: line 1 = text[0..brk), line 2 starts at brk + 1 when text[brk] is the
 * space of the break, else at brk (a first word cut). */
static void check_lines(const RrBannerFit *f, float normal, float room, const char *what)
{
    size_t n1 = f->lines < 2 ? strlen(f->text) : f->brk;
    const char *l2 = f->text + (n1 < strlen(f->text) && f->text[n1] == ' ' ? n1 + 1 : n1);
    float size = normal * f->scale;
    printf("  %s: lines=%d scale=%.3f brk=%d w1=%.1f w2=%.1f room=%.1f\n", what, f->lines, (double)f->scale,
           (int)n1, (double)width_n(f->text, n1, size), (double)width(l2, size), (double)room);
    check(f->scale >= 0.6f, "never below 60 %");
    if (f->scale > 0.6f) {
        check(width_n(f->text, n1, size) <= room + 0.1f, "line 1 fits");
        check(width(l2, size) <= room + 0.1f, "line 2 fits");
    }
}

static void test_fits_one_line(void)
{
    RrBannerFit f;
    rr_style_fit_banner("Waiting for players", 6.5f, 400.0f, width, &f);
    check(f.lines == 1, "a short text stays one line");
    check(f.scale == 1.0f, "and its own size");
    check(strcmp(f.text, "Waiting for players") == 0, "and its text");
}

static void test_break_at_last_space(void)
{
    RrBannerFit f;
    const char *t = "Private game, code ABCDEF. A player joined! Pick a race on the Bulletin Board";
    float w = width(t, 6.5f);
    float room = w * 0.7f;
    size_t n1, last = 0, i;
    rr_style_fit_banner(t, 6.5f, room, width, &f);
    check(f.lines == 2, "a text too wide for 70 % of itself breaks into two lines");
    check(strcmp(f.text, t) == 0, "the text is the same: the break is a space");
    check_lines(&f, 6.5f, room, "long private-game hint");
    for (i = 0; i < strlen(t); i++) {
        if (t[i] == ' ' && width_n(t, i, 6.5f) <= room) {
            last = i;
        }
    }
    n1 = f.brk;
    check(n1 == last, "the break is the last space at which line 1 fits");
    check(t[n1] == ' ', "the break is the space itself");
    check(width(t + last + 1, 6.5f * f.scale) <= room + 0.01f, "line 2 fits after the shrink");
    check(f.scale == 1.0f || width(t + last + 1, 6.5f * f.scale) <= room + 0.01f, "line 2 is shrunk to fit");
    /* a room so small that line 2 must be shrunk */
    rr_style_fit_banner(t, 6.5f, 110.0f, width, &f);
    check(f.lines == 2 && f.scale < 1.0f && f.scale >= 0.6f, "a narrow room shrinks both lines, never below 60 %");
    check_lines(&f, 6.5f, 110.0f, "narrow hint");
}

static void test_shrink_not_below_60(void)
{
    RrBannerFit f;
    rr_style_fit_banner("AAAA BBBB", 6.5f, 10.0f, width, &f);
    check(f.lines == 2, "a text far too wide breaks");
    check(f.scale == 0.6f, "and is never shrunk below 60 %");
    rr_style_fit_banner("AAAA BBBB", 6.5f, width_n("AAAA", 4, 6.5f) + 0.01f, width, &f);
    check(f.lines == 2 && f.scale < 1.0f && f.scale > 0.6f, "a little too wide shrinks just enough");
    check(width_n("AAAA", 4, 6.5f * f.scale) <= width_n("AAAA", 4, 6.5f) + 0.01f, "line 1 fits after shrinking");
}

static void test_one_word_problem(void)
{
    RrBannerFit f;
    rr_style_fit_banner("Supercalifragilistic", 6.5f, 20.0f, width, &f);
    check(f.lines == 2, "a word too wide alone is broken");
    check(strlen(f.text) == 20, "no character lost");
    check(f.scale == 0.6f, "the floor applies: 60 %");
    rr_style_fit_banner("Supercalifragilistic", 6.5f, 40.0f, width, &f);
    rr_style_fit_banner("Supercalifragilistic", 6.5f, 40.0f, width, &f);
    check(f.lines == 2 && f.scale >= 0.6f, "a word that can be cut into two lines");
    check_lines(&f, 6.5f, 40.0f, "cut word");
}

/* The faces have ASCII only: every other character is one '?', also when the game's font file has a glyph for
 * it (the product's old safe() kept Latin-1 and run() then skipped it). */
static void test_non_ascii(void)
{
    char out[64];
    check(rr_style_safe("Andr\xc3\xa9", out, sizeof out) == 5 && strcmp(out, "Andr?") == 0,
          "one '?' per character, not per byte");
    check(rr_style_safe("Jos\xc3\xa9", out, sizeof out) == 4 && strcmp(out, "Jos?") == 0, "Jose with e-acute");
    check(rr_style_safe("\xe4\xb8\xad\xe6\x96\x87", out, sizeof out) == 2 && strcmp(out, "??") == 0,
          "two characters of three bytes each: two '?'");
    check(rr_style_safe("Andr\xe9", out, sizeof out) == 5 && strcmp(out, "Andr?") == 0,
          "an invalid byte is one '?'");
    check(rr_style_safe("Jos\xe9", out, sizeof out) == 4 && strcmp(out, "Jos?") == 0, "a lone 0xE9 is one '?'");
    check(rr_style_safe("\xe2\x82\xac", out, sizeof out) == 1 && strcmp(out, "?") == 0, "the Euro sign is one '?'");
    check(rr_style_safe("plain text", out, sizeof out) == 10 && strcmp(out, "plain text") == 0, "ASCII as it is");
    {
        RrBannerFit f;
        rr_style_fit_banner("Private game, code ABCDEF. A player joined! Pick a race on the Bulletin Board", 6.5f, 300.0f,
                            width, &f);
        check(strncmp(f.text, "Private game, code ABCDEF.", 26) == 0, "the private code stands first");
    }
    {
        RrBannerFit f;
        rr_style_fit_banner("Andr\xc3\xa9 and \xe4\xb8\xad\xe6\x96\x87 waiting", 6.5f, 400.0f, width, &f);
        check(strcmp(f.text, "Andr? and ?? waiting") == 0, "a name with accents in the banner: one '?' per character");
    }
}

/* A break behind a space at an odd index and at an even one: both must be found (the loop steps by one). */
static void test_space_at_odd_and_even_index(void)
{
    RrBannerFit f;
    float room_odd = width("abc", 6.5f) + 0.01f;
    float room_even = width("ab", 6.5f) + 0.01f;
    rr_style_fit_banner("abc defgh", 6.5f, room_odd, width, &f);
    check(f.lines == 2 && f.brk == 3 && f.text[3] == ' ', "the space at index 3 (odd) is the break");
    check(f.scale < 1.0f, "line 2 is shrunk to fit");
    rr_style_fit_banner("ab cdefgh", 6.5f, room_even, width, &f);
    check(f.lines == 2 && f.brk == 2 && f.text[2] == ' ', "the space at index 2 (even) is the break");
    check(f.scale < 1.0f, "line 2 is shrunk to fit");
}


int main(void)
{
    test_fits_one_line();
    test_break_at_last_space();
    test_shrink_not_below_60();
    test_one_word_problem();
    test_non_ascii();
    test_space_at_odd_and_even_index();
    printf("test_banner_layout: %d checks, %d failures\n", g_checks, g_failed);
    return g_failed ? 1 : 0;
}
