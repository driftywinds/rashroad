/* Screen filters: the finished picture shown sharper, or like a tube monitor. They are drawn with plain
 * textures and blending, no shader programs, so every renderer SDL has can show them. */
#ifndef RR_PLATFORM_SCREENFILTER_H
#define RR_PLATFORM_SCREENFILTER_H
#ifndef RR_HLE_NO_SDL
#include <SDL3/SDL.h>

/* The numbers are in the players' settings files: add new ones at the end. */
typedef enum {
    RR_FILTER_OFF,
    RR_FILTER_SHARP,
    RR_FILTER_SCANLINES,
    RR_FILTER_CRT,
    RR_FILTER_CRT_CURVED,
    RR_FILTER_COUNT
} RrFilter;

/* Each place on the screen that shows a filtered picture keeps its own textures. */
enum { RR_FILTER_MAIN, RR_FILTER_PREVIEW, RR_FILTER_SLOTS };

/* Draws the part src of the picture at dst. Returns 0 when it drew nothing: draw the picture without a filter. */
int rr_filter_draw(SDL_Renderer *r, int slot, RrFilter filter, SDL_Texture *picture, SDL_FRect src, SDL_FRect dst);
/* A place on the screen, 0..1 of dst, to the place of the picture shown there. */
void rr_filter_to_picture(RrFilter filter, float *x, float *y);
void rr_filter_forget(void); /* the renderer is going away */
#endif
#endif
