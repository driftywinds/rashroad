/* See avi.h. Formats: RIFF AVI 1.0, Cinepak ("cvid"), IMA ADPCM as in WAV (format 0x11). */
#include "avi.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FCC(a, b, c, d) ((uint32_t)(a) | (uint32_t)(b) << 8 | (uint32_t)(c) << 16 | (uint32_t)(d) << 24)
#define MAX_CHUNK (8u << 20)
#define MAX_STRIPS 32

typedef struct { uint32_t pos, size; } Chunk;
typedef struct { Chunk *v; unsigned n, cap; } ChunkList;
typedef struct { uint8_t bgr[4][4]; } Cell; /* 2x2 pixels */
typedef struct { Cell v1[256], v4[256]; } Books;

struct RrAvi {
    FILE *f;
    uint32_t file_size;
    int w, h;
    uint32_t rate, scale; /* frames per second = rate / scale */
    ChunkList video, audio;
    int video_stream, audio_stream;
    unsigned next_video, next_audio;
    uint8_t *buf;
    size_t buf_cap;
    uint8_t *pic;
    Books books[MAX_STRIPS];
    /* sound */
    unsigned tag, channels, bits, block;
    uint32_t hz;
    uint8_t *abuf;
    size_t abuf_cap;
    uint32_t abuf_len, abuf_pos;
    int16_t *pcm; /* one decoded block, stereo */
    unsigned pcm_n, pcm_pos;
};

static uint32_t le16(const uint8_t *p) { return (uint32_t)p[0] | (uint32_t)p[1] << 8; }
static uint32_t le32(const uint8_t *p) { return le16(p) | le16(p + 2) << 16; }
static uint32_t be16(const uint8_t *p) { return (uint32_t)p[0] << 8 | p[1]; }
static uint32_t be24(const uint8_t *p) { return (uint32_t)p[0] << 16 | be16(p + 1); }
static uint32_t be32(const uint8_t *p) { return be16(p) << 16 | be16(p + 2); }

static int read_at(RrAvi *a, uint32_t pos, void *dst, uint32_t n)
{
    return fseek(a->f, (long)pos, SEEK_SET) == 0 && fread(dst, 1, n, a->f) == n;
}

/* ---- container ---- */

static int add_chunk(ChunkList *l, uint32_t pos, uint32_t size)
{
    if (l->n == l->cap) {
        unsigned cap = l->cap ? l->cap * 2u : 256u;
        Chunk *v = (Chunk *)realloc(l->v, cap * sizeof(*v));
        if (!v) {
            return 0;
        }
        l->v = v;
        l->cap = cap;
    }
    l->v[l->n].pos = pos;
    l->v[l->n].size = size;
    l->n++;
    return 1;
}

typedef struct { int stream; uint32_t type; } Walk;

static void stream_header(RrAvi *a, Walk *w, uint32_t pos, uint32_t size)
{
    uint8_t h[28];
    if (size < sizeof(h) || !read_at(a, pos, h, sizeof(h))) {
        return;
    }
    w->stream++;
    w->type = le32(h);
    if (w->type == FCC('v', 'i', 'd', 's') && a->video_stream < 0) {
        a->video_stream = w->stream;
        a->scale = le32(h + 20);
        a->rate = le32(h + 24);
    } else if (w->type == FCC('a', 'u', 'd', 's') && a->audio_stream < 0) {
        a->audio_stream = w->stream;
    }
}

static const char *stream_format(RrAvi *a, const Walk *w, uint32_t pos, uint32_t size)
{
    uint8_t h[40];
    memset(h, 0, sizeof(h));
    if (!read_at(a, pos, h, size < sizeof(h) ? size : (uint32_t)sizeof(h))) {
        return "stream format cannot be read";
    }
    if (w->stream == a->video_stream) {
        a->w = (int)le32(h + 4);
        a->h = (int)le32(h + 8);
        if (le32(h + 16) != FCC('c', 'v', 'i', 'd')) {
            return "video is not Cinepak";
        }
    } else if (w->stream == a->audio_stream) {
        a->tag = le16(h);
        a->channels = le16(h + 2);
        a->hz = le32(h + 4);
        a->block = le16(h + 12);
        a->bits = le16(h + 14);
    }
    return NULL;
}

