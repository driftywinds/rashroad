/* Heights and letter widths as Windows GDI gives them, see tools/gdi_metrics.py. */
#ifndef RR_GDI_METRICS_H
#define RR_GDI_METRICS_H
#include <stdint.h>
typedef struct GdiMetrics {
    const char *face;
    int16_t height;  /* as given to CreateFont: the cell height */
    int16_t em;      /* pixels per em */
    int16_t ascent;
    int16_t descent;
    int16_t leading; /* external */
    int16_t average; /* the unit of tab stops */
    int16_t widest;
    const int16_t *kern; /* for DrawText only: letter, letter, pixels; ends with 0. NULL = none */
    uint8_t width[224]; /* characters 32..255 of Windows-1252 */
} GdiMetrics;
extern const GdiMetrics gdi_metrics[];
extern const int gdi_metrics_count;
#endif
