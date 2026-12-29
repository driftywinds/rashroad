/* In-game modal dialogs; see modal.h. */
#include "modal.h"
#include "video_internal.h"
#include "../platform/gamepad.h"
#include <stdio.h>
#include <string.h>

/* 0x00RRGGBB, as gdi_dc_fill and gdi_dc_set_text_color take it */
#define COL_PANEL  0x00181820u
#define COL_BORDER 0x00ff6020u
#define COL_TITLE  0x00ff6020u
#define COL_TEXT   0x00f0f0f0u
#define COL_DIM    0x00909090u
#define COL_SEL    0x00ffff60u
#define COL_BUTTON 0x00303040u
#define COL_FIELD  0x00000000u

#define DT_CENTER_LINE 0x00000825u /* CENTER | VCENTER | SINGLELINE | NOPREFIX */
#define DT_LEFT_LINE   0x00000824u /* VCENTER | SINGLELINE | NOPREFIX */
#define DT_RIGHT_LINE  0x00000826u /* RIGHT | VCENTER | SINGLELINE | NOPREFIX */
#define DT_BODY        0x00000810u /* WORDBREAK | NOPREFIX */
#define DT_MEASURE     0x00000c10u /* WORDBREAK | NOPREFIX | CALCRECT */

#define ROWS 7
#define ROW_H 26
#define BUTTON_W 110
#define BUTTON_H 34

/* One input step, whatever the device. */
typedef enum { IN_NONE, IN_LEFT, IN_RIGHT, IN_UP, IN_DOWN, IN_OK, IN_CANCEL, IN_CHAR, IN_CLICK, IN_WHEEL,
               IN_YES, IN_NO, IN_QUIT } InKind;
typedef struct {
    InKind kind;
    int x;
    int y;
    int ch;
} In;

typedef struct {
    int l;
    int t;
    int r;
    int b;
} Box;

static uint16_t g_pad_prev;

static uint16_t pad_buttons(void)
{
    RrGamepadState s;
    memset(&s, 0, sizeof(s));
    if (!rr_gamepad_get(0, &s)) {
        return 0;
    }
    return s.buttons;
}

static InKind pad_step(void)
{
    uint16_t now = pad_buttons();
    uint16_t hit = (uint16_t)(now & ~g_pad_prev);
    g_pad_prev = now;
    if (hit & 0x0001u) {
        return IN_UP;
    }
    if (hit & 0x0002u) {
        return IN_DOWN;
    }
    if (hit & 0x0004u) {
        return IN_LEFT;
    }
    if (hit & 0x0008u) {
        return IN_RIGHT;
    }
    if (hit & 0x1010u) { /* A or Start */
        return IN_OK;
    }
    if (hit & 0x2000u) { /* B */
        return IN_CANCEL;
    }
    return IN_NONE;
}

static InKind key_step(int vk)
{
    switch (vk) {
    case 0x25: return IN_LEFT;
    case 0x26: return IN_UP;
    case 0x27: return IN_RIGHT;
    case 0x28: return IN_DOWN;
    case 0x09: return IN_RIGHT;
    case 0x0d: return IN_OK;
    case 0x1b: return IN_CANCEL;
    default: return IN_NONE;
    }
}

/* Returns 1 with one input step, or 0 after a short wait. typing: letters are text, not Y/N. */
static int next_input(In *in, int typing)
{
    RrVideoEvent ev;
    memset(in, 0, sizeof(*in));
    rr_video_pump();
    hle_options_hold();
    while (rr_video_poll_event(&ev)) {
        in->x = ev.x;
        in->y = ev.y;
        if (ev.type == RR_VEVT_QUIT) {
            in->kind = IN_QUIT;
        } else if (ev.type == RR_VEVT_MOUSEDOWN && ev.button == 0) {
            in->kind = IN_CLICK;
        } else if (ev.type == RR_VEVT_MOUSEWHEEL) {
            in->kind = IN_WHEEL;
            in->ch = ev.wheel;
        } else if (ev.type == RR_VEVT_KEYDOWN) {
            in->kind = key_step(ev.key);
            if (typing && ev.key == 0x08) {
                in->kind = IN_CHAR;
                in->ch = 0x08;
            } else if (!typing && ev.key == 'Y') {
                in->kind = IN_YES;
            } else if (!typing && ev.key == 'N') {
                in->kind = IN_NO;
            }
        } else if (ev.type == RR_VEVT_CHAR && typing) {
            in->kind = IN_CHAR;
            in->ch = ev.key;
        }
        if (in->kind != IN_NONE) {
            return 1;
        }
    }
    in->kind = pad_step();
    if (in->kind != IN_NONE) {
        return 1;
    }
    gdi_screen_present();
    hle_sleep_blocking(10);
    return 0;
}