static const char *walk(RrAvi *a, Walk *w, uint32_t pos, uint32_t end, int in_movi, int depth)
{
    while (end - pos >= 8u && pos < end) {
        uint8_t h[12];
        uint32_t id, size, body = pos + 8u;
        const char *bad = NULL;
        if (!read_at(a, pos, h, 8)) {
            break;
        }
        id = le32(h);
        size = le32(h + 4);
        if (size > end - body) {
            size = end - body; /* cut-off file: use what is there */
        }
        if (id == FCC('L', 'I', 'S', 'T') && size >= 4u) {
            if (depth < 6 && read_at(a, body, h + 8, 4)) {
                uint32_t kind = le32(h + 8);
                bad = walk(a, w, body + 4u, body + size,
                           in_movi || kind == FCC('m', 'o', 'v', 'i'), depth + 1);
            }
        } else if (in_movi) {
            int stream = (h[0] - '0') * 10 + (h[1] - '0');
            int ok = 1;
            if (stream == a->video_stream && h[2] == 'd') {
                ok = add_chunk(&a->video, body, size);
            } else if (stream == a->audio_stream && h[2] == 'w' && h[3] == 'b') {
                ok = add_chunk(&a->audio, body, size);
            }
            bad = ok ? NULL : "out of memory";
        } else if (id == FCC('s', 't', 'r', 'h')) {
            stream_header(a, w, body, size);
        } else if (id == FCC('s', 't', 'r', 'f')) {
            bad = stream_format(a, w, body, size);
        }
        if (bad) {
            return bad;
        }
        if (size >= end - body) {
            break;
        }
        pos = body + size + (size & 1u);
    }
    return NULL;
}

static const char *load(RrAvi *a, const char *path)
{
    uint8_t h[12];
    Walk w = { -1, 0 };
    const char *bad;
    long size;
    a->f = fopen(path, "rb");
    if (!a->f) {
        return "file cannot be opened";
    }
    if (fseek(a->f, 0, SEEK_END) != 0 || (size = ftell(a->f)) < 12 || !read_at(a, 0, h, 12) ||
        le32(h) != FCC('R', 'I', 'F', 'F') || le32(h + 8) != FCC('A', 'V', 'I', ' ')) {
        return "not an AVI file";
    }
    a->file_size = (uint32_t)size;
    bad = walk(a, &w, 12, a->file_size, 0, 0);
    if (bad) {
        return bad;
    }
    if (!a->video.n || a->w <= 0 || a->h <= 0 || a->w > 4096 || a->h > 4096 || !a->rate || !a->scale) {
        return "no usable video stream";
    }
    a->pic = (uint8_t *)calloc((size_t)a->w * (size_t)a->h, 4);
    if (!a->pic) {
        return "out of memory";
    }
    for (size = 0; size < (long)a->w * a->h; size++) {
        a->pic[size * 4 + 3] = 255; /* opaque black */
    }
    if (a->audio.n) {
        int adpcm = a->tag == 0x11u && a->bits == 4u && a->block > 4u * a->channels;
        int pcm = a->tag == 1u && a->bits == 16u && a->block == 2u * a->channels;
        if ((!adpcm && !pcm) || a->channels < 1u || a->channels > 2u || a->hz < 4000u || a->hz > 96000u) {
            a->audio.n = 0; /* the picture can still be shown */
        } else {
            a->pcm = (int16_t *)malloc(((size_t)a->block * 2u + 1u) * 2u * sizeof(int16_t));
            if (!a->pcm) {
                return "out of memory";
            }
        }
    }
    return NULL;
}

