/* The look of the port's own screens: the game's fonts, colours and a backdrop, all read from the
 * player's game folder at run time. Without them a bundled font and a plain backdrop are used. */
#ifndef RR_PLATFORM_STYLE_H
#define RR_PLATFORM_STYLE_H
#include <stddef.h>
/* RR_STYLE_PURE (style.c's text functions for the tests): no SDL here, the drawing below is not there. */
#if !defined(RR_HLE_NO_SDL) && !defined(RR_STYLE_PURE)
#include <SDL3/SDL.h>
#define RR_STYLE_DRAW 1
#endif

#if defined(RR_STYLE_DRAW) || defined(RR_STYLE_PURE)
typedef struct { float x, y, w, h; } RrBox;
typedef enum { RR_FACE_TITLE, RR_FACE_BOLD, RR_FACE_BODY, RR_FACES } RrFace;

/* A text for the options banner, laid out without drawing it. lines: 1 = as it is, 2 = broken at the last space;
 * scale: the size of the text relative to its normal size. */
/* text: made safe for the faces. lines: 1 = as it is, 2 = two lines, the first being text[0..brk) and the second
 * (from its first character) text[brk + after_space), where the space at text[brk] is the break; for a cut word
 * text[brk] is the first character of line 2. scale: the size of the text relative to its normal size. */
typedef struct { char text[512]; int lines; float scale; size_t brk; } RrBannerFit;

/* The banner's layout (see rr_style_fit_banner): the text made safe for the face, then measured with width_fn. */
void rr_style_fit_banner(const char *in, float normal, float room, float (*width_fn)(const char *, float),
                         RrBannerFit *out);
/* The text as the faces draw it: ASCII stays, every other character (UTF-8) becomes one '?', and an invalid byte
 * is one '?' too. Returns the length of out; out has cap bytes. */
size_t rr_style_safe(const char *in, char *out, size_t cap);
#endif

#ifdef RR_STYLE_DRAW
extern const SDL_FColor rr_orange, rr_mint, rr_yellow, rr_faint;

/* The width of rr_style_safe(text), in units of size. */
float rr_style_text_width(RrFace face, const char *s, float size);
/* Draws rr_style_safe(s). */
void rr_style_utext(SDL_Renderer *r, RrFace face, const char *s, float x, float mid, float size, SDL_FColor col);

/* Before anything else is drawn; h = window height in pixels. */
void rr_style_prepare(SDL_Renderer *r, int h);
void rr_style_forget(void); /* the renderer is going away */

void rr_style_rect(SDL_Renderer *r, RrBox b, SDL_FColor col);
void rr_style_disc(SDL_Renderer *r, float x, float y, float rad, SDL_FColor col);
void rr_style_ring(SDL_Renderer *r, float x, float y, float rad, float thick, SDL_FColor col);
float rr_style_width(RrFace face, const char *s, float size);
/* With the shadow of the game's own texts. mid = the middle of the capital letters. */
void rr_style_text(SDL_Renderer *r, RrFace face, const char *s, float x, float mid, float size, SDL_FColor col);
/* The yellow arrow beside a selected item; x = its left end. */
void rr_style_arrow(SDL_Renderer *r, float x, float mid, float size);
/* A picture of the game behind a full-screen page, darkened. */
void rr_style_backdrop(SDL_Renderer *r, int w, int h);
#endif
#endif
