/* The look of the port's own screens: the game's fonts, colours and a backdrop, all read from the
 * player's game folder at run time. Without them a bundled font and a plain backdrop are used. */
#ifndef RR_PLATFORM_STYLE_H
#define RR_PLATFORM_STYLE_H
#ifndef RR_HLE_NO_SDL
#include <SDL3/SDL.h>

typedef struct { float x, y, w, h; } RrBox;
typedef enum { RR_FACE_TITLE, RR_FACE_BOLD, RR_FACE_BODY, RR_FACES } RrFace;

extern const SDL_FColor rr_orange, rr_mint, rr_yellow, rr_faint;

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