RrAvi *rr_avi_open(const char *host_path, const char **why)
{
    RrAvi *a = (RrAvi *)calloc(1, sizeof(*a));
    const char *bad = "out of memory";
    if (a) {
        a->video_stream = a->audio_stream = -1;
        bad = load(a, host_path);
        if (bad) {
            rr_avi_close(a);
            a = NULL;
        }
    }
    if (why) {
        *why = bad;
    }
    return a;
}

void rr_avi_close(RrAvi *a)
{
    if (!a) {
        return;
    }
    if (a->f) {
        fclose(a->f);
    }
    free(a->video.v);
    free(a->audio.v);
    free(a->buf);
    free(a->abuf);
    free(a->pic);
    free(a->pcm);
    free(a);
}

int rr_avi_width(const RrAvi *a) { return a->w; }
int rr_avi_height(const RrAvi *a) { return a->h; }
unsigned rr_avi_frames(const RrAvi *a) { return a->video.n; }
uint32_t rr_avi_audio_rate(const RrAvi *a) { return a->audio.n ? a->hz : 0u; }

uint64_t rr_avi_frame_ns(const RrAvi *a, unsigned frame)
{
    return (uint64_t)frame * a->scale * 1000000000ull / a->rate;
}

static const uint8_t *load_chunk(RrAvi *a, const Chunk *c, uint8_t **buf, size_t *cap)
{
    if (c->size > MAX_CHUNK) {
        return NULL;
    }
    if (c->size > *cap) {
        uint8_t *n = (uint8_t *)realloc(*buf, c->size);
        if (!n) {
            return NULL;
        }
        *buf = n;
        *cap = c->size;
    }
    return read_at(a, c->pos, *buf, c->size) ? *buf : NULL;
}

/* ---- Cinepak ---- */

static uint8_t clamp8(int v) { return (uint8_t)(v < 0 ? 0 : v > 255 ? 255 : v); }

static void read_books(Cell *book, unsigned id, const uint8_t *p, const uint8_t *end)
{
    const unsigned n = (id & 4u) ? 4u : 6u; /* without or with colour */
    uint32_t flags = 0, mask = 0;
    int i, k;
    for (i = 0; i < 256; i++) {
        if (id & 1u) { /* only the entries whose bit is set */
            mask >>= 1;
            if (!mask) {
                if (end - p < 4) {
                    return;
                }
                flags = be32(p);
                p += 4;
                mask = 0x80000000u;
            }
            if (!(flags & mask)) {
                continue;
            }
        }
        if (end - p < (int)n) {
            return;
        }
        {
            int u = n == 6u ? (int8_t)p[4] : 0;
            int v = n == 6u ? (int8_t)p[5] : 0;
            for (k = 0; k < 4; k++) {
                book[i].bgr[k][0] = clamp8(p[k] + u * 2);
                book[i].bgr[k][1] = clamp8(p[k] - u / 2 - v);
                book[i].bgr[k][2] = clamp8(p[k] + v * 2);
                book[i].bgr[k][3] = 255;
            }
        }
        p += n;
    }
}

static void put_pixel(RrAvi *a, int x, int y, const uint8_t *bgra)
{
    if (x < a->w && y < a->h) {
        memcpy(a->pic + ((size_t)y * (size_t)a->w + (size_t)x) * 4u, bgra, 4);
    }
}

static int next_flag(const uint8_t **p, const uint8_t *end, uint32_t *flags, uint32_t *mask, int *set)
{
    *mask >>= 1;
    if (!*mask) {
        if (end - *p < 4) {
            return 0;
        }
        *flags = be32(*p);
        *p += 4;
        *mask = 0x80000000u;
    }
    *set = (*flags & *mask) != 0;
    return 1;
}