static int inside(const Box *b, int x, int y)
{
    return x >= b->l && x < b->r && y >= b->t && y < b->b;
}

static void fill(const Box *b, uint32_t col)
{
    gdi_dc_fill(gdi_screen_dc(), b->l, b->t, b->r, b->b, col);
}

static void text_in(const Box *b, const char *s, uint32_t col, uint32_t flags)
{
    int32_t rect[4];
    rect[0] = b->l;
    rect[1] = b->t;
    rect[2] = b->r;
    rect[3] = b->b;
    gdi_dc_set_text_color(gdi_screen_dc(), col);
    gdi_draw_text_ex(gdi_screen_dc(), s, -1, rect, flags, 0);
    rr_script_note_text(s, -1);
}

static void panel(const Box *b, const char *title)
{
    Box edge = { b->l - 2, b->t - 2, b->r + 2, b->b + 2 };
    Box head = { b->l + 16, b->t + 8, b->r - 16, b->t + 36 };
    fill(&edge, COL_BORDER);
    fill(b, COL_PANEL);
    text_in(&head, title, COL_TITLE, DT_LEFT_LINE);
}

static void button(const Box *b, const char *label, int selected)
{
    Box edge = { b->l - 1, b->t - 1, b->r + 1, b->b + 1 };
    fill(&edge, selected ? COL_SEL : COL_DIM);
    fill(b, COL_BUTTON);
    text_in(b, label, selected ? COL_SEL : COL_TEXT, DT_CENTER_LINE);
}

/* ---- message box ------------------------------------------------------------------- */

typedef struct {
    int id;
    const char *label;
} Choice;

static const Choice CHOICES[6][3] = {
    { { 1, "OK" }, { 0, NULL }, { 0, NULL } },
    { { 1, "OK" }, { 2, "Cancel" }, { 0, NULL } },
    { { 3, "Abort" }, { 4, "Retry" }, { 5, "Ignore" } },
    { { 6, "Yes" }, { 7, "No" }, { 2, "Cancel" } },
    { { 6, "Yes" }, { 7, "No" }, { 0, NULL } },
    { { 4, "Retry" }, { 2, "Cancel" }, { 0, NULL } },
};

static const Choice *choices_for(unsigned type, int *count, int *initial)
{
    const Choice *ch = CHOICES[(type & 0x0fu) < 6u ? (type & 0x0fu) : 0u];
    int n = 0;
    int first = (int)((type >> 8) & 3u);
    while (n < 3 && ch[n].id) {
        n++;
    }
    *count = n;
    *initial = first < n ? first : 0;
    return ch;
}

int rr_modal_default_button(unsigned type)
{
    int n;
    int cur;
    const Choice *ch = choices_for(type, &n, &cur);
    return ch[cur].id;
}

static int find_choice(const Choice *ch, int n, int id)
{
    int i;
    for (i = 0; i < n; i++) {
        if (ch[i].id == id) {
            return i;
        }
    }
    return -1;
}

static void layout_buttons(const Box *p, int n, Box *out)
{
    int gap = 16;
    int total = n * BUTTON_W + (n - 1) * gap;
    int x = (p->l + p->r - total) / 2;
    int i;
    for (i = 0; i < n; i++) {
        out[i].l = x + i * (BUTTON_W + gap);
        out[i].r = out[i].l + BUTTON_W;
        out[i].b = p->b - 14;
        out[i].t = out[i].b - BUTTON_H;
    }
}

/* Returns the pressed button index, or -1 to continue; may move *cur. */
static int message_step(const In *in, const Choice *ch, int n, const Box *btn, int *cur)
{
    int i;
    switch (in->kind) {
    case IN_LEFT:
    case IN_UP:
        *cur = (*cur + n - 1) % n;
        return -1;
    case IN_RIGHT:
    case IN_DOWN:
        *cur = (*cur + 1) % n;
        return -1;
    case IN_OK:
        return *cur;
    case IN_YES:
        return find_choice(ch, n, 6);
    case IN_NO:
        return find_choice(ch, n, 7);
    case IN_QUIT:
    case IN_CANCEL:
        i = find_choice(ch, n, 2);
        return i >= 0 ? i : (n == 1 ? 0 : -1);
    case IN_CLICK:
        for (i = 0; i < n; i++) {
            if (inside(&btn[i], in->x, in->y)) {
                return i;
            }
        }
        return -1;
    default:
        return -1;
    }
}