static void read_vectors(RrAvi *a, const Books *b, unsigned id, const uint8_t *p, const uint8_t *end,
                         int x1, int y1, int x2, int y2)
{
    uint32_t flags = 0, mask = 0;
    int x, y, i, k;
    for (y = y1; y < y2; y += 4) {
        for (x = x1; x < x2; x += 4) {
            int coded = 1, fine = 0;
            if ((id & 1u) && !next_flag(&p, end, &flags, &mask, &coded)) {
                return;
            }
            if (!coded) {
                continue; /* same as in the last picture */
            }
            if (!(id & 2u) && !next_flag(&p, end, &flags, &mask, &fine)) {
                return;
            }
            if (end - p < (fine ? 4 : 1)) {
                return;
            }
            if (fine) { /* four 2x2 cells */
                for (i = 0; i < 4; i++) {
                    const Cell *c = &b->v4[*p++];
                    for (k = 0; k < 4; k++) {
                        put_pixel(a, x + (i & 1) * 2 + (k & 1), y + (i >> 1) * 2 + (k >> 1), c->bgr[k]);
                    }
                }
            } else { /* one cell at twice the size */
                const Cell *c = &b->v1[*p++];
                for (i = 0; i < 16; i++) {
                    put_pixel(a, x + (i & 3), y + (i >> 2), c->bgr[(i >> 3) * 2 + ((i & 3) >> 1)]);
                }
            }
        }
    }
}

static void decode_cinepak(RrAvi *a, const uint8_t *p, uint32_t size)
{
    const uint8_t *end = p + size;
    unsigned strips, i;
    int keep_books, y0 = 0;
    if (size < 10u) {
        return; /* an empty chunk repeats the picture */
    }
    keep_books = p[0] & 1;
    strips = be16(p + 8);
    p += 10;
    for (i = 0; i < strips && i < MAX_STRIPS && end - p >= 12; i++) {
        uint32_t len = be24(p + 1);
        const uint8_t *strip_end;
        int y1 = (int)be16(p + 4), x1 = (int)be16(p + 6), y2 = (int)be16(p + 8), x2 = (int)be16(p + 10);
        Books *b = &a->books[i];
        if (len < 12u || len > (uint32_t)(end - p)) {
            len = (uint32_t)(end - p);
        }
        strip_end = p + len;
        if (y1 == 0) { /* relative to the strip above */
            y1 = y0;
            y2 += y0;
        }
        if (i > 0 && !keep_books) {
            *b = a->books[i - 1];
        }
        p += 12;
        while (strip_end - p >= 4) {
            unsigned id = p[0];
            uint32_t n = be24(p + 1);
            const uint8_t *body = p + 4, *body_end;
            if (n < 4u || n > (uint32_t)(strip_end - p)) {
                n = (uint32_t)(strip_end - p);
            }
            body_end = p + n;
            if ((id & 0xf8u) == 0x20u) {
                read_books((id & 2u) ? b->v1 : b->v4, id, body, body_end);
            } else if (id >= 0x30u && id <= 0x32u) {
                read_vectors(a, b, id, body, body_end, x1, y1, x2 < a->w ? x2 : a->w, y2 < a->h ? y2 : a->h);
            }
            p = body_end;
        }
        p = strip_end;
        y0 = y2;
    }
}

const uint8_t *rr_avi_next_frame(RrAvi *a)
{
    const Chunk *c;
    const uint8_t *data;
    if (a->next_video >= a->video.n) {
        return NULL;
    }
    c = &a->video.v[a->next_video++];
    data = c->size ? load_chunk(a, c, &a->buf, &a->buf_cap) : NULL;
    if (data) {
        decode_cinepak(a, data, c->size);
    }
    return a->pic;
}

/* ---- sound ---- */

static const int16_t ima_step[89] = {
    7, 8, 9, 10, 11, 12, 13, 14, 16, 17, 19, 21, 23, 25, 28, 31, 34, 37, 41, 45, 50, 55, 60, 66, 73, 80,
    88, 97, 107, 118, 130, 143, 157, 173, 190, 209, 230, 253, 279, 307, 337, 371, 408, 449, 494, 544, 598,
    658, 724, 796, 876, 963, 1060, 1166, 1282, 1411, 1552, 1707, 1878, 2066, 2272, 2499, 2749, 3024, 3327,
    3660, 4026, 4428, 4871, 5358, 5894, 6484, 7132, 7845, 8630, 9493, 10442, 11487, 12635, 13899, 15289,
    16818, 18500, 20350, 22385, 24623, 27086, 29794, 32767
};
static const int8_t ima_index[8] = { -1, -1, -1, -1, 2, 4, 6, 8 };

static int16_t ima_next(int *pred, int *index, unsigned nibble)
{
    int step = ima_step[*index];
    int diff = step >> 3;
    if (nibble & 1u) { diff += step >> 2; }
    if (nibble & 2u) { diff += step >> 1; }
    if (nibble & 4u) { diff += step; }
    *pred += (nibble & 8u) ? -diff : diff;
    *pred = *pred < -32768 ? -32768 : *pred > 32767 ? 32767 : *pred;
    *index += ima_index[nibble & 7u];
    *index = *index < 0 ? 0 : *index > 88 ? 88 : *index;
    return (int16_t)*pred;
}

/* Decodes one block (possibly cut short) into a->pcm. */
static void decode_block(RrAvi *a, const uint8_t *p, uint32_t size)
{
    const unsigned ch = a->channels;
    unsigned c, i, n;
    a->pcm_pos = a->pcm_n = 0;
    if (a->tag == 1u) {
        a->pcm_n = 1;
        a->pcm[0] = (int16_t)le16(p);
        a->pcm[1] = ch == 2u ? (int16_t)le16(p + 2) : a->pcm[0];
        return;
    }
    if (size < 4u * ch) {
        return;
    }
    n = (size - 4u * ch) / (4u * ch); /* groups of 8 samples per channel */
    for (c = 0; c < ch; c++) {
        int pred = (int16_t)le16(p + c * 4u);
        int index = p[c * 4u + 2u] > 88 ? 88 : p[c * 4u + 2u];
        int16_t *out = a->pcm + c;
        *out = (int16_t)pred;
        for (i = 0; i < n * 8u; i++) {
            uint8_t v = p[4u * ch + (i / 8u) * 4u * ch + c * 4u + (i % 8u) / 2u];
            out[(i + 1u) * 2u] = ima_next(&pred, &index, (i & 1u) ? v >> 4 : v & 15u);
        }
    }
    a->pcm_n = n * 8u + 1u;
    if (ch == 1u) {
        for (i = 0; i < a->pcm_n; i++) {
            a->pcm[i * 2u + 1u] = a->pcm[i * 2u];
        }
    }
}

unsigned rr_avi_audio_read(RrAvi *a, int16_t *stereo, unsigned frames)
{
    unsigned done = 0;
    while (done < frames) {
        unsigned n = a->pcm_n - a->pcm_pos;
        if (n) {
            n = n < frames - done ? n : frames - done;
            memcpy(stereo + done * 2u, a->pcm + a->pcm_pos * 2u, n * 4u);
            a->pcm_pos += n;
            done += n;
        } else if (a->abuf_pos < a->abuf_len) {
            uint32_t left = a->abuf_len - a->abuf_pos;
            uint32_t take = left < a->block ? left : a->block;
            if (a->tag == 1u && take < a->block) {
                a->abuf_pos = a->abuf_len;
                continue;
            }
            decode_block(a, a->abuf + a->abuf_pos, take);
            a->abuf_pos += take;
        } else if (a->next_audio < a->audio.n) {
            const Chunk *c = &a->audio.v[a->next_audio++];
            a->abuf_pos = 0;
            a->abuf_len = c->size && load_chunk(a, c, &a->abuf, &a->abuf_cap) ? c->size : 0u;
        } else {
            break;
        }
    }
    return done;
}