int rr_modal_message(const char *title, const char *text, unsigned type)
{
    int n;
    int cur;
    int picked = -1;
    int sw = (int)gdi_screen_width();
    int sh = (int)gdi_screen_height();
    const Choice *ch = choices_for(type, &n, &cur);
    int32_t m[4] = { 0, 0, 408, 0 };
    Box p;
    Box body;
    Box btn[3];
    void *saved = gdi_ui_begin();
    gdi_draw_text_ex(gdi_screen_dc(), text, -1, m, DT_MEASURE, 0);
    if (m[3] > 280) {
        m[3] = 280;
    }
    p.l = (sw - 440) / 2;
    p.r = p.l + 440;
    p.t = (sh - (m[3] + 118)) / 2;
    p.b = p.t + m[3] + 118;
    body.l = p.l + 16;
    body.r = p.r - 16;
    body.t = p.t + 46;
    body.b = body.t + m[3] + 4;
    layout_buttons(&p, n, btn);
    g_pad_prev = pad_buttons();
    while (picked < 0) {
        In in;
        int i;
        panel(&p, title && *title ? title : "Road Rash");
        text_in(&body, text, COL_TEXT, DT_BODY);
        for (i = 0; i < n; i++) {
            button(&btn[i], ch[i].label, i == cur);
        }
        while (!next_input(&in, 0)) {
        }
        if (in.kind == IN_QUIT) {
            rr_modal_close_requested();
        }
        picked = message_step(&in, ch, n, btn, &cur);
        if (picked < 0 && in.kind == IN_QUIT) {
            picked = cur;
        }
    }
    gdi_ui_end(saved);
    rr_modal_finished();
    return ch[picked].id;
}

/* ---- save / load picker ------------------------------------------------------------ */

typedef struct {
    int save;
    const char *title;
    const char *note;
    const RrSaveEntry *entries;
    int count;
    int sel;    /* selected row, -1 = none */
    int top;    /* first visible row */
    char *name; /* text field (save) */
    Box p;
    Box field;
    Box rows;
    Box btn[2];
} Picker;

static void picker_layout(Picker *k)
{
    int sw = (int)gdi_screen_width();
    int sh = (int)gdi_screen_height();
    int h = 68 + ROWS * ROW_H + (k->save ? 44 : 8) + BUTTON_H + 26;
    k->p.l = (sw - 440) / 2;
    k->p.r = k->p.l + 440;
    k->p.t = (sh - h) / 2;
    k->p.b = k->p.t + h;
    k->rows.l = k->p.l + 16;
    k->rows.r = k->p.r - 16;
    k->rows.t = k->p.t + 66;
    k->rows.b = k->rows.t + ROWS * ROW_H;
    k->field.l = k->rows.l;
    k->field.r = k->rows.r;
    k->field.t = k->rows.b + 8;
    k->field.b = k->field.t + 28;
    layout_buttons(&k->p, 2, k->btn);
}

static void picker_draw(const Picker *k)
{
    int i;
    Box note = { k->rows.l, k->p.t + 36, k->rows.r, k->p.t + 60 };
    panel(&k->p, k->title);
    text_in(&note, k->note, COL_TEXT, DT_LEFT_LINE);
    fill(&k->rows, COL_FIELD);
    if (k->count == 0) {
        text_in(&k->rows, "No saved games", COL_DIM, DT_CENTER_LINE);
    }
    for (i = 0; i < ROWS && k->top + i < k->count; i++) {
        int row = k->top + i;
        Box b = { k->rows.l + 10, k->rows.t + i * ROW_H, k->rows.r - 10, k->rows.t + (i + 1) * ROW_H };
        text_in(&b, k->entries[row].name, row == k->sel ? COL_SEL : COL_TEXT, DT_LEFT_LINE);
        text_in(&b, k->entries[row].info, row == k->sel ? COL_SEL : COL_DIM, DT_RIGHT_LINE);
    }
    if (k->count > ROWS) {
        int track = k->rows.b - k->rows.t;
        Box bar = { k->rows.r - 6, k->rows.t + track * k->top / k->count, k->rows.r,
                    k->rows.t + track * (k->top + ROWS) / k->count };
        fill(&bar, COL_DIM);
    }
    if (k->save) {
        char shown[RR_SAVE_NAME_MAX + 2];
        Box in = { k->field.l + 10, k->field.t, k->field.r - 10, k->field.b };
        fill(&k->field, COL_FIELD);
        snprintf(shown, sizeof(shown), "%s_", k->name);
        text_in(&in, shown, COL_SEL, DT_LEFT_LINE);
    }
    button(&k->btn[0], k->save ? "Save" : "Load", 1);
    button(&k->btn[1], "Cancel", 0);
}

static void picker_select(Picker *k, int row)
{
    if (k->count == 0) {
        return;
    }
    if (row < 0) {
        row = 0;
    }
    if (row >= k->count) {
        row = k->count - 1;
    }
    k->sel = row;
    if (row < k->top) {
        k->top = row;
    }
    if (row >= k->top + ROWS) {
        k->top = row - ROWS + 1;
    }
    snprintf(k->name, RR_SAVE_NAME_MAX, "%s", k->entries[row].name);
}

/* Only characters that are valid in file names everywhere. */
static void picker_type(Picker *k, int ch)
{
    size_t n = strlen(k->name);
    int ok = (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9')
             || (ch == ' ' && n > 0) || ch == '-' || ch == '_';
    if (ch == 0x08) {
        if (n > 0) {
            k->name[n - 1] = 0;
        }
        k->sel = -1;
    } else if (ok && n + 1 < RR_SAVE_NAME_MAX - 7) {
        k->name[n] = (char)ch;
        k->name[n + 1] = 0;
        k->sel = -1;
    }
}

static int picker_can_confirm(Picker *k)
{
    size_t n = strlen(k->name);
    while (n > 0 && k->name[n - 1] == ' ') { /* Windows drops trailing spaces */
        k->name[--n] = 0;
    }
    return k->save ? n > 0 : k->sel >= 0;
}

/* 1 = confirmed, 0 = cancelled, -1 = continue */
static int picker_step(Picker *k, const In *in)
{
    switch (in->kind) {
    case IN_UP:
        picker_select(k, k->sel < 0 ? k->count - 1 : k->sel - 1);
        return -1;
    case IN_DOWN:
        picker_select(k, k->sel + 1);
        return -1;
    case IN_WHEEL:
        picker_select(k, k->sel + (in->ch > 0 ? -1 : 1));
        return -1;
    case IN_CHAR:
        if (k->save) {
            picker_type(k, in->ch);
        }
        return -1;
    case IN_OK:
        return picker_can_confirm(k) ? 1 : -1;
    case IN_QUIT:
        rr_modal_close_requested();
        return 0;
    case IN_CANCEL:
        return 0;
    case IN_CLICK:
        if (inside(&k->btn[0], in->x, in->y)) {
            return picker_can_confirm(k) ? 1 : -1;
        }
        if (inside(&k->btn[1], in->x, in->y)) {
            return 0;
        }
        if (k->save && inside(&k->field, in->x, in->y)) {
            rr_video_text_input(1); /* the player may have closed the on-screen keyboard */
        }
        if (inside(&k->rows, in->x, in->y)) {
            int row = k->top + (in->y - k->rows.t) / ROW_H;
            if (row < k->count) {
                picker_select(k, row);
            }
        }
        return -1;
    default:
        return -1;
    }
}

int rr_modal_pick(int save, const char *title, const char *note, const RrSaveEntry *entries, int count,
                  char name[RR_SAVE_NAME_MAX])
{
    Picker k;
    int r = -1;
    int i;
    void *saved = gdi_ui_begin();
    memset(&k, 0, sizeof(k));
    k.save = save;
    k.title = title;
    k.note = note;
    k.entries = entries;
    k.count = count;
    k.name = name;
    k.sel = -1;
    picker_layout(&k);
    for (i = 0; i < count; i++) {
        if (strcmp(entries[i].name, name) == 0) {
            picker_select(&k, i);
        }
    }
    if (!save && k.sel < 0) {
        picker_select(&k, 0);
    }
    rr_video_text_input(save);
    g_pad_prev = pad_buttons();
    while (r < 0) {
        In in;
        picker_draw(&k);
        if (save) {
            rr_video_typed(k.name);
        }
        while (!next_input(&in, save)) {
        }
        r = picker_step(&k, &in);
    }
    rr_video_text_input(0);
    if (save) {
        rr_video_typed(NULL);
    }
    gdi_ui_end(saved);
    rr_modal_finished();
    return r;
}
