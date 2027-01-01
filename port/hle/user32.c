/* USER32 software implementation (owner: video2).
 *
 * Window classes, windows, per-thread message queue, timers, keyboard/mouse state,
 * cursors, window properties, menu-less dialogs from PE resources and string resources.
 * WndProcs are guest code and are always reached through hle_callback()/guest_call().
 * Built-in Button/Edit/Static/ListBox/ComboBox/ScrollBar/SysListView32 classes are handled in C.
 */
#include "hle.h"
#include "api.h"
#include "video_internal.h"
#include "video_mci.h"
#include "modal.h"
#include "../platform/net.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdarg.h>

#define UW_MAX 96
#define UC_MAX 64
#define UQ_MAX 512
#define UT_MAX 64
#define UPROP_MAX 256

#define UW_MSG_NULL 0x0000u
#define UW_MSG_CREATE 0x0001u
#define UW_MSG_DESTROY 0x0002u
#define UW_MSG_MOVE 0x0003u
#define UW_MSG_SIZE 0x0005u
#define UW_MSG_SETFOCUS 0x0007u
#define UW_MSG_KILLFOCUS 0x0008u
#define UW_MSG_ENABLE 0x000Au
#define UW_MSG_SETTEXT 0x000Cu
#define UW_MSG_GETTEXT 0x000Du
#define UW_MSG_GETTEXTLENGTH 0x000Eu
#define UW_MSG_PAINT 0x000Fu
#define UW_MSG_CLOSE 0x0010u
#define UW_MSG_QUIT 0x0012u
#define UW_MSG_ERASEBKGND 0x0014u
#define UW_MSG_SHOWWINDOW 0x0018u
#define UW_MSG_SETCURSOR 0x0020u
#define UW_MSG_GETMINMAXINFO 0x0024u
#define UW_MSG_NCCREATE 0x0081u
#define UW_MSG_NCDESTROY 0x0082u
#define UW_MSG_NCHITTEST 0x0084u
#define UW_MSG_KEYDOWN 0x0100u
#define UW_MSG_KEYUP 0x0101u
#define UW_MSG_CHAR 0x0102u
#define UW_MSG_SYSKEYDOWN 0x0104u
#define UW_MSG_SYSKEYUP 0x0105u
#define UW_MSG_MOUSEMOVE 0x0200u
#define UW_MSG_LBUTTONDOWN 0x0201u
#define UW_MSG_LBUTTONUP 0x0202u
#define UW_MSG_RBUTTONDOWN 0x0204u
#define UW_MSG_RBUTTONUP 0x0205u
#define UW_MSG_MBUTTONDOWN 0x0207u
#define UW_MSG_MBUTTONUP 0x0208u
#define UW_MSG_MOUSEWHEEL 0x020Au
#define UW_MSG_INITDIALOG 0x0110u
#define UW_MSG_COMMAND 0x0111u
#define UW_MSG_SYSCOMMAND 0x0112u
#define UW_MSG_TIMER 0x0113u
#define UW_MSG_NOTIFY 0x004Eu
#define UW_MSG_GETDLGCODE 0x0087u
#define UW_BM_GETCHECK 0x00F0u
#define UW_BM_SETCHECK 0x00F1u
#define UW_BM_SETSTATE 0x00F3u
#define UW_BM_CLICK 0x00F5u
#define UW_IDOK 1u
#define UW_IDCANCEL 2u

#define UWS_CHILD 0x40000000u
#define UWS_VISIBLE 0x10000000u
#define UWS_DISABLED 0x08000000u
#define UWS_TABSTOP 0x00010000u
#define UWS_POPUP 0x80000000u
#define UWS_CAPTION 0x00C00000u
#define UWS_THICKFRAME 0x00040000u
#define UWS_BORDER 0x00800000u
#define UWS_DLGFRAME 0x00400000u

typedef struct UClass {
    int in_use;
    uint32_t atom;
    char name[64];
    int is_builtin;
    int builtin_kind;
    uint32_t proc;
    uint32_t style;
    uint32_t hinst;
    uint32_t hicon;
    uint32_t hcursor;
    uint32_t hbrush;
    uint32_t menuname;
    int cb_wnd_extra;
    int cb_cls_extra;
} UClass;

typedef struct UWin {
    int in_use;
    uint32_t tid; /* creating thread: its queue gets this window's messages */
    uint32_t hwnd;
    uint32_t proc;
    int is_builtin;
    int builtin_kind;
    char clsname[48];
    char title[256];
    uint32_t inst;
    uint32_t parent;
    uint32_t menu;
    int32_t x;
    int32_t y;
    int32_t w;
    int32_t h;
    uint32_t style;
    uint32_t exstyle;
    int enabled;
    int visible;
    int is_dialog;
    uint32_t dlgproc;
    int dlg_done;
    int dlg_result;
    uint32_t userdata;
    uint32_t ctl_id;
    int check_state;
    int button_down;
    int has_invalid;
    int32_t inv_l;
    int32_t inv_t;
    int32_t inv_r;
    int32_t inv_b;
    uint8_t extra[64];
} UWin;

/* ---- SysListView32 (Comctl32 common control, report view) -------------------------
 * Only what the game's Mano-a-Mano dialog 100 uses: a report-view list with 6 columns,
 * virtual item text (LVN_GETDISPINFOA), LVFI_PARAM find, single selection,
 * LVN_ITEMCHANGED/LVN_COLUMNCLICK/LVN_DELETEALLITEMS notifications and LVM_SORTITEMS.
 * Item text set by LVM_INSERTITEMA/LVM_SETITEMTEXTA is stored here as a fallback for views
 * whose parent does not answer LVN_GETDISPINFOA. */
#define ULV_MAX_COLS 8
#define ULV_MAX_ROWS 32
#define ULV_TEXT 96
#define LVM_FIRST 0x1000u
#define LVM_GETITEMCOUNT (LVM_FIRST + 4u)
#define LVM_SETITEMA (LVM_FIRST + 6u)
#define LVM_INSERTITEMA (LVM_FIRST + 7u)
#define LVM_DELETEITEM (LVM_FIRST + 8u)
#define LVM_DELETEALLITEMS (LVM_FIRST + 9u)
#define LVM_GETNEXTITEM (LVM_FIRST + 12u)
#define LVM_FINDITEMA (LVM_FIRST + 13u)
#define LVM_GETITEMRECT (LVM_FIRST + 14u)
#define LVM_GETITEMPOSITION (LVM_FIRST + 16u)
#define LVM_ENSUREVISIBLE (LVM_FIRST + 19u)
#define LVM_REDRAWITEMS (LVM_FIRST + 21u)
#define LVM_INSERTCOLUMNA (LVM_FIRST + 27u)
#define LVM_DELETECOLUMN (LVM_FIRST + 28u)
#define LVM_GETCOLUMNA (LVM_FIRST + 25u)
#define LVM_SETCOLUMNA (LVM_FIRST + 26u) /* commctrl.h: LVM_SETCOLUMNA = LVM_FIRST + 26 */
#define LVM_GETCOLUMNWIDTH (LVM_FIRST + 29u)
#define LVM_SETCOLUMNWIDTH (LVM_FIRST + 30u)
#define LVM_GETHEADER (LVM_FIRST + 31u)
#define LVM_GETTOPINDEX (LVM_FIRST + 39u)
#define LVM_SETITEMSTATE (LVM_FIRST + 43u)
#define LVM_GETITEMSTATE (LVM_FIRST + 44u)
#define LVM_GETITEMTEXTA (LVM_FIRST + 45u)
#define LVM_SETITEMTEXTA (LVM_FIRST + 46u)
#define LVM_SETITEMCOUNT (LVM_FIRST + 47u)
#define LVM_SORTITEMS (LVM_FIRST + 48u)
#define LVM_GETSELECTEDCOUNT (LVM_FIRST + 50u)
#define LVM_SETEXTENDEDLISTVIEWSTYLE (LVM_FIRST + 54u)
#define LVM_GETEXTENDEDLISTVIEWSTYLE (LVM_FIRST + 55u)
#define LVM_GETSUBITEMRECT (LVM_FIRST + 56u)
#define LVM_SCROLL (LVM_FIRST + 20u)
#define LVIS_FOCUSED 1u
#define LVIS_SELECTED 2u
#define LVIF_TEXT 1u
#define LVIF_PARAM 4u
#define LVIF_STATE 8u
#define LVN_FIRST (-100)
#define LVN_ITEMCHANGED (LVN_FIRST - 1)
#define LVN_DELETEITEM (LVN_FIRST - 3)
#define LVN_DELETEALLITEMS (LVN_FIRST - 4)
#define LVN_COLUMNCLICK (LVN_FIRST - 8)
#define LVN_GETDISPINFOA (LVN_FIRST - 50)
typedef struct UListView {
    int cols;
    struct {
        int fmt;
        int cx;
        char text[64];
    } col[ULV_MAX_COLS];
    int n;
    struct {
        uint32_t lparam;
        uint32_t state;
        char text[ULV_MAX_COLS][ULV_TEXT];
    } row[ULV_MAX_ROWS];
    int sel;
    int top;
    int item_h;
    int header_h;
    uint32_t ext_style;
} UListView;

typedef struct UMsg {
    uint32_t tid; /* thread whose queue holds it */
    uint32_t hwnd;
    uint32_t message;
    uint32_t wparam;
    uint32_t lparam;
    uint32_t time;
    int32_t pt_x;
    int32_t pt_y;
} UMsg;

typedef struct UTimer {
    int active;
    uint32_t tid;
    uint32_t hwnd;
    uint32_t id;
    uint32_t proc;
    uint64_t due_ms;
    uint32_t period;
    int pending; /* elapsed, WM_TIMER not yet retrieved */
} UTimer;

typedef struct UHook {
    int active;
    int id_hook;
    uint32_t proc;
    uint32_t hmod;
    uint32_t thread;
} UHook;

typedef struct UProp {
    int used;
    uint32_t hwnd;
    uint32_t hash;
    char name[64];
    uint32_t value;
} UProp;

static UClass g_class[UC_MAX];
static UWin g_win[UW_MAX];
static UMsg g_queue[UQ_MAX];
static int g_qhead;
static int g_qcount;
static UTimer g_timer[UT_MAX];
static UHook g_hook[8];
static UProp g_prop[UPROP_MAX];
static uint32_t g_class_atom = 0xC000u;
static uint32_t g_focus;
static int g_typing; /* something on the screen takes text */
/* Each guest thread has its own message queue, as on Windows (one array, entries tagged with the
 * thread). The game's music thread runs its own GetMessage loop and must not see the main
 * thread's keys, paints or quit messages. */
uint32_t k32_current_tid(void);
static uint32_t g_ui_tid; /* first thread to create a window: the only one that reads host input */
static uint32_t g_cursor = 0x9000u;
static int g_show_cursor;
static int g_mouse_down[3];
static uint8_t g_key_pressed[256];
static uint32_t g_cs_scratch;
static UListView g_lv[UW_MAX];
static uint32_t g_lv_scratch;
static uint32_t g_lv_logged[4]; /* one bit per unknown LVM message, logged once */
static int g_res_logged;

#define ARG(i) hle_arg(c, (i))
#define RET(v, n) do { hle_ret(c, (uint32_t)(v), (unsigned)(n)); return; } while (0)

static int ci_equal(const char *a, const char *b)
{
    while (*a && *b) {
        int ca = (unsigned char)*a;
        int cb = (unsigned char)*b;
        if (ca >= 'A' && ca <= 'Z') {
            ca += 32;
        }
        if (cb >= 'A' && cb <= 'Z') {
            cb += 32;
        }
        if (ca != cb) {
            return 0;
        }
        a++;
        b++;
    }
    return *a == 0 && *b == 0;
}

static int read_guest_str(uint32_t addr, char *out, size_t cap)
{
    size_t i = 0;
    if (!out || cap == 0) {
        return 0;
    }
    out[0] = 0;
    if (addr < 0x10000u) {
        return 0;
    }
    while (i + 1 < cap) {
        char ch = (char)rd8(addr + (uint32_t)i);
        out[i] = ch;
        if (!ch) {
            return 1;
        }
        i++;
    }
    out[cap - 1] = 0;
    return 1;
}

static void read_guest_wstr(uint32_t addr, char *out, size_t cap)
{
    size_t i = 0;
    if (!out || cap == 0) {
        return;
    }
    out[0] = 0;
    if (addr < 0x10000u) {
        return;
    }
    while (i + 1 < cap) {
        uint16_t w = rd16(addr + (uint32_t)(i * 2u));
        if (!w) {
            break;
        }
        out[i] = (w < 0x80u) ? (char)w : '?';
        i++;
    }
    out[i] = 0;
}

static void write_guest_str(uint32_t addr, const char *s, size_t cap)
{
    size_t i = 0;
    if (addr < 0x10000u) {
        return;
    }
    if (!s) {
        s = "";
    }
    while (i + 1 < cap && s[i]) {
        wr8(addr + (uint32_t)i, (uint8_t)s[i]);
        i++;
    }
    wr8(addr + (uint32_t)i, 0u);
}

/* ---- tiny helpers ------------------------------------------------------------------ */

static UWin *win_from(uint32_t hwnd)
{
    uint32_t i;
    if (hwnd < 0x10000u || hwnd >= 0x10000u + UW_MAX) {
        return NULL;
    }
    i = hwnd - 0x10000u;
    return g_win[i].in_use ? &g_win[i] : NULL;
}

static UWin *win_alloc(void)
{
    unsigned i;
    for (i = 0; i < UW_MAX; i++) {
        if (!g_win[i].in_use) {
            memset(&g_win[i], 0, sizeof(g_win[i]));
            g_win[i].in_use = 1;
            g_win[i].tid = k32_current_tid();
            if (!g_ui_tid) {
                g_ui_tid = g_win[i].tid;
            }
            g_win[i].hwnd = 0x10000u + (uint32_t)i;
            g_win[i].enabled = 1;
            return &g_win[i];
        }
    }
    return NULL;
}

static UClass *class_by_atom(uint32_t atom)
{
    unsigned i;
    for (i = 0; i < UC_MAX; i++) {
        if (g_class[i].in_use && (g_class[i].atom == atom || (g_class[i].is_builtin && g_class[i].atom == atom))) {
            return &g_class[i];
        }
    }
    return NULL;
}

static UClass *class_by_name_ci(const char *name)
{
    unsigned i;
    for (i = 0; i < UC_MAX; i++) {
        if (g_class[i].in_use && !g_class[i].is_builtin && ci_equal(g_class[i].name, name)) {
            return &g_class[i];
        }
    }
    return NULL;
}

static const char *builtin_class_name(int kind)
{
    switch (kind) {
    case 1: return "Button";
    case 2: return "Edit";
    case 3: return "Static";
    case 4: return "ListBox";
    case 5: return "ComboBox";
    case 6: return "ScrollBar";
    case 7: return "SysListView32";
    default: return "Static";
    }
}

static int builtin_kind_from_name(const char *name)
{
    int k;
    for (k = 1; k <= 7; k++) {
        if (ci_equal(name, builtin_class_name(k))) {
            return k;
        }
    }
    return 0;
}

static UClass *builtin_class_get(int kind)
{
    unsigned i;
    for (i = 0; i < UC_MAX; i++) {
        if (g_class[i].in_use && g_class[i].is_builtin && g_class[i].builtin_kind == kind) {
            return &g_class[i];
        }
    }
    for (i = 0; i < UC_MAX; i++) {
        if (!g_class[i].in_use) {
            UClass *cl = &g_class[i];
            memset(cl, 0, sizeof(*cl));
            cl->in_use = 1;
            cl->is_builtin = 1;
            cl->builtin_kind = kind;
            snprintf(cl->name, sizeof(cl->name), "%s", builtin_class_name(kind));
            cl->atom = g_class_atom++;
            cl->proc = 0;
            cl->hbrush = 0;
            return cl;
        }
    }
    return NULL;
}

static void win_origin(const UWin *w, int32_t *ox, int32_t *oy)
{
    int32_t x = w->x;
    int32_t y = w->y;
    uint32_t parent = w->parent;
    int guard = 0;
    while (parent != 0u && guard < 16) {
        UWin *p = win_from(parent);
        if (!p) {
            break;
        }
        x += p->x;
        y += p->y;
        parent = p->parent;
        guard++;
    }
    if (ox) {
        *ox = x;
    }
    if (oy) {
        *oy = y;
    }
}

/* ---- PE resource access (string table, dialogs, cursors/icons) --------------------- */

/* hmod is the HMODULE of the module whose resources are searched: 0/NULL and the main
 * executable's 0x400000 both select the main image at 0x400000; a module loaded by
 * kernel32 LoadLibraryA/ExW supplies its own mapped PE image base (e.g. Text\*.dll). */
static int pe_resource_find(uint32_t hmod, uint32_t type, uint32_t id, uint32_t *out_addr,
                            uint32_t *out_size)
{
    uint32_t base = hmod ? hmod : 0x400000u;
    uint32_t pe_off;
    uint32_t opt;
    uint32_t dir_off;
    uint32_t rsrc_rva;
    uint32_t rsrc_base;
    uint32_t level;
    uint32_t dir;
    unsigned i;
    pe_off = rd32(base + 0x3cu);
    if (pe_off == 0u || pe_off > 0x1000u) {
        return 0;
    }
    opt = base + pe_off + 0x18u;
    if (rd16(opt) != 0x10bu) {
        return 0;
    }
    dir_off = opt + 0x60u;
    rsrc_rva = rd32(dir_off + 2u * 8u);
    if (rsrc_rva == 0u) {
        return 0;
    }
    rsrc_base = base + rsrc_rva;
    dir = rsrc_base;
    for (level = 0; level < 3u; level++) {
        uint16_t n_named = rd16(dir + 12u);
        uint16_t n_id = rd16(dir + 14u);
        uint32_t found = 0;
        uint32_t want = (level == 0u) ? type : (level == 1u ? id : 0u);
        for (i = 0; i < (unsigned)n_named + (unsigned)n_id; i++) {
            uint32_t name_or_id = rd32(dir + 16u + i * 8u);
            uint32_t off = rd32(dir + 20u + i * 8u);
            if (i >= n_named) {
                if (level < 2u && (name_or_id & 0xffffffffu) == want) {
                    found = 1;
                } else if (level == 2u) {
                    found = 1; /* first language */
                }
            }
            if (found) {
                if (level < 2u) {
                    if ((off & 0x80000000u) == 0u) {
                        return 0;
                    }
                    dir = rsrc_base + (off & 0x7fffffffu);
                } else {
                    uint32_t data;
                    if (off & 0x80000000u) {
                        return 0;
                    }
                    data = rsrc_base + off;
                    if (out_addr) {
                        *out_addr = base + rd32(data);
                    }
                    if (out_size) {
                        *out_size = rd32(data + 4u);
                    }
                    return 1;
                }
                break;
            }
        }
        if (i == (unsigned)n_named + (unsigned)n_id) {
            return 0;
        }
    }
    return 0;
}

/* Unicode -> Windows-1252 single byte (the ANSI code page LoadStringA converts to). */
static int unicode_to_cp1252(uint32_t cp)
{
    static const uint16_t c80[32] = {
        0x20ACu, 0x0081u, 0x201Au, 0x0192u, 0x201Eu, 0x2026u, 0x2020u, 0x2021u,
        0x02C6u, 0x2030u, 0x0160u, 0x2039u, 0x0152u, 0x008Du, 0x017Du, 0x008Fu,
        0x0090u, 0x2018u, 0x2019u, 0x201Cu, 0x201Du, 0x2022u, 0x2013u, 0x2014u,
        0x02DCu, 0x2122u, 0x0161u, 0x203Au, 0x0153u, 0x009Du, 0x017Eu, 0x0178u
    };
    unsigned i;
    if (cp < 0x80u) {
        return (int)cp;
    }
    if (cp >= 0xA0u && cp <= 0xFFu) {
        return (int)cp;
    }
    for (i = 0; i < 32u; i++) {
        if (c80[i] == cp) {
            return 0x80 + (int)i;
        }
    }
    return '?';
}

static int load_string_resource(uint32_t hmod, uint32_t id, uint32_t buf, int cap)
{
    uint32_t block = (id >> 4) + 1u;
    uint32_t addr = 0;
    uint32_t size = 0;
    uint32_t i;
    unsigned index = id & 15u;
    uint32_t p;
    uint32_t n;
    if (!pe_resource_find(hmod, 6u, block, &addr, &size)) {
        return 0;
    }
    p = addr;
    for (i = 0; i < index; i++) {
        n = rd16(p);
        p += 2u + n * 2u;
        if (p > addr + size) {
            return 0;
        }
    }
    n = rd16(p);
    p += 2u;
    if (n * 2u > addr + size - p) {
        n = (addr + size - p) / 2u;
    }
    if (cap <= 0) {
        return (int)n;
    }
    {
        int out = 0;
        for (i = 0; i < n && out + 1 < cap; i++) {
            uint16_t w = rd16(p + i * 2u);
            /* LoadStringA returns the resource in the system ANSI code page (Windows-1252
             * for the English game): U+201C -> 0x93, U+201D -> 0x94, U+2019 -> 0x92,
             * U+2122 -> 0x99, U+00A9 -> 0xA9, U+00ED -> 0xED, ... Characters with no
             * CP1252 representation become '?' (Windows' default character). */
            wr8(buf + (uint32_t)out, (uint8_t)unicode_to_cp1252(w));
            out++;
        }
        wr8(buf + (uint32_t)out, 0u);
        return out;
    }
}

/* ---- message queue and timers ------------------------------------------------------ */

static void queue_push_thread(uint32_t tid, uint32_t hwnd, uint32_t msg, uint32_t wp, uint32_t lp)
{
    UMsg *m;
    if (g_qcount >= UQ_MAX) {
        static int warned;
        if (!warned) {
            warned = 1;
            hle_log("message queue full: messages are being dropped");
        }
        return;
    }
    m = &g_queue[(g_qhead + g_qcount) % UQ_MAX];
    m->tid = tid;
    m->hwnd = hwnd;
    m->message = msg;
    m->wparam = wp;
    m->lparam = lp;
    m->time = hle_now_ms();
    rr_video_mouse_pos(&m->pt_x, &m->pt_y);
    g_qcount++;
}

static UWin *win_from(uint32_t hwnd);

/* To the queue of the window's thread, or of the calling thread for a NULL window. */
static void queue_push(uint32_t hwnd, uint32_t msg, uint32_t wp, uint32_t lp)
{
    const UWin *w = hwnd ? win_from(hwnd) : NULL;
    queue_push_thread(w ? w->tid : k32_current_tid(), hwnd, msg, wp, lp);
}

/* PostQuitMessage sets one flag per thread in Windows: a second call before the first WM_QUIT was
 * taken only replaces the exit code. Two queued WM_QUITs would end the next message loop as well:
 * two quick clicks in the intro skipped it and then "chose" race 0 in the menu, which crashed. */
static void queue_post_quit(uint32_t code)
{
    uint32_t tid = k32_current_tid();
    int i;
    for (i = 0; i < g_qcount; i++) {
        UMsg *m = &g_queue[(g_qhead + i) % UQ_MAX];
        if (m->tid == tid && m->message == UW_MSG_QUIT) {
            m->wparam = code;
            return;
        }
    }
    queue_push(0u, UW_MSG_QUIT, code, 0u);
}

void user32_post(uint32_t hwnd, uint32_t msg, uint32_t wp, uint32_t lp)
{
    if (win_from(hwnd)) {
        queue_push(hwnd, msg, wp, lp);
    }
}

static int msg_matches(const UMsg *m, uint32_t hwnd, uint32_t lo, uint32_t hi)
{
    if (m->tid != k32_current_tid()) {
        return 0;
    }
    if (hwnd == 0xffffffffu) {
        if (m->hwnd != 0u) {
            return 0;
        }
    } else if (hwnd != 0u && m->hwnd != hwnd) {
        return 0;
    }
    if ((lo | hi) != 0u && (m->message < lo || m->message > hi)) {
        return 0;
    }
    return 1;
}

static int queue_take(uint32_t hwnd, uint32_t lo, uint32_t hi, int remove, UMsg *out)
{
    int i;
    for (i = 0; i < g_qcount; i++) {
        UMsg *m = &g_queue[(g_qhead + i) % UQ_MAX];
        if (msg_matches(m, hwnd, lo, hi)) {
            if (out) {
                *out = *m;
            }
            if (remove) {
                int k;
                for (k = i; k + 1 < g_qcount; k++) {
                    g_queue[(g_qhead + k) % UQ_MAX] = g_queue[(g_qhead + k + 1) % UQ_MAX];
                }
                g_qcount--;
            }
            return 1;
        }
    }
    return 0;
}

static uint32_t take_paint_window(uint32_t hwnd, uint32_t lo, uint32_t hi, int remove);

#ifdef __ANDROID__
/* Optional Android lifecycle glue: while the app is paused it returns nonzero. Timers are
 * frozen (no WM_TIMER, no TimerProc) and all due times are shifted by the paused interval
 * on resume, so a long pause does not cause a burst of timer callbacks. */
extern int rr_android_is_paused(void) __attribute__((weak));
#endif
static uint64_t g_timer_pause_start;
static int g_timer_was_paused;

static void run_timers(Cpu *c)
{
    (void)c;
    unsigned i;
    uint64_t now = hle_mono_ns() / 1000000ull;
#ifdef __ANDROID__
    if (rr_android_is_paused && rr_android_is_paused()) {
        if (!g_timer_was_paused) {
            g_timer_was_paused = 1;
            g_timer_pause_start = now;
        }
        return;
    }
    if (g_timer_was_paused) {
        uint64_t delta = now - g_timer_pause_start;
        for (i = 0; i < UT_MAX; i++) {
            if (g_timer[i].active) {
                g_timer[i].due_ms += delta;
            }
        }
        g_timer_was_paused = 0;
    }
#else
    (void)g_timer_pause_start;
    (void)g_timer_was_paused;
#endif
    for (i = 0; i < UT_MAX; i++) {
        UTimer *t = &g_timer[i];
        if (t->active && t->due_ms <= now) {
            t->pending = 1;
            t->due_ms = now + (t->period ? t->period : 1u);
        }
    }
}

/* Windows never queues WM_TIMER: an elapsed timer is a flag, turned into one message only
 * when nothing else is waiting. Missed periods merge, and KillTimer leaves nothing behind.
 * lParam carries the TimerProc, which DispatchMessage calls instead of the window proc. */
static int take_timer(uint32_t hwnd, uint32_t lo, uint32_t hi, int remove, UMsg *out)
{
    static unsigned next;
    unsigned n;
    for (n = 0; n < UT_MAX; n++) {
        unsigned i = (next + n) % UT_MAX;
        UTimer *t = &g_timer[i];
        UMsg m;
        if (!t->active || !t->pending) {
            continue;
        }
        memset(&m, 0, sizeof(m));
        m.tid = t->tid;
        m.hwnd = t->hwnd;
        m.message = UW_MSG_TIMER;
        m.wparam = t->id;
        m.lparam = t->proc;
        m.time = hle_now_ms();
        if (!msg_matches(&m, hwnd, lo, hi)) {
            continue;
        }
        rr_video_mouse_pos(&m.pt_x, &m.pt_y);
        if (remove) {
            t->pending = 0;
            next = i + 1u;
        }
        *out = m;
        return 1;
    }
    return 0;
}

/* Runs the TimerProc of a WM_TIMER message; returns 0 if it has none. */
static int dispatch_timer_proc(Cpu *c, const UMsg *m)
{
    uint32_t args[4];
    if (m->message != UW_MSG_TIMER || m->lparam == 0u) {
        return 0;
    }
    args[0] = m->hwnd;
    args[1] = UW_MSG_TIMER;
    args[2] = m->wparam;
    args[3] = hle_now_ms();
    hle_callback(c, m->lparam, 4, args);
    return 1;
}

/* ---- keyboard helpers -------------------------------------------------------------- */

static int key_down(uint32_t vk)
{
    if (vk == 0x10u) {
        return rr_video_key_down(0x10) || rr_video_key_down(0xa0) || rr_video_key_down(0xa1);
    }
    if (vk == 0x11u) {
        return rr_video_key_down(0x11) || rr_video_key_down(0xa2) || rr_video_key_down(0xa3);
    }
    if (vk == 0x12u) {
        return rr_video_key_down(0x12) || rr_video_key_down(0xa4) || rr_video_key_down(0xa5);
    }
    if (vk == 1u) {
        return g_mouse_down[0];
    }
    if (vk == 2u) {
        return g_mouse_down[1];
    }
    if (vk == 4u) {
        return g_mouse_down[2];
    }
    return rr_video_key_down((int)vk);
}

static int vk_to_char_any(uint32_t vk, uint32_t lparam, uint32_t *out)
{
    int shift = key_down(0x10);
    int caps = key_down(0x14);
    int upper = (shift ^ caps) != 0;
    int caps_only = caps && !shift;
    (void)lparam;
    *out = 0;
    if (vk >= 'A' && vk <= 'Z') {
        *out = upper ? vk : vk + 32u;
        return 1;
    }
    if (vk >= '0' && vk <= '9') {
        static const char *shifted = ")!@#$%^&*(";
        *out = shift ? (uint32_t)shifted[vk - '0'] : vk;
        return 1;
    }
    if (vk >= 0x60u && vk <= 0x69u) {
        *out = '0' + (vk - 0x60u);
        return 1;
    }
    switch (vk) {
    case 0x08: *out = 0x08; return 1;
    case 0x09: *out = 0x09; return 1;
    case 0x0d: *out = 0x0d; return 1;
    case 0x1b: *out = 0x1b; return 1;
    case 0x20: *out = ' '; return 1;
    case 0x6a: *out = '*'; return 1;
    case 0x6b: *out = '+'; return 1;
    case 0x6d: *out = '-'; return 1;
    case 0x6e: *out = '.'; return 1;
    case 0x6f: *out = '/'; return 1;
    default: break;
    }
    {
        static const char unshifted[] = ";=,-./`[\\]'";
        static const char shifted_chars[] = ":+<_>?~{|}\"";
        size_t k;
        for (k = 0; k < sizeof(unshifted) - 1; k++) {
            uint32_t base = (k < 4) ? (0xbau + (uint32_t)k) : (0xdbu + (uint32_t)(k - 4 == 0 ? 0 : k - 4 + 0));
            /* Explicit table below is clearer than arithmetic; kept for the common keys. */
            (void)base;
        }
        switch (vk) {
        case 0xba: *out = (uint32_t)(shift ? ':' : ';'); return 1;
        case 0xbb: *out = (uint32_t)(shift ? '+' : '='); return 1;
        case 0xbc: *out = (uint32_t)(shift ? '<' : ','); return 1;
        case 0xbd: *out = (uint32_t)(shift ? '_' : '-'); return 1;
        case 0xbe: *out = (uint32_t)(shift ? '>' : '.'); return 1;
        case 0xbf: *out = (uint32_t)(shift ? '?' : '/'); return 1;
        case 0xc0: *out = (uint32_t)(shift ? '~' : '`'); return 1;
        case 0xdb: *out = (uint32_t)(shift ? '{' : '['); return 1;
        case 0xdc: *out = (uint32_t)(shift ? '|' : '\\'); return 1;
        case 0xdd: *out = (uint32_t)(shift ? '}' : ']'); return 1;
        case 0xde: *out = (uint32_t)(shift ? '"' : '\''); return 1;
        default: break;
        }
        (void)unshifted;
        (void)shifted_chars;
        (void)caps_only;
    }
    return 0;
}

static int vk_to_char(uint32_t vk, uint32_t lparam, uint32_t *out)
{
    /* see pump_platform: typed characters arrive as RR_VEVT_CHAR */
    return vk_to_char_any(vk, lparam, out) && (!g_typing || *out < 0x20u);
}

/* Forward declarations for callbacks used by the pump. */
static uint32_t send_to_window(Cpu *c, UWin *w, uint32_t msg, uint32_t wp, uint32_t lp);
static uint32_t call_hooks_key(Cpu *c, uint32_t vk, uint32_t lparam, int is_down);
static void update_typing(int tapped);

static uint32_t focused_window(void)
{
    UWin *f = win_from(g_focus);
    if (f && f->in_use) {
        return f->hwnd;
    }
    {
        unsigned i;
        for (i = 0; i < UW_MAX; i++) {
            if (g_win[i].in_use && g_win[i].visible && !(g_win[i].style & UWS_CHILD)) {
                return g_win[i].hwnd;
            }
        }
    }
    return 0;
}

/* Windows skips disabled children when routing the mouse, so the window behind gets the click.
 * The game disables its menu buttons before loading a race and frees their data. */
static UWin *hit_test_window(int32_t x, int32_t y)
{
    int i;
    for (i = UW_MAX - 1; i >= 0; i--) {
        UWin *w = &g_win[i];
        int32_t ox;
        int32_t oy;
        if (!w->in_use || !w->visible || !w->enabled) {
            continue;
        }
        win_origin(w, &ox, &oy);
        if (x >= ox && x < ox + w->w && y >= oy && y < oy + w->h) {
            return w;
        }
    }
    return NULL;
}

/* Closing the host window sends WM_CLOSE like Windows. DefWindowProc destroys the window and the
 * game's WM_DESTROY handler posts WM_QUIT with wParam 6, its "leave the program" code; a bare
 * WM_QUIT(0) would only end the current screen. If the game has not left 5 s later, force it. */
static uint64_t g_close_ms;

static void request_close(void)
{
    unsigned i;
    if (g_close_ms) {
        return;
    }
    g_close_ms = hle_mono_ns() / 1000000ull;
    for (i = 0; i < UW_MAX; i++) {
        if (g_win[i].in_use && g_win[i].visible && !(g_win[i].style & UWS_CHILD)) {
            queue_push(g_win[i].hwnd, UW_MSG_CLOSE, 0, 0);
            return;
        }
    }
}

int rr_modal_available(void)
{
    rr_video_set_in_race(0); /* dialogs are clicked, also during a race */
    if (g_ui_tid && k32_current_tid() != g_ui_tid) {
        return 0;
    }
    return rr_video_can_prompt();
}

void rr_modal_close_requested(void)
{
    request_close();
}

void rr_modal_finished(void)
{
    if (g_close_ms) {
        g_close_ms = hle_mono_ns() / 1000000ull;
    }
}

extern void rr_net_race_follow(Cpu *c) __attribute__((weak)); /* net_race.c */

static void pump_platform(Cpu *c)
{
    RrVideoEvent ev;
    int tapped = 0;
    if (g_ui_tid && k32_current_tid() != g_ui_tid) {
        return;
    }
    if (g_close_ms && hle_mono_ns() / 1000000ull > g_close_ms + 5000u) {
        hle_log("window closed but the game did not leave within 5 s: exiting");
        /* _Exit skips atexit handlers (and so the LEAVE registered by rr_net_start); tell the relay
         * directly, with the bounded wait of rr_relay_stop, before leaving. */
        rr_net_stop();
        _Exit(0);
    }
    rr_video_pump();
    hle_options_hold();
    if (rr_net_race_follow) {
        rr_net_race_follow(c);
    }
    while (rr_video_poll_event(&ev)) {
        uint32_t target;
        if (ev.type == RR_VEVT_QUIT) {
            request_close();
        } else if (ev.type == RR_VEVT_KEYDOWN || ev.type == RR_VEVT_KEYUP) {
            uint32_t vk = (uint32_t)ev.key & 0xffu;
            int down = ev.type == RR_VEVT_KEYDOWN;
            uint32_t lparam = ((uint32_t)ev.scancode & 0xffu) << 16;
            lparam |= 1u;
            if (key_down(0x12u)) {
                lparam |= 0x20000000u;
            }
            if (!down) {
                lparam |= 0xC0000000u;
            }
            if (down) {
                g_key_pressed[vk] = 1;
            }
            if (call_hooks_key(c, vk, lparam, down) != 0u) {
                continue;
            }
            target = focused_window();
            if (getenv("RR_LOG_KEYS")) {
                UWin *kw = win_from(target);
                hle_log("key %02x %s -> window %08x (focus %08x, child %d, enabled %d)", (unsigned)vk,
                        down ? "down" : "up", (unsigned)target, (unsigned)g_focus,
                        kw ? (kw->style & UWS_CHILD) != 0u : -1, kw ? kw->enabled : -1);
            }
            if (target) {
                int sys = key_down(0x12u) != 0;
                queue_push(target, sys ? (down ? UW_MSG_SYSKEYDOWN : UW_MSG_SYSKEYUP)
                                       : (down ? UW_MSG_KEYDOWN : UW_MSG_KEYUP), vk, lparam);
            }
        } else if (ev.type == RR_VEVT_MOUSEMOVE || ev.type == RR_VEVT_MOUSEDOWN || ev.type == RR_VEVT_MOUSEUP) {
            UWin *w = hit_test_window(ev.x, ev.y);
            uint32_t wp = 0;
            int32_t lx = ev.x;
            int32_t ly = ev.y;
            if (w) {
                int32_t ox;
                int32_t oy;
                win_origin(w, &ox, &oy);
                lx = ev.x - ox;
                ly = ev.y - oy;
            }
            if (g_mouse_down[0]) {
                wp |= 0x0001u;
            }
            if (g_mouse_down[1]) {
                wp |= 0x0002u;
            }
            if (g_mouse_down[2]) {
                wp |= 0x0010u;
            }
            if (key_down(0x10u)) {
                wp |= 0x0004u;
            }
            if (key_down(0x11u)) {
                wp |= 0x0008u;
            }
            if (ev.type == RR_VEVT_MOUSEMOVE) {
                if (w) {
                    queue_push(w->hwnd, UW_MSG_MOUSEMOVE, wp, ((uint32_t)(uint16_t)ly << 16) | (uint16_t)lx);
                }
            } else {
                int btn = ev.button;
                int down = ev.type == RR_VEVT_MOUSEDOWN;
                if (btn < 0 || btn > 2) {
                    btn = 0;
                }
                if (down) {
                    g_mouse_down[btn] = 1;
                } else {
                    g_mouse_down[btn] = 0;
                }
                if (down) {
                    g_key_pressed[btn == 0 ? 1 : (btn == 1 ? 2 : 4)] = 1;
                }
                if (w) {
                    uint32_t m = (btn == 0) ? (down ? UW_MSG_LBUTTONDOWN : UW_MSG_LBUTTONUP)
                               : (btn == 1) ? (down ? UW_MSG_RBUTTONDOWN : UW_MSG_RBUTTONUP)
                               : (down ? UW_MSG_MBUTTONDOWN : UW_MSG_MBUTTONUP);
                    queue_push(w->hwnd, m, wp, ((uint32_t)(uint16_t)ly << 16) | (uint16_t)lx);
                }
            }
        } else if (ev.type == RR_VEVT_MOUSEWHEEL) {
            UWin *w = hit_test_window(ev.x, ev.y);
            uint32_t wp = ((uint32_t)(uint16_t)ev.wheel << 16);
            if (w) {
                queue_push(w->hwnd, UW_MSG_MOUSEWHEEL, wp, ((uint32_t)(uint16_t)ev.y << 16) | (uint16_t)ev.x);
            }
        }
        /* While something takes text, the characters come from the platform: only it knows the keyboard
         * layout, and an on-screen keyboard has no Shift key to look at. vk_to_char leaves them out then.
         * Otherwise TranslateMessage makes WM_CHAR from WM_KEYDOWN (classic Windows behaviour). */
        if (ev.type == RR_VEVT_CHAR && g_typing && ev.key >= 0x20 && ev.key < 0x7f) {
            uint32_t target = focused_window();
            if (target) {
                queue_push(target, UW_MSG_CHAR, (uint32_t)ev.key, 1u);
            }
        }
        tapped |= ev.type == RR_VEVT_MOUSEUP;
    }
    update_typing(tapped);
}

static uint32_t call_hooks_key(Cpu *c, uint32_t vk, uint32_t lparam, int is_down)
{
    unsigned i;
    uint32_t result = 0;
    (void)is_down;
    for (i = 0; i < 8; i++) {
        UHook *h = &g_hook[i];
        if (!h->active || h->id_hook != 2) {
            continue;
        }
        {
            uint32_t args[3];
            args[0] = 0; /* HC_ACTION */
            args[1] = vk;
            args[2] = lparam;
            result = hle_callback(c, h->proc, 3, args);
            if (result != 0u) {
                return result;
            }
        }
    }
    return 0;
}

/* ---- typing: names in the menus and in dialogs ------------------------------------- */

/* The menus' own text field (0x42b1b0 starts it, 0x42aff0 takes the characters): a flag and the text,
 * which ends with '|' as the cursor. */
#define GAME_TYPING 0x005abcf0u
#define GAME_TYPED  0x00604440u

/* The text being typed, or NULL when nothing takes text. */
static const char *typed_text(void)
{
    static char text[256];
    UWin *f = win_from(g_focus);
    if (rd8(GAME_TYPING)) {
        size_t n;
        read_guest_str(GAME_TYPED, text, sizeof(text) - 1u);
        n = strlen(text);
        if (n > 0 && text[n - 1] == '|') {
            text[n - 1] = 0;
        }
        return text;
    }
    if (f && f->in_use && f->builtin_kind == 2 && f->enabled && f->visible) {
        snprintf(text, sizeof(text), "%s", f->title);
        return text;
    }
    return NULL;
}

/* Shows the on-screen keyboard while something takes text and hides it afterwards. */
static void update_typing(int tapped)
{
    const char *text = typed_text();
    if (text && (!g_typing || tapped)) {
        rr_video_text_input(1); /* again after a tap: the player may have closed the keyboard */
    } else if (!text && g_typing) {
        rr_video_text_input(0);
    }
    if (text || g_typing) {
        rr_video_typed(text);
    }
    g_typing = text != NULL;
}

/* FNV-1a over a guest string. */
static uint32_t hash_guest_string(uint32_t addr)
{
    uint32_t h = 2166136261u;
    size_t i;
    if (addr < 0x10000u) {
        return 0;
    }
    for (i = 0; i < 256u; i++) {
        uint8_t ch = rd8(addr + (uint32_t)i);
        if (!ch) {
            break;
        }
        h ^= ch;
        h *= 16777619u;
    }
    return h;
}

/* ---- built-in controls ------------------------------------------------------------- */

static void invalidate_window(UWin *w)
{
    w->has_invalid = 1;
    w->inv_l = 0;
    w->inv_t = 0;
    w->inv_r = w->w;
    w->inv_b = w->h;
}

/* ---- SysListView32 ----------------------------------------------------------------- */

static UListView *lv_from(UWin *w)
{
    return w ? &g_lv[w - g_win] : NULL;
}

static int lv_colwidth(const UListView *lv, int col)
{
    if (col < 0 || col >= ULV_MAX_COLS) {
        return 80;
    }
    return lv->col[col].cx > 0 ? lv->col[col].cx : 80;
}

/* NMHDR at b, then either NMLISTVIEW (12+28 bytes for iItem..lParam) or
 * NMLVDISPINFO (12 + LVITEM). Returns the notification result. */
static uint32_t lv_notify_list(Cpu *c, UWin *w, uint32_t code, int item, int sub,
                               uint32_t newstate, uint32_t oldstate, uint32_t changed,
                               uint32_t lparam)
{
    uint32_t b;
    if (!c || !w || !w->parent) {
        return 0;
    }
    if (!g_lv_scratch) {
        g_lv_scratch = com_alloc(256u);
        if (!g_lv_scratch) {
            return 0;
        }
    }
    b = g_lv_scratch;
    memset(g_mem + b, 0, 128u);
    wr32(b + 0u, w->hwnd);       /* NMHDR.hwndFrom */
    wr32(b + 4u, w->ctl_id);     /* NMHDR.idFrom */
    wr32(b + 8u, (uint32_t)code); /* NMHDR.code, signed value as Windows sends it */
    wr32(b + 12u, (uint32_t)item);
    wr32(b + 16u, (uint32_t)sub);
    wr32(b + 20u, newstate);
    wr32(b + 24u, oldstate);
    wr32(b + 28u, changed);
    wr32(b + 32u, 0u);           /* ptAction.x */
    wr32(b + 36u, 0u);           /* ptAction.y */
    wr32(b + 40u, lparam);
    return send_to_window(c, win_from(w->parent), UW_MSG_NOTIFY, w->ctl_id, b);
}

/* Text of one cell. The game's dialog answers LVN_GETDISPINFOA (-150): NMLVDISPINFOA with
 * a LVITEM at +12; it sets item.pszText to guest text or writes into item.pszText. */
static void lv_cell_text(Cpu *c, UWin *w, UListView *lv, int row, int col, char *out, size_t cap)
{
    char tmp[ULV_TEXT];
    out[0] = 0;
    if (row < 0 || row >= lv->n || cap == 0) {
        return;
    }
    if (c && w->parent) {
        uint32_t b;
        if (!g_lv_scratch) {
            g_lv_scratch = com_alloc(256u);
        }
        b = g_lv_scratch;
        if (b) {
            uint32_t p;
            memset(g_mem + b, 0, 256u);
            wr32(b + 0u, w->hwnd);
            wr32(b + 4u, w->ctl_id);
            wr32(b + 8u, (uint32_t)LVN_GETDISPINFOA);
            wr32(b + 12u, LVIF_TEXT);          /* LVITEM.mask */
            wr32(b + 16u, (uint32_t)row);      /* iItem */
            wr32(b + 20u, (uint32_t)col);      /* iSubItem */
            wr32(b + 24u, lv->row[row].state); /* state */
            wr32(b + 28u, 0u);                 /* stateMask */
            wr32(b + 32u, b + 64u);            /* pszText: buffer the handler may fill */
            wr32(b + 36u, ULV_TEXT);           /* cchTextMax */
            wr32(b + 40u, 0u);                 /* iImage */
            wr32(b + 44u, lv->row[row].lparam); /* lParam (the game's game record) */
            wr32(b + 48u, 0u);                 /* iIndent */
            (void)send_to_window(c, win_from(w->parent), UW_MSG_NOTIFY, w->ctl_id, b);
            p = rd32(b + 32u);
            if (p >= 0x10000u) {
                read_guest_str(p, tmp, sizeof tmp);
                out[0] = 0;
                snprintf(out, cap, "%s", tmp);
            }
        }
    }
    if (!out[0]) {
        snprintf(out, cap, "%s", lv->row[row].text[col]);
    }
}

static void lv_state_changed(Cpu *c, UWin *w, UListView *lv, int row, uint32_t oldstate)
{
    if (row >= 0 && row < lv->n) {
        (void)lv_notify_list(c, w, (uint32_t)LVN_ITEMCHANGED, row, 0, lv->row[row].state,
                             oldstate, LVIF_STATE, lv->row[row].lparam);
    }
}

static void lv_select(Cpu *c, UWin *w, UListView *lv, int row)
{
    int old = lv->sel;
    if (row < -1 || row >= lv->n) {
        row = -1;
    }
    if (old == row) {
        return;
    }
    if (old >= 0 && old < lv->n) {
        uint32_t os = lv->row[old].state;
        lv->row[old].state &= ~(LVIS_SELECTED | LVIS_FOCUSED);
        lv_state_changed(c, w, lv, old, os);
    }
    lv->sel = row;
    if (row >= 0) {
        uint32_t os = lv->row[row].state;
        lv->row[row].state |= LVIS_SELECTED | LVIS_FOCUSED;
        lv_state_changed(c, w, lv, row, os);
    }
    invalidate_window(w);
}

static void lv_ensure_visible(UWin *w, UListView *lv, int row)
{
    int vis;
    if (row < 0 || row >= lv->n) {
        return;
    }
    vis = w->h - lv->header_h;
    if (vis < lv->item_h) {
        vis = lv->item_h;
    }
    vis /= lv->item_h;
    if (vis < 1) {
        vis = 1;
    }
    if (row < lv->top) {
        lv->top = row;
    } else if (row >= lv->top + vis) {
        lv->top = row - vis + 1;
    }
    if (lv->top < 0) {
        lv->top = 0;
    }
    if (lv->top > 0 && lv->top + vis > lv->n) {
        lv->top = lv->n - vis;
        if (lv->top < 0) {
            lv->top = 0;
        }
    }
}

static void lv_paint(Cpu *c, UWin *w, UListView *lv)
{
    uint32_t hdc = gdi_screen_dc();
    int32_t ox, oy;
    int x, y, i, col, xr, yr;
    char text[ULV_TEXT + 16];
    win_origin(w, &ox, &oy);
    if (getenv("RR_LOG_LVM") && lv->n > 0) {
        static int logged;
        if (logged < 3) {
            int k;
            logged++;
            hle_log("SysListView32 paint: %dx%d at %d,%d cols %d n %d top %d sel %d", w->w, w->h,
                    (int)ox, (int)oy, lv->cols, lv->n, lv->top, lv->sel);
            for (k = 0; k < lv->cols; k++) {
                hle_log("SysListView32 paint: col %d cx %d text '%s'", k, lv->col[k].cx, lv->col[k].text);
            }
        }
    }
    if (w->w <= 0 || w->h <= 0) {
        return;
    }
    xr = ox + w->w;
    yr = oy + w->h;
    gdi_dc_fill(hdc, ox, oy, xr, yr, 0x00ffffffu);
    if (lv->header_h > 0) {
        gdi_dc_fill(hdc, ox, oy, xr, oy + lv->header_h, 0x00c0c0c0u);
        gdi_dc_set_text_color(hdc, 0x000000u);
        gdi_dc_set_bk_mode(hdc, 1);
        x = ox;
        for (col = 0; col < lv->cols && x < xr; col++) {
            int cw = lv_colwidth(lv, col);
            int32_t rect[4];
            rect[0] = x + 3;
            rect[1] = oy;
            rect[2] = x + cw < xr ? x + cw : xr;
            rect[3] = oy + lv->header_h;
            if (rect[2] > rect[0] && lv->col[col].text[0]) {
                gdi_draw_text_ex(hdc, lv->col[col].text, -1, rect, 0x00008024u, 0);
            }
            x += cw;
        }
        x = ox;
        for (col = 0; col < lv->cols && x < xr; col++) {
            if (x > ox) {
                gdi_dc_fill(hdc, x, oy, x + 1, oy + lv->header_h, 0x00808080u);
            }
            x += lv_colwidth(lv, col);
        }
        gdi_dc_fill(hdc, ox, oy + lv->header_h - 1, xr, oy + lv->header_h, 0x00808080u);
    }
    for (i = lv->top; i < lv->n; i++) {
        int yb;
        y = oy + lv->header_h + (i - lv->top) * lv->item_h;
        if (y >= yr) {
            break;
        }
        yb = y + lv->item_h < yr ? y + lv->item_h : yr;
        if (i == lv->sel) {
            gdi_dc_fill(hdc, ox + 1, y, xr - 1, yb, 0x00800000u);
        }
        gdi_dc_set_text_color(hdc, i == lv->sel ? 0x00ffffffu : 0x000000u);
        x = ox;
        for (col = 0; col < lv->cols && x < xr; col++) {
            int cw = lv_colwidth(lv, col);
            int32_t rect[4];
            rect[0] = x + 3;
            rect[1] = y;
            rect[2] = x + cw < xr ? x + cw : xr;
            rect[3] = yb;
            if (rect[2] > rect[0]) {
                lv_cell_text(c, w, lv, i, col, text, sizeof text);
                if (text[0]) {
                    gdi_draw_text_ex(hdc, text, -1, rect, 0x00008024u, 0);
                }
            }
            x += cw;
        }
    }
    gdi_dc_fill(hdc, ox, oy, xr, oy + 1, 0x00808080u);
    gdi_dc_fill(hdc, ox, oy, ox + 1, yr, 0x00808080u);
    gdi_dc_fill(hdc, xr - 1, oy, xr, yr, 0x00808080u);
    gdi_dc_fill(hdc, ox, yr - 1, xr, yr, 0x00808080u);
}

static void lv_log_unknown(uint32_t msg)
{
    uint32_t id = msg - LVM_FIRST;
    if (id < 256u && !(g_lv_logged[id / 32u] & (1u << (id % 32u)))) {
        g_lv_logged[id / 32u] |= 1u << (id % 32u);
        hle_log("SysListView32: LVM message 0x%04x (%u) not handled", (unsigned)msg, (unsigned)msg);
    }
}

/* Handles the LVM_* messages of a report-view list. Returns 1 when handled. */
static int lv_message(Cpu *c, UWin *w, UListView *lv, uint32_t msg, uint32_t wp, uint32_t lp, uint32_t *ret)
{
    char tmp[ULV_TEXT];
    uint32_t r = 0;
    *ret = 0;
    switch (msg) {
    case LVM_GETITEMCOUNT:
        r = (uint32_t)lv->n;
        break;
    case LVM_GETTOPINDEX:
        r = (uint32_t)lv->top;
        break;
    case LVM_GETSELECTEDCOUNT:
        r = lv->sel >= 0 ? 1u : 0u;
        break;
    case LVM_GETHEADER:
        r = 0;
        break;
    case LVM_SETEXTENDEDLISTVIEWSTYLE:
        if (lp != 0u) {
            lv->ext_style = (lv->ext_style & ~lp) | (wp & lp);
        } else {
            lv->ext_style = wp;
        }
        r = lv->ext_style;
        invalidate_window(w);
        break;
    case LVM_GETEXTENDEDLISTVIEWSTYLE:
        r = lv->ext_style;
        break;
    case LVM_INSERTCOLUMNA:
    case LVM_SETCOLUMNA: {
        int at = (int)wp, mask, fmt, cx, sub;
        uint32_t psz;
        if (lp < 0x10000u) {
            break;
        }
        mask = (int)rd32(lp + 0u);
        fmt = (int)rd32(lp + 4u);
        cx = (int)rd32(lp + 8u);
        psz = rd32(lp + 12u);
        sub = (int)rd32(lp + 20u);
        if (msg == LVM_SETCOLUMNA && (at < 0 || at >= lv->cols)) {
            r = 0;
            break;
        }
        if (msg == LVM_INSERTCOLUMNA) {
            if (at < 0 || at > lv->cols || lv->cols >= ULV_MAX_COLS) {
                r = 0;
                break;
            }
            if (at <= lv->cols) {
                memset(&lv->col[lv->cols], 0, sizeof lv->col[0]);
                memmove(&lv->col[at + 1], &lv->col[at], (size_t)(lv->cols - at) * sizeof lv->col[0]);
                memset(&lv->col[at], 0, sizeof lv->col[0]);
                lv->cols++;
            } else {
                at = lv->cols;
                memset(&lv->col[at], 0, sizeof lv->col[0]);
                lv->cols++;
            }
        }
        if (mask & 1) {
            read_guest_str(psz, tmp, sizeof tmp);
            snprintf(lv->col[at].text, sizeof lv->col[at].text, "%s", tmp);
        }
        if (mask & 2) {
            lv->col[at].fmt = fmt;
        }
        if (mask & 4) {
            lv->col[at].cx = cx;
        }
        (void)sub;
        if (getenv("RR_LOG_LVM")) {
            hle_log("SysListView32: %s column at %d mask %x fmt %d cx %d sub %d text '%s' -> cols %d",
                    msg == LVM_INSERTCOLUMNA ? "insert" : "set", at, (unsigned)mask, fmt, cx, sub,
                    lv->col[at].text, lv->cols);
        }
        r = (uint32_t)at;
        invalidate_window(w);
        break;
    }
    case LVM_SETCOLUMNWIDTH: {
        int at = (int)wp;
        if (at >= 0 && at < lv->cols) {
            lv->col[at].cx = (int)lp;
            r = 1;
            invalidate_window(w);
        }
        break;
    }
    case LVM_INSERTITEMA:
    case LVM_SETITEMA: {
        int at = (int)wp, mask;
        uint32_t psz, lparam;
        int sub;
        if (lp < 0x10000u) {
            break;
        }
        mask = (int)rd32(lp + 0u);
        if (msg == LVM_INSERTITEMA) {
            if (at < 0 || at >= ULV_MAX_ROWS) {
                at = lv->n;
            }
            if (lv->n >= ULV_MAX_ROWS) {
                break;
            }
            if (at > lv->n) {
                at = lv->n;
            }
            memmove(&lv->row[at + 1], &lv->row[at], (size_t)(lv->n - at) * sizeof lv->row[0]);
            memset(&lv->row[at], 0, sizeof lv->row[0]);
            lv->n++;
            if (lv->sel >= at) {
                lv->sel++;
            }
        } else if (at < 0 || at >= lv->n) {
            break;
        }
        psz = rd32(lp + 20u);
        sub = (int)rd32(lp + 8u);
        lparam = rd32(lp + 32u);
        if (mask & LVIF_TEXT) {
            read_guest_str(psz, tmp, sizeof tmp);
            if (sub >= 0 && sub < ULV_MAX_COLS) {
                snprintf(lv->row[at].text[sub], ULV_TEXT, "%s", tmp);
            }
        }
        if (mask & LVIF_PARAM) {
            lv->row[at].lparam = lparam;
        }
        if (msg == LVM_INSERTITEMA) {
            (void)lv_notify_list(c, w, (uint32_t)(LVN_FIRST - 2), at, 0, 0, 0, 0, lv->row[at].lparam);
            r = (uint32_t)at;
        } else {
            r = 1;
        }
        if (getenv("RR_LOG_LVM")) {
            hle_log("SysListView32: %s item at %d mask %x sub %d lparam %08x text '%s' -> n %d",
                    msg == LVM_INSERTITEMA ? "insert" : "set", at, (unsigned)mask, sub, (unsigned)lparam,
                    lv->row[at].text[0], lv->n);
        }
        invalidate_window(w);
        break;
    }
    case LVM_GETITEMTEXTA:
    case LVM_SETITEMTEXTA: {
        int at = (int)wp, sub;
        uint32_t psz;
        int maxn;
        if (at < 0 || at >= lv->n || lp < 0x10000u) {
            break;
        }
        sub = (int)rd32(lp + 8u);
        psz = rd32(lp + 20u);
        maxn = (int)rd32(lp + 24u);
        if (msg == LVM_GETITEMTEXTA) {
            lv_cell_text(c, w, lv, at, sub, tmp, sizeof tmp);
            r = (uint32_t)strlen(tmp);
            if (psz >= 0x10000u && maxn > 0) {
                if ((int)r >= maxn) {
                    r = (uint32_t)(maxn - 1);
                }
                memcpy(g_mem + psz, tmp, r);
                wr8(psz + r, 0u);
            }
        } else {
            if (sub >= 0 && sub < ULV_MAX_COLS) {
                read_guest_str(psz, tmp, sizeof tmp);
                snprintf(lv->row[at].text[sub], ULV_TEXT, "%s", tmp);
                r = 1;
                invalidate_window(w);
            }
        }
        break;
    }
    case LVM_FINDITEMA: {
        int at, i;
        uint32_t flags, psz, lparam;
        tmp[0] = 0;
        if (lp < 0x10000u) {
            r = 0xffffffffu;
            break;
        }
        flags = rd32(lp + 0u);
        psz = rd32(lp + 4u);
        lparam = rd32(lp + 8u);
        at = (int)wp;
        if (at < 0 || at >= lv->n) {
            at = 0;
        }
        r = 0xffffffffu;
        for (i = at; i < lv->n; i++) {
            int hit = 0;
            if ((flags & 1u) && lv->row[i].lparam == lparam) {
                hit = 1;
            } else if (!(flags & 1u) && (flags & (2u | 4u | 8u))) {
                char cell[ULV_TEXT];
                if (tmp[0] == 0) {
                    read_guest_str(psz, tmp, sizeof tmp);
                }
                lv_cell_text(c, w, lv, i, 0, cell, sizeof cell);
                if (flags & 8u) {
                    hit = ci_equal(cell, tmp);
                } else {
                    /* LVFI_STRING/PARTIAL/SUBSTRING with this game's case: ignore case */
                    char a[ULV_TEXT], b2[ULV_TEXT];
                    size_t k;
                    snprintf(a, sizeof a, "%s", cell);
                    snprintf(b2, sizeof b2, "%s", tmp);
                    for (k = 0; a[k] && b2[k]; k++) {
                        char ca = a[k], cb = b2[k];
                        if (ca >= 'A' && ca <= 'Z') ca = (char)(ca + 32);
                        if (cb >= 'A' && cb <= 'Z') cb = (char)(cb + 32);
                        if (ca != cb) break;
                    }
                    hit = (b2[k] == 0 && (flags & 4u || a[k] == 0)) || ((flags & 2u) && a[k] == 0 && b2[k] == 0);
                }
            }
            if (hit) {
                r = (uint32_t)i;
                break;
            }
        }
        if (getenv("RR_LOG_LVM")) {
            hle_log("SysListView32: find flags %x lparam %08x -> %d (n %d)", (unsigned)flags,
                    (unsigned)lparam, (int)r, lv->n);
        }
        break;
    }
    case LVM_DELETEITEM: {
        int at = (int)wp;
        if (at >= 0 && at < lv->n) {
            (void)lv_notify_list(c, w, (uint32_t)LVN_DELETEITEM, at, 0, 0, 0, 0, lv->row[at].lparam);
            memmove(&lv->row[at], &lv->row[at + 1], (size_t)(lv->n - at - 1) * sizeof lv->row[0]);
            lv->n--;
            memset(&lv->row[lv->n], 0, sizeof lv->row[0]);
            if (lv->sel == at) {
                lv->sel = -1;
            } else if (lv->sel > at) {
                lv->sel--;
            }
            r = 1;
            invalidate_window(w);
        }
        break;
    }
    case LVM_DELETEALLITEMS: {
        uint32_t keep = lv_notify_list(c, w, (uint32_t)LVN_DELETEALLITEMS, 0, 0, 0, 0, 0, 0);
        if (keep != 0u) {
            r = 0; /* the owner refused */
            break;
        }
        lv->n = 0;
        lv->sel = -1;
        lv->top = 0;
        memset(lv->row, 0, sizeof lv->row);
        r = 1;
        invalidate_window(w);
        break;
    }
    case LVM_GETNEXTITEM: {
        int at = (int)wp, i;
        if (at < -1 || at >= lv->n) {
            r = 0xffffffffu;
            break;
        }
        r = 0xffffffffu;
        for (i = at + 1; i < lv->n; i++) {
            uint32_t want = lp;
            uint32_t have = lv->row[i].state;
            if (want == 0u) {
                r = (uint32_t)i;
                break;
            }
            if ((have & want) != 0u) {
                r = (uint32_t)i;
                break;
            }
        }
        break;
    }
    case LVM_GETITEMSTATE:
        if ((int)wp >= 0 && (int)wp < lv->n) {
            r = lv->row[wp].state & lp;
        }
        break;
    case LVM_SETITEMSTATE: {
        int at = (int)wp;
        uint32_t state, mask;
        if (at < 0 || at >= lv->n || lp < 0x10000u) {
            break;
        }
        state = rd32(lp + 12u);
        mask = rd32(lp + 16u);
        if (mask & LVIS_SELECTED) {
            if (state & LVIS_SELECTED) {
                lv_select(c, w, lv, at);
            } else if (lv->sel == at) {
                lv_select(c, w, lv, -1);
            }
        }
        r = 1;
        break;
    }
    case LVM_ENSUREVISIBLE:
        if ((int)wp >= 0 && (int)wp < lv->n) {
            lv_ensure_visible(w, lv, (int)wp);
            r = 1;
            invalidate_window(w);
        }
        break;
    case LVM_REDRAWITEMS:
        r = 1;
        invalidate_window(w);
        break;
    case LVM_SETITEMCOUNT:
        /* The game uses LVM_INSERTITEMA, not a virtual item count. */
        r = 0;
        break;
    case LVM_GETITEMRECT:
    case LVM_GETSUBITEMRECT: {
        int at = (int)wp, y, x, col, cw;
        uint32_t p = lp;
        if (at < 0 || at >= lv->n || p < 0x10000u) {
            r = 0;
            break;
        }
        y = lv->header_h + (at - lv->top) * lv->item_h;
        col = (msg == LVM_GETSUBITEMRECT) ? (int)rd32(p + 4u) : 0;
        x = 0;
        {
            int k;
            for (k = 0; k < col && k < lv->cols; k++) {
                x += lv_colwidth(lv, k);
            }
        }
        cw = lv_colwidth(lv, col);
        wr32(p + 0u, (uint32_t)x);
        wr32(p + 4u, (uint32_t)y);
        wr32(p + 8u, (uint32_t)(x + cw));
        wr32(p + 12u, (uint32_t)(y + lv->item_h));
        r = 1;
        break;
    }
    case LVM_GETITEMPOSITION: {
        int at = (int)wp;
        if (at >= 0 && at < lv->n && lp >= 0x10000u) {
            wr32(lp + 0u, 0u);
            wr32(lp + 4u, (uint32_t)(lv->header_h + (at - lv->top) * lv->item_h));
            r = 1;
        }
        break;
    }
    case LVM_SCROLL: {
        int dy = (int)lp;
        int vis = (w->h - lv->header_h) / lv->item_h;
        if (vis < 1) {
            vis = 1;
        }
        lv->top += dy > 0 ? (dy + lv->item_h - 1) / lv->item_h : -(int)((-dy + lv->item_h - 1) / lv->item_h);
        if (lv->top < 0) lv->top = 0;
        if (lv->top > lv->n - vis) lv->top = lv->n - vis;
        if (lv->top < 0) lv->top = 0;
        r = 1;
        invalidate_window(w);
        break;
    }
    case LVM_SORTITEMS: {
        /* lp = compare callback (guest code), wp = lParamSort. Only the game's static
         * LVM accessor uses this: after LVN_COLUMNCLICK it asks for a sort by that column. */
        int i, j;
        if (lp < 0x10000u || !c) {
            r = 0;
            break;
        }
        for (i = 1; i < lv->n; i++) {
            for (j = i; j > 0; j--) {
                uint32_t args[3];
                int cmp;
                args[0] = lv->row[j - 1].lparam;
                args[1] = lv->row[j].lparam;
                args[2] = wp;
                cmp = (int)hle_callback(c, lp, 3, args);
                if (cmp <= 0) {
                    break;
                }
                {
                    char tmprow[sizeof lv->row[0]];
                    memcpy(tmprow, &lv->row[j - 1], sizeof tmprow);
                    memcpy(&lv->row[j - 1], &lv->row[j], sizeof tmprow);
                    memcpy(&lv->row[j], tmprow, sizeof tmprow);
                }
                if (lv->sel == j - 1) {
                    lv->sel = j;
                } else if (lv->sel == j) {
                    lv->sel = j - 1;
                }
            }
        }
        r = 1;
        invalidate_window(w);
        break;
    }
    default:
        if (msg >= LVM_FIRST && msg < LVM_FIRST + 0x100u) {
            lv_log_unknown(msg);
        } else {
            return 0;
        }
        break;
    }
    *ret = r;
    return 1;
}

static void control_paint(Cpu *c, UWin *w)
{
    uint32_t hdc = gdi_screen_dc();
    int32_t ox;
    int32_t oy;
    int32_t rect[4];
    const char *text = w->title;
    uint32_t flags = 0x00008020u; /* DT_SINGLELINE | DT_NOPREFIX */
    uint32_t bg = 0x00c0c0c0u;
    if (w->builtin_kind == 7) { /* SysListView32: own painting + owner text */
        lv_paint(c, w, lv_from(w));
        return;
    }
    win_origin(w, &ox, &oy);
    rect[0] = ox;
    rect[1] = oy;
    rect[2] = ox + w->w;
    rect[3] = oy + w->h;
    if (w->builtin_kind == 2) { /* Edit */
        bg = w->enabled ? 0x00ffffffu : 0x00c0c0c0u;
    } else if (w->builtin_kind == 3) { /* Static */
        bg = 0x00c0c0c0u;
    } else {
        bg = 0x00c0c0c0u;
    }
    gdi_dc_fill(hdc, rect[0], rect[1], rect[2], rect[3], bg);
    gdi_dc_set_text_color(hdc, w->enabled ? 0x000000u : 0x00808080u);
    gdi_dc_set_bk_mode(hdc, 1);
    if (w->builtin_kind == 1) { /* Button */
        gdi_draw_text_ex(hdc, text, -1, rect, flags | 0x0001u | 0x0004u, 0);
        if (w->check_state) {
            gdi_dc_fill(hdc, rect[0] + 4, rect[1] + (w->h / 2) - 4,
                        rect[0] + 12, rect[1] + (w->h / 2) + 4, 0x000000u);
        }
    } else if (w->builtin_kind == 3) { /* Static */
        gdi_draw_text_ex(hdc, text, -1, rect, flags | 0x0004u, 0);
    } else { /* Edit and others */
        gdi_draw_text_ex(hdc, text, -1, rect, flags | 0x0004u, 0);
    }
}

static uint32_t edit_append(UWin *w, uint32_t ch)
{
    size_t n = strlen(w->title);
    if (ch == 0x08u) {
        if (n > 0) {
            w->title[n - 1] = 0;
        }
        return 1;
    }
    if (ch >= 0x20u && ch != 0x7fu && n + 1 < sizeof(w->title)) {
        w->title[n] = (char)ch;
        w->title[n + 1] = 0;
        return 1;
    }
    return 0;
}

static uint32_t builtin_click(Cpu *c, UWin *w, uint32_t code)
{
    uint32_t style = w->style & 0x0fu;
    UWin *p = win_from(w->parent);
    if (style == 3u || style == 6u) {
        w->check_state = w->check_state ? 0 : 1;
    } else if (style == 4u || style == 9u) {
        UWin *sib;
        for (sib = g_win; sib < g_win + UW_MAX; sib++) {
            if (sib->in_use && sib->parent == w->parent && sib != w && (sib->style & 0x0fu) == style) {
                sib->check_state = 0;
                sib->has_invalid = 1;
            }
        }
        w->check_state = 1;
    }
    w->has_invalid = 1;
    if (p) {
        uint32_t wp = ((code & 0xffffu) << 16) | (w->ctl_id & 0xffffu);
        return send_to_window(c, p, UW_MSG_COMMAND, wp, w->hwnd);
    }
    return 0;
}

static uint32_t builtin_proc(Cpu *c, UWin *w, uint32_t msg, uint32_t wp, uint32_t lp)
{
    if (w->builtin_kind == 7) {
        UListView *lv = lv_from(w);
        uint32_t lr = 0;
        if (msg >= 0x1000u && msg < 0x1100u && lv_message(c, w, lv, msg, wp, lp, &lr)) {
            return lr;
        }
        if (msg == UW_MSG_LBUTTONDOWN) {
            int x = (int)(int16_t)(lp & 0xffffu);
            int y = (int)(int16_t)((lp >> 16) & 0xffffu);
            if (!(w->style & UWS_DISABLED)) {
                g_focus = w->hwnd;
                if (y >= lv->header_h) {
                    int row = lv->top + (y - lv->header_h) / (lv->item_h > 0 ? lv->item_h : 16);
                    if (row >= 0 && row < lv->n) {
                        lv_select(c, w, lv, row);
                    }
                } else if (y >= 0) {
                    int col, xsum = 0;
                    for (col = 0; col < lv->cols; col++) {
                        int cw = lv_colwidth(lv, col);
                        if (x >= xsum && x < xsum + cw) {
                            (void)lv_notify_list(c, w, (uint32_t)LVN_COLUMNCLICK, -1, col, 0, 0, 0, 0);
                            break;
                        }
                        xsum += cw;
                    }
                }
            }
            return 0;
        }
        if (msg == UW_MSG_LBUTTONUP) {
            return 0;
        }
        if (msg == UW_MSG_KEYDOWN) {
            int n = lv->n, sel = lv->sel, newsel = sel;
            int vis = (w->h - lv->header_h) / (lv->item_h > 0 ? lv->item_h : 16);
            if (vis < 1) {
                vis = 1;
            }
            switch (wp) {
            case 0x26u: newsel = sel <= 0 ? 0 : sel - 1; break; /* VK_UP */
            case 0x28u: newsel = sel < 0 ? 0 : (sel + 1 < n ? sel + 1 : n - 1); break; /* VK_DOWN */
            case 0x21u: newsel = sel < 0 ? 0 : sel - vis; if (newsel < 0) newsel = 0; break; /* PGUP */
            case 0x22u: newsel = sel < 0 ? 0 : sel + vis; if (newsel >= n) newsel = n - 1; break; /* PGDN */
            case 0x24u: newsel = 0; break; /* VK_HOME */
            case 0x23u: newsel = n - 1; break; /* VK_END */
            default: return 0;
            }
            if (n > 0 && newsel >= 0 && newsel < n && newsel != sel) {
                lv_select(c, w, lv, newsel);
                lv_ensure_visible(w, lv, newsel);
                invalidate_window(w);
            }
            return 0;
        }
        if (msg == UW_MSG_MOUSEWHEEL) {
            int delta = (int)(int16_t)((wp >> 16) & 0xffffu);
            int step = delta > 0 ? -3 : 3;
            int vis = (w->h - lv->header_h) / (lv->item_h > 0 ? lv->item_h : 16);
            if (vis < 1) {
                vis = 1;
            }
            lv->top += step;
            if (lv->top < 0) {
                lv->top = 0;
            }
            if (lv->top > lv->n - vis) {
                lv->top = lv->n - vis;
            }
            if (lv->top < 0) {
                lv->top = 0;
            }
            invalidate_window(w);
            return 0;
        }
        if (msg == UW_MSG_GETDLGCODE) {
            return 0x0008u | 0x0080u; /* DLGC_WANTARROWS | DLGC_WANTCHARS */
        }
        if (msg == UW_MSG_SETFOCUS || msg == UW_MSG_KILLFOCUS) {
            invalidate_window(w);
            return 0;
        }
    }
    switch (msg) {
    case UW_MSG_PAINT:
        control_paint(c, w);
        w->has_invalid = 0;
        return 0;
    case UW_MSG_ERASEBKGND:
        return 1;
    case UW_MSG_GETDLGCODE:
        if (w->builtin_kind == 1) {
            return 0x0001u; /* DLGC_BUTTON */
        }
        if (w->builtin_kind == 2) {
            return 0x0080u | 0x0008u | 0x0001u; /* WANTCHARS|HASSETSEL|WANTARROWS */
        }
        return 0;
    case UW_MSG_GETTEXT: {
        size_t n;
        if (lp >= 0x10000u && wp > 0u) {
            n = strlen(w->title);
            if (n >= wp) {
                n = wp - 1;
            }
            memcpy(g_mem + lp, w->title, n);
            wr8(lp + (uint32_t)n, 0u);
            return (uint32_t)n;
        }
        return 0;
    }
    case UW_MSG_GETTEXTLENGTH:
        return (uint32_t)strlen(w->title);
    case UW_MSG_SETTEXT: {
        char tmp[256];
        read_guest_str(lp, tmp, sizeof(tmp));
        snprintf(w->title, sizeof(w->title), "%s", tmp);
        invalidate_window(w);
        return 1;
    }
    case UW_MSG_LBUTTONDOWN:
        if (w->builtin_kind == 1) {
            w->button_down = 1;
            w->has_invalid = 1;
        } else if (w->builtin_kind == 2) {
            g_focus = w->hwnd;
        }
        return 0;
    case UW_MSG_LBUTTONUP:
        if (w->builtin_kind == 1) {
            int was = w->button_down;
            w->button_down = 0;
            w->has_invalid = 1;
            if (was) {
                return builtin_click(c, w, 0); /* BN_CLICKED */
            }
        }
        return 0;
    case UW_MSG_CHAR:
        if (w->builtin_kind == 2) {
            if (edit_append(w, wp)) {
                invalidate_window(w);
            }
            return 0;
        }
        if (w->builtin_kind == 1 && wp == ' ') {
            return builtin_click(c, w, 0);
        }
        return 0;
    case UW_MSG_KEYDOWN:
        if (w->builtin_kind == 2 && wp == 0x08u) {
            edit_append(w, 0x08u);
            invalidate_window(w);
            return 0;
        }
        if (w->builtin_kind == 1 && wp == ' ') {
            return builtin_click(c, w, 0);
        }
        return 0;
    case UW_BM_GETCHECK:
        return (uint32_t)w->check_state;
    case UW_BM_SETCHECK:
        w->check_state = (int)wp;
        invalidate_window(w);
        return 0;
    case UW_BM_SETSTATE:
        invalidate_window(w);
        return 0;
    case UW_BM_CLICK:
        return builtin_click(c, w, 0);
    case UW_MSG_SETFOCUS:
    case UW_MSG_KILLFOCUS:
        invalidate_window(w);
        return 0;
    case UW_MSG_ENABLE:
        w->enabled = wp != 0;
        invalidate_window(w);
        return 0;
    case UW_MSG_NCHITTEST:
        return (w->builtin_kind == 3) ? 0xffffffffu : 1u;
    default:
        return 0;
    }
}

/* ---- sending and dispatching ------------------------------------------------------- */

static uint32_t send_to_window(Cpu *c, UWin *w, uint32_t msg, uint32_t wp, uint32_t lp)
{
    uint32_t args[4];
    if (!w || !w->in_use) {
        return 0;
    }
    if (w->is_builtin) {
        return builtin_proc(c, w, msg, wp, lp);
    }
    args[0] = w->hwnd;
    args[1] = msg;
    args[2] = wp;
    args[3] = lp;
    return hle_callback(c, w->proc, 4, args);
}

static uint32_t destroy_window_internal(Cpu *c, uint32_t hwnd);

static uint32_t def_window_proc(Cpu *c, UWin *w, uint32_t msg, uint32_t wp, uint32_t lp)
{
    if (!w) {
        return 0;
    }
    switch (msg) {
    case UW_MSG_NCCREATE:
        return 1;
    case UW_MSG_CLOSE:
        (void)destroy_window_internal(c, w->hwnd);
        return 0;
    case UW_MSG_PAINT:
        w->has_invalid = 0;
        return 0;
    case UW_MSG_ERASEBKGND:
        return 1;
    case UW_MSG_SETTEXT: {
        char tmp[256];
        read_guest_str(lp, tmp, sizeof(tmp));
        snprintf(w->title, sizeof(w->title), "%s", tmp);
        return 1;
    }
    case UW_MSG_GETTEXT: {
        size_t n;
        if (lp >= 0x10000u && wp > 0u) {
            n = strlen(w->title);
            if (n >= wp) {
                n = wp - 1;
            }
            memcpy(g_mem + lp, w->title, n);
            wr8(lp + (uint32_t)n, 0u);
            return (uint32_t)n;
        }
        return 0;
    }
    case UW_MSG_GETTEXTLENGTH:
        return (uint32_t)strlen(w->title);
    case UW_MSG_NCHITTEST:
        return 1;
    case UW_MSG_SYSCOMMAND:
        return 0;
    default:
        return 0;
    }
}

/* ---- window creation / destruction ------------------------------------------------- */

static uint32_t scratch_createstruct(uint32_t style, uint32_t exstyle, uint32_t parent, int32_t x,
                                     int32_t y, int32_t cx, int32_t cy)
{
    if (!g_cs_scratch) {
        g_cs_scratch = com_alloc(256u);
        if (!g_cs_scratch) {
            return 0;
        }
    }
    memset(g_mem + g_cs_scratch, 0, 64u);
    wr32(g_cs_scratch + 0x00u, 0u);
    wr32(g_cs_scratch + 0x04u, 0u);
    wr32(g_cs_scratch + 0x08u, 0u);
    wr32(g_cs_scratch + 0x0cu, parent);
    wr32(g_cs_scratch + 0x10u, (uint32_t)cy);
    wr32(g_cs_scratch + 0x14u, (uint32_t)cx);
    wr32(g_cs_scratch + 0x18u, (uint32_t)y);
    wr32(g_cs_scratch + 0x1cu, (uint32_t)x);
    wr32(g_cs_scratch + 0x20u, style);
    wr32(g_cs_scratch + 0x24u, 0u);
    wr32(g_cs_scratch + 0x28u, 0u);
    wr32(g_cs_scratch + 0x2cu, exstyle);
    return g_cs_scratch;
}

static uint32_t win_create_internal(Cpu *c, UClass *cl, const char *title, uint32_t exstyle, uint32_t style,
                                    int32_t x, int32_t y, int32_t w, int32_t h, uint32_t parent,
                                    uint32_t menu, uint32_t inst, int is_dialog)
{
    UWin *win = win_alloc();
    uint32_t scratch;
    uint32_t result;
    if (!win || !cl) {
        return 0;
    }
    win->proc = cl->proc;
    win->is_builtin = cl->is_builtin;
    win->builtin_kind = cl->builtin_kind;
    if (win->builtin_kind == 7) {
        UListView *lv = &g_lv[win - g_win];
        memset(lv, 0, sizeof(*lv));
        lv->sel = -1;
        lv->item_h = 16;
        lv->header_h = 18;
    }
    snprintf(win->clsname, sizeof(win->clsname), "%s", cl->name);
    snprintf(win->title, sizeof(win->title), "%s", title ? title : "");
    win->inst = inst;
    win->parent = parent;
    win->menu = menu;
    win->x = x;
    win->y = y;
    win->w = w;
    win->h = h;
    win->style = style;
    win->exstyle = exstyle;
    win->visible = (style & UWS_VISIBLE) != 0 ? 1 : 0;
    win->enabled = (style & UWS_DISABLED) ? 0 : 1;
    win->is_dialog = is_dialog;
    if ((style & UWS_CHILD) && parent != 0u) {
        win->ctl_id = menu & 0xffffu;
    }
    if (is_dialog) {
        win->visible = 0;
    }
    scratch = scratch_createstruct(style, exstyle, parent, x, y, w, h);
    if (win->is_builtin) {
        result = builtin_proc(c, win, UW_MSG_CREATE, 0, scratch);
    } else {
        uint32_t args[4];
        args[0] = win->hwnd;
        args[1] = UW_MSG_CREATE;
        args[2] = 0;
        args[3] = scratch;
        result = hle_callback(c, win->proc, 4, args);
    }
    if (result == 0xffffffffu) {
        memset(win, 0, sizeof(*win));
        return 0;
    }
    if (win->visible) {
        invalidate_window(win);
    }
    return win->hwnd;
}

static void win_remove_tree(uint32_t hwnd);

static void win_remove_one(UWin *w)
{
    if (!w || !w->in_use) {
        return;
    }
    if (g_focus == w->hwnd) {
        g_focus = 0;
    }
    memset(w, 0, sizeof(*w));
}

static void win_remove_tree(uint32_t hwnd)
{
    unsigned i;
    for (i = 0; i < UW_MAX; i++) {
        UWin *w = &g_win[i];
        if (w->in_use && w->parent == hwnd && (w->style & UWS_CHILD)) {
            uint32_t child = w->hwnd;
            win_remove_tree(child);
        }
    }
    win_remove_one(win_from(hwnd));
}

static uint32_t destroy_window_internal(Cpu *c, uint32_t hwnd)
{
    UWin *w = win_from(hwnd);
    unsigned i;
    uint32_t child_hwnds[UW_MAX];
    unsigned nchild = 0;
    if (!w) {
        return 0;
    }
    for (i = 0; i < UW_MAX; i++) {
        if (g_win[i].in_use && g_win[i].parent == hwnd && (g_win[i].style & UWS_CHILD)) {
            child_hwnds[nchild++] = g_win[i].hwnd;
        }
    }
    (void)send_to_window(c, w, UW_MSG_DESTROY, 0, 0);
    for (i = 0; i < nchild; i++) {
        UWin *cw = win_from(child_hwnds[i]);
        if (cw && cw->in_use) {
            (void)send_to_window(c, cw, UW_MSG_DESTROY, 0, 0);
        }
    }
    for (i = 0; i < nchild; i++) {
        win_remove_tree(child_hwnds[i]);
    }
    win_remove_one(win_from(hwnd));
    return 1;
}

static UClass *find_or_register_builtin(const char *name)
{
    int kind = builtin_kind_from_name(name);
    if (kind) {
        return builtin_class_get(kind);
    }
    return class_by_name_ci(name);
}

/* ---- focus, cursors, messages ------------------------------------------------------ */

static uint32_t set_focus_internal(Cpu *c, uint32_t hwnd)
{
    uint32_t old = g_focus;
    if (old == hwnd) {
        return old;
    }
    if (hwnd != 0u && (!win_from(hwnd) || !win_from(hwnd)->enabled)) {
        return old; /* a disabled window cannot take the focus */
    }
    if (old != 0u) {
        UWin *ow = win_from(old);
        if (ow) {
            (void)send_to_window(c, ow, UW_MSG_KILLFOCUS, hwnd, 0);
        }
    }
    g_focus = hwnd;
    if (hwnd != 0u) {
        UWin *nw = win_from(hwnd);
        if (nw) {
            (void)send_to_window(c, nw, UW_MSG_SETFOCUS, old, 0);
        }
    }
    return old;
}

static void msg_write_guest(uint32_t dst, const UMsg *m)
{
    if (dst < 0x10000u) {
        return;
    }
    wr32(dst + 0x00u, m->hwnd);
    wr32(dst + 0x04u, m->message);
    wr32(dst + 0x08u, m->wparam);
    wr32(dst + 0x0cu, m->lparam);
    wr32(dst + 0x10u, m->time);
    wr32(dst + 0x14u, (uint32_t)m->pt_x);
    wr32(dst + 0x18u, (uint32_t)m->pt_y);
}

static void msg_read_guest(uint32_t src, UMsg *m)
{
    m->hwnd = rd32(src + 0x00u);
    m->message = rd32(src + 0x04u);
    m->wparam = rd32(src + 0x08u);
    m->lparam = rd32(src + 0x0cu);
    m->time = rd32(src + 0x10u);
    m->pt_x = (int32_t)rd32(src + 0x14u);
    m->pt_y = (int32_t)rd32(src + 0x18u);
}

static uint32_t take_paint_window(uint32_t hwnd, uint32_t lo, uint32_t hi, int remove)
{
    unsigned i;
    if (hwnd == 0xffffffffu) {
        return 0;
    }
    if (lo > hi && (lo | hi) != 0u) {
        return 0;
    }
    for (i = 0; i < UW_MAX; i++) {
        UWin *w = &g_win[i];
        if (!w->in_use || !w->visible || !w->has_invalid || w->tid != k32_current_tid()) {
            continue;
        }
        if (hwnd != 0u && w->hwnd != hwnd) {
            continue;
        }
        if ((lo | hi) != 0u && (UW_MSG_PAINT < lo || UW_MSG_PAINT > hi)) {
            continue;
        }
        if (remove) {
            w->has_invalid = 0;
        }
        return w->hwnd;
    }
    return 0;
}

/* Fetches a message; returns like PeekMessage (1/0); if block != 0, returns 0 only for
 * WM_QUIT, as GetMessage does. */
static int fetch_message(Cpu *c, uint32_t msg_ptr, uint32_t hwnd, uint32_t lo, uint32_t hi,
                         int remove, int block)
{
    if (msg_ptr < 0x10000u) {
        return block ? 1 : 0;
    }
    for (;;) {
        UMsg m;
        pump_platform(c);
        run_timers(c);
        if (queue_take(hwnd, lo, hi, remove, &m)) {
            msg_write_guest(msg_ptr, &m);
            if (m.message == UW_MSG_QUIT) {
                return block ? 0 : 1;
            }
            return 1;
        }
        {
            uint32_t pw = take_paint_window(hwnd, lo, hi, remove);
            if (pw) {
                memset(&m, 0, sizeof(m));
                m.hwnd = pw;
                m.message = UW_MSG_PAINT;
                m.time = hle_now_ms();
                rr_video_mouse_pos(&m.pt_x, &m.pt_y);
                msg_write_guest(msg_ptr, &m);
                return 1;
            }
        }
        if (take_timer(hwnd, lo, hi, remove, &m)) {
            msg_write_guest(msg_ptr, &m);
            return 1;
        }
        if (!block) {
            return 0;
        }
        if ((!g_ui_tid || k32_current_tid() == g_ui_tid) && !rr_movie_tick()) {
            gdi_screen_present();
        }
        hle_sleep_blocking(1);
    }
}

static int translate_message_internal(Cpu *c, uint32_t msg_ptr)
{
    UMsg m;
    uint32_t ch;
    uint32_t i;
    uint32_t repeat;
    if (msg_ptr < 0x10000u) {
        return 0;
    }
    msg_read_guest(msg_ptr, &m);
    if (m.message != UW_MSG_KEYDOWN && m.message != UW_MSG_SYSKEYDOWN) {
        return 0;
    }
    if (!vk_to_char(m.wparam, m.lparam, &ch)) {
        return 0;
    }
    (void)c;
    repeat = m.lparam & 0xffffu;
    if (repeat == 0u) {
        repeat = 1u;
    }
    if (repeat > 16u) {
        repeat = 16u;
    }
    for (i = 0; i < repeat; i++) {
        queue_push(m.hwnd, UW_MSG_CHAR, ch, 1u | ((m.lparam >> 16) & 0xffu) << 16);
    }
    return 1;
}

static uint32_t dispatch_message_internal(Cpu *c, uint32_t msg_ptr)
{
    UMsg m;
    UWin *w;
    if (msg_ptr < 0x10000u) {
        return 0;
    }
    msg_read_guest(msg_ptr, &m);
    {
        static int log = -1;
        if (log < 0) {
            log = getenv("RR_LOG_MSG") ? 1 : 0;
        }
        if (log && m.message != UW_MSG_TIMER) {
            hle_log("msg hwnd=%08x msg=%04x wp=%08x lp=%08x", (unsigned)m.hwnd, (unsigned)m.message,
                    (unsigned)m.wparam, (unsigned)m.lparam);
        }
    }
    if (dispatch_timer_proc(c, &m)) {
        return 0;
    }
    w = win_from(m.hwnd);
    if (!w) {
        return 0;
    }
    if (m.message >= UW_MSG_KEYDOWN && m.message <= 0x0108u && !w->enabled) {
        /* A gamepad press the game posted to a menu button just before its screen closed: the
         * button's data pointer is already NULL and its procedure (0x43cea0) would crash. */
        return 0;
    }
    return send_to_window(c, w, m.message, m.wparam, m.lparam);
}

/* ---- properties -------------------------------------------------------------------- */

static UProp *prop_find(uint32_t hwnd, uint32_t key_addr, uint32_t *hash_out, char *name_out, size_t cap)
{
    unsigned i;
    uint32_t hash;
    if (key_addr < 0x10000u) {
        hash = key_addr; /* atom */
        if (name_out && cap) {
            snprintf(name_out, cap, "#%u", (unsigned)key_addr);
        }
    } else {
        hash = hash_guest_string(key_addr);
        if (name_out) {
            read_guest_str(key_addr, name_out, cap);
        }
    }
    if (hash_out) {
        *hash_out = hash;
    }
    for (i = 0; i < UPROP_MAX; i++) {
        if (g_prop[i].used && g_prop[i].hwnd == hwnd && g_prop[i].hash == hash) {
            return &g_prop[i];
        }
    }
    return NULL;
}

/* ---- dialogs ----------------------------------------------------------------------- */

static const char *dialog_class_from_ordinal(uint32_t ord)
{
    switch (ord) {
    case 0x80u: return "Button";
    case 0x81u: return "Edit";
    case 0x82u: return "Static";
    case 0x83u: return "ListBox";
    case 0x84u: return "ScrollBar";
    case 0x85u: return "ComboBox";
    default: return NULL;
    }
}

static int dialog_is_dialog_message(Cpu *c, UWin *dlg, const UMsg *m, uint32_t *out_result)
{
    if (m->message == UW_MSG_KEYDOWN) {
        if (m->wparam == 0x09u) { /* VK_TAB */
            unsigned i;
            uint32_t list[UW_MAX];
            unsigned n = 0;
            int cur = -1;
            int shift = key_down(0x10) != 0;
            for (i = 0; i < UW_MAX; i++) {
                UWin *w = &g_win[i];
                if (w->in_use && w->parent == dlg->hwnd && (w->style & UWS_CHILD)
                    && w->visible && w->enabled && (w->style & UWS_TABSTOP)) {
                    if (w->builtin_kind == 3) {
                        continue; /* static controls are not tab stops */
                    }
                    list[n++] = w->hwnd;
                }
            }
            if (n == 0) {
                return 1;
            }
            for (i = 0; i < n; i++) {
                if (list[i] == g_focus) {
                    cur = (int)i;
                }
            }
            {
                int next;
                if (cur < 0) {
                    next = shift ? (int)n - 1 : 0;
                } else {
                    next = shift ? (cur - 1 + (int)n) % (int)n : (cur + 1) % (int)n;
                }
                set_focus_internal(c, list[next]);
            }
            if (out_result) {
                *out_result = 0;
            }
            return 1;
        }
        if (m->wparam == 0x0du) { /* VK_RETURN -> default button / IDOK */
            unsigned i;
            UWin *hit = NULL;
            for (i = 0; i < UW_MAX; i++) {
                UWin *w = &g_win[i];
                if (w->in_use && w->parent == dlg->hwnd && (w->style & UWS_CHILD)
                    && w->builtin_kind == 1 && (w->style & 0x0fu) == 1u) {
                    hit = w;
                    break;
                }
            }
            if (!hit) {
                hit = win_from((uint32_t)0);
            }
            for (i = 0; i < UW_MAX && !hit; i++) {
                UWin *w = &g_win[i];
                if (w->in_use && w->parent == dlg->hwnd && w->builtin_kind == 1 && w->ctl_id == UW_IDOK) {
                    hit = w;
                }
            }
            if (hit) {
                (void)send_to_window(c, dlg, UW_MSG_COMMAND, (UW_IDOK & 0xffffu), hit->hwnd);
            } else {
                (void)send_to_window(c, dlg, UW_MSG_COMMAND, UW_IDOK, 0u);
            }
            if (out_result) {
                *out_result = 0;
            }
            return 1;
        }
        if (m->wparam == 0x1bu) { /* VK_ESCAPE -> IDCANCEL */
            (void)send_to_window(c, dlg, UW_MSG_COMMAND, UW_IDCANCEL, 0u);
            if (out_result) {
                *out_result = 0;
            }
            return 1;
        }
    }
    return 0;
}

static uint32_t dialog_box_param(Cpu *c, uint32_t inst, uint32_t tmpl, uint32_t parent,
                                 uint32_t proc, uint32_t param)
{
    uint32_t addr;
    uint32_t size;
    uint32_t p;
    uint32_t dlg_style;
    uint32_t dlg_exstyle;
    uint16_t cdit;
    uint32_t base_x = 8;
    uint32_t base_y = 13;
    char title[256];
    UWin *dlg;
    UClass dlg_class;
    uint32_t hwnd;
    unsigned i;
    uint32_t result;
    if (tmpl < 0x10000u) {
        if (!pe_resource_find(inst, 5u, tmpl & 0xffffu, &addr, &size)) {
            hle_log("DialogBoxParamA: RT_DIALOG %u not found in module %08x",
                    (unsigned)(tmpl & 0xffffu), (unsigned)(inst ? inst : 0x400000u));
            return 0xffffffffu;
        }
    } else {
        addr = tmpl;
    }
    p = addr;
    dlg_style = rd32(p);
    dlg_exstyle = rd32(p + 4u);
    cdit = rd16(p + 8u);
    {
        uint32_t du_x = (int16_t)rd16(p + 0x0au);
        uint32_t du_y = (int16_t)rd16(p + 0x0cu);
        uint32_t du_cx = rd16(p + 0x0eu);
        uint32_t du_cy = rd16(p + 0x10u);
        uint32_t wpx;
        uint32_t hpx;
        int16_t ppx;
        int16_t ppy;
        uint16_t menu = rd16(p + 0x12u);
        uint16_t cls = 0;
        p += 0x12u;
        if (menu == 0xffffu) {
            p += 4u;
        } else if (menu != 0u) {
            while (rd16(p)) {
                p += 2u;
            }
            p += 2u;
        } else {
            p += 2u;
        }
        cls = rd16(p);
        if (cls == 0xffffu) {
            p += 4u;
        } else if (cls != 0u) {
            while (rd16(p)) {
                p += 2u;
            }
            p += 2u;
        } else {
            p += 2u;
        }
        title[0] = 0;
        read_guest_wstr(p, title, sizeof(title));
        while (rd16(p)) {
            p += 2u;
        }
        p += 2u;
        if (dlg_style & 0x40u) { /* DS_SETFONT */
            uint16_t pointsize = rd16(p);
            p += 2u;
            p += 4u; /* weight, italic, charset (WORD + BYTE + BYTE) */
            while (rd16(p)) {
                p += 2u;
            }
            p += 2u;
            if (pointsize >= 4u && pointsize <= 48u) {
                base_x = pointsize;
                base_y = (uint32_t)((pointsize * 13u + 4u) / 8u);
            }
        }
        wpx = (du_cx * base_x) / 4u;
        hpx = (du_cy * base_y) / 8u;
        ppx = (int16_t)((du_x * (int16_t)base_x) / 4);
        ppy = (int16_t)((du_y * (int16_t)base_y) / 8);
        memset(&dlg_class, 0, sizeof(dlg_class));
        dlg_class.in_use = 1;
        snprintf(dlg_class.name, sizeof(dlg_class.name), "#32770");
        dlg_class.proc = proc;
        hwnd = win_create_internal(c, &dlg_class, title, dlg_exstyle, dlg_style, ppx, ppy,
                                   (int32_t)wpx, (int32_t)hpx, parent, 0, inst, 1);
        if (!hwnd) {
            return 0xffffffffu;
        }
        dlg = win_from(hwnd);
        dlg->dlgproc = proc;
        dlg->proc = proc;
        for (i = 0; i < cdit; i++) {
            uint32_t item_style;
            uint32_t item_exstyle;
            int16_t ix;
            int16_t iy;
            uint16_t icx;
            uint16_t icy;
            uint16_t id;
            uint16_t cw;
            char clsname[64];
            char ititle[256];
            uint16_t cbextra;
            const char *builtin;
            UClass *cl;
            uint32_t ch;
            p = (p + 3u) & ~3u;
            item_style = rd32(p);
            item_exstyle = rd32(p + 4u);
            ix = (int16_t)rd16(p + 8u);
            iy = (int16_t)rd16(p + 0x0au);
            icx = rd16(p + 0x0cu);
            icy = rd16(p + 0x0eu);
            id = rd16(p + 0x10u);
            p += 0x12u;
            cw = rd16(p);
            clsname[0] = 0;
            if (cw == 0xffffu) {
                uint16_t ord = rd16(p + 2u);
                builtin = dialog_class_from_ordinal(ord);
                snprintf(clsname, sizeof(clsname), "%s", builtin ? builtin : "");
                p += 4u;
            } else {
                read_guest_wstr(p, clsname, sizeof(clsname));
                if (cw == 0u) {
                    clsname[0] = 0;
                    p += 2u;
                } else {
                    while (rd16(p)) {
                        p += 2u;
                    }
                    p += 2u;
                }
            }
            ititle[0] = 0;
            read_guest_wstr(p, ititle, sizeof(ititle));
            while (rd16(p)) {
                p += 2u;
            }
            p += 2u;
            cbextra = rd16(p);
            p += 2u + cbextra;
            if (!clsname[0]) {
                snprintf(clsname, sizeof(clsname), "%s", builtin ? builtin : "Static");
            }
            cl = find_or_register_builtin(clsname);
            if (!cl) {
                hle_log("DialogBoxParamA: control class '%s' not registered", clsname);
                continue;
            }
            ch = win_create_internal(c, cl, ititle, item_exstyle, item_style | (item_style & UWS_CHILD ? 0u : UWS_CHILD),
                                     (int16_t)((ix * (int16_t)base_x) / 4), (int16_t)((iy * (int16_t)base_y) / 8),
                                     (int32_t)((icx * base_x) / 4u), (int32_t)((icy * base_y) / 8u),
                                     hwnd, id, inst, 0);
            if (ch) {
                UWin *cwnd = win_from(ch);
                cwnd->ctl_id = id;
                cwnd->visible = 1;
            }
        }
    }
    /* WM_INITDIALOG */
    {
        uint32_t args[4];
        args[0] = hwnd;
        args[1] = UW_MSG_INITDIALOG;
        args[2] = 0;
        args[3] = param;
        result = hle_callback(c, proc, 4, args);
        (void)result;
    }
    /* Focus: first tab-stop non-static control, else first control, else the dialog. */
    {
        UWin *first = NULL;
        UWin *any = NULL;
        UWin *focus = NULL;
        for (i = 0; i < UW_MAX; i++) {
            UWin *w = &g_win[i];
            if (!w->in_use || w->parent != hwnd) {
                continue;
            }
            if (!any) {
                any = w;
            }
            if (w->builtin_kind != 3 && w->visible && w->enabled && (w->style & UWS_TABSTOP)) {
                first = w;
                break;
            }
        }
        if (!first) {
            first = any;
        }
        focus = first ? first : dlg;
        set_focus_internal(c, focus->hwnd);
    }
    /* Show and paint the dialog before its modal loop. */
    dlg->visible = 1;
    invalidate_window(dlg);
    {
        unsigned k;
        for (k = 0; k < UW_MAX; k++) {
            UWin *w = &g_win[k];
            if (w->in_use && w->parent == hwnd && w->visible) {
                invalidate_window(w);
            }
        }
    }
    for (;;) {
        UMsg m;
        if (!dlg->in_use || dlg->dlg_done) {
            break;
        }
        pump_platform(c);
        run_timers(c);
        if (queue_take(0, 0, 0, 1, &m) || take_timer(0, 0, 0, 1, &m)) {
            if (dispatch_timer_proc(c, &m)) {
                continue;
            }
            if (m.message == UW_MSG_QUIT) {
                queue_post_quit(m.wparam);
                break;
            }
            {
                uint32_t out = 0;
                if (dlg->in_use && (m.hwnd == hwnd || (win_from(m.hwnd) && win_from(m.hwnd)->parent == hwnd))
                    && dialog_is_dialog_message(c, dlg, &m, &out)) {
                    continue;
                }
            }
            if (m.message == UW_MSG_KEYDOWN || m.message == UW_MSG_SYSKEYDOWN) {
                uint32_t chv = 0;
                if (vk_to_char(m.wparam, m.lparam, &chv)) {
                    uint32_t rep = m.lparam & 0xffffu;
                    if (rep == 0u) {
                        rep = 1u;
                    }
                    if (rep > 16u) {
                        rep = 16u;
                    }
                    while (rep-- > 0u) {
                        queue_push(m.hwnd, UW_MSG_CHAR, chv, 1u);
                    }
                }
            }
            {
                UWin *tw = win_from(m.hwnd);
                if (tw) {
                    (void)send_to_window(c, tw, m.message, m.wparam, m.lparam);
                }
            }
            continue;
        }
        {
            uint32_t pw = take_paint_window(0, 0, 0, 1);
            if (pw) {
                UWin *tw = win_from(pw);
                if (tw) {
                    (void)send_to_window(c, tw, UW_MSG_PAINT, 0, 0);
                }
                continue;
            }
        }
        gdi_screen_present();
        hle_sleep_blocking(1);
    }
    result = (uint32_t)dlg->dlg_result;
    if (dlg->in_use) {
        destroy_window_internal(c, hwnd);
    }
    return result;
}


static char *u_guest_str_copy(uint32_t addr, int32_t count, char *stack_buf, size_t cap)
{
    char *out = stack_buf;
    int32_t i;
    size_t limit = cap - 1u;
    if (addr < 0x10000u) {
        stack_buf[0] = 0;
        return out;
    }
    if (count >= 0 && (size_t)count + 1u > cap) {
        out = (char *)malloc((size_t)count + 1u);
        if (!out) {
            stack_buf[0] = 0;
            return stack_buf;
        }
        limit = (size_t)count;
    }
    if (count < 0) {
        for (i = 0; (size_t)i < limit; i++) {
            char ch = (char)rd8(addr + (uint32_t)i);
            out[i] = ch;
            if (!ch) {
                return out;
            }
        }
        out[limit] = 0;
        return out;
    }
    for (i = 0; i < count && (size_t)i < limit; i++) {
        out[i] = (char)rd8(addr + (uint32_t)i);
    }
    out[i] = 0;
    return out;
}

/* ---- clip-stack helpers for window DCs --------------------------------------------- */

typedef struct UClipSave {
    int on;
    int32_t l;
    int32_t t;
    int32_t r;
    int32_t b;
} UClipSave;

static UClipSave g_clip_stack[16];
static int g_clip_sp;

static void u_clip_push(uint32_t hdc)
{
    if (g_clip_sp < 16) {
        UClipSave *s = &g_clip_stack[g_clip_sp++];
        gdi_dc_get_clip(hdc, &s->on, &s->l, &s->t, &s->r, &s->b);
    }
}

static void u_clip_pop(uint32_t hdc)
{
    if (g_clip_sp > 0) {
        UClipSave *s = &g_clip_stack[--g_clip_sp];
        gdi_dc_set_clip(hdc, s->on, s->l, s->t, s->r, s->b);
    }
}

static UWin *dlg_item(uint32_t hdlg, uint32_t id)
{
    unsigned i;
    for (i = 0; i < UW_MAX; i++) {
        UWin *w = &g_win[i];
        if (w->in_use && w->parent == hdlg && (w->style & UWS_CHILD) && w->ctl_id == (id & 0xffffu)) {
            return w;
        }
    }
    return NULL;
}

static void update_window_now(Cpu *c, UWin *w)
{
    if (w && w->in_use && w->visible) {
        (void)send_to_window(c, w, UW_MSG_PAINT, 0, 0);
    }
}

/* ---- import handlers --------------------------------------------------------------- */

void hle_user32_RegisterClassA(Cpu *c)
{
    uint32_t p = ARG(0);
    char name[64];
    UClass *cl;
    unsigned i;
    if (p < 0x10000u || !read_guest_str(rd32(p + 0x24u), name, sizeof(name)) || !name[0]) {
        RET(0u, 1);
    }
    if (class_by_name_ci(name)) {
        RET(0u, 1);
    }
    for (i = 0; i < UC_MAX; i++) {
        if (!g_class[i].in_use) {
            break;
        }
    }
    if (i == UC_MAX) {
        RET(0u, 1);
    }
    cl = &g_class[i];
    memset(cl, 0, sizeof(*cl));
    cl->in_use = 1;
    cl->atom = g_class_atom++;
    snprintf(cl->name, sizeof(cl->name), "%s", name);
    cl->style = rd32(p);
    cl->proc = rd32(p + 4u);
    cl->cb_cls_extra = (int)rd32(p + 8u);
    cl->cb_wnd_extra = (int)rd32(p + 0xcu);
    cl->hinst = rd32(p + 0x10u);
    cl->hicon = rd32(p + 0x14u);
    cl->hcursor = rd32(p + 0x18u);
    cl->hbrush = rd32(p + 0x1cu);
    cl->menuname = rd32(p + 0x20u);
    RET(cl->atom, 1);
}

/* The menus keep one Y/N string per situation, saying which entries work (0x45bad0). In a Big Game that was
 * never saved, 0x5a1774 switches Save Game off, although its handler (0x45ade0) asks for a name in that case.
 * Players take the dead button for a broken one, so that situation uses the string for a saved game too.
 * They differ in no other entry. */
static void allow_first_save(void)
{
    if (rd32(0x005a1774u) != rd32(0x005a1770u)) {
        char off[16];
        char on[16];
        read_guest_str(rd32(0x005a1774u), off, sizeof(off));
        read_guest_str(rd32(0x005a1770u), on, sizeof(on));
        if (strcmp(off, "YNYYYNYY") == 0 && strcmp(on, "YYYYYNYY") == 0) {
            wr32(0x005a1774u, rd32(0x005a1770u));
        }
    }
}

void hle_user32_CreateWindowExA(Cpu *c)
{
    uint32_t exstyle = ARG(0);
    uint32_t cls = ARG(1);
    uint32_t tit = ARG(2);
    uint32_t style = ARG(3);
    int32_t x = (int32_t)ARG(4);
    int32_t y = (int32_t)ARG(5);
    int32_t w = (int32_t)ARG(6);
    int32_t h = (int32_t)ARG(7);
    uint32_t parent = ARG(8);
    uint32_t menu = ARG(9);
    uint32_t inst = ARG(10);
    UClass *cl = NULL;
    char clsname[64];
    char title[256];
    uint32_t hwnd;
    allow_first_save();
    if (cls < 0x10000u) {
        cl = class_by_atom(cls);
    } else if (read_guest_str(cls, clsname, sizeof(clsname))) {
        cl = class_by_name_ci(clsname);
        if (!cl) {
            int kind = builtin_kind_from_name(clsname);
            if (kind) {
                cl = builtin_class_get(kind);
            }
        }
    }
    if (!cl) {
        RET(0u, 12);
    }
    title[0] = 0;
    read_guest_str(tit, title, sizeof(title));
    hwnd = win_create_internal(c, cl, title, exstyle, style, x, y, w, h, parent, menu, inst, 0);
    RET(hwnd, 12);
}

void hle_user32_DestroyWindow(Cpu *c)
{
    RET(destroy_window_internal(c, ARG(0)), 1);
}

void hle_user32_ShowWindow(Cpu *c)
{
    uint32_t hwnd = ARG(0);
    uint32_t cmd = ARG(1);
    UWin *w = win_from(hwnd);
    int prev;
    if (!w) {
        RET(0u, 2);
    }
    prev = w->visible;
    if (cmd == 0u) {
        w->visible = 0;
        (void)send_to_window(c, w, UW_MSG_SHOWWINDOW, 0, 0);
    } else {
        w->visible = 1;
        if (!(w->style & UWS_CHILD)) {
            rr_video_open((int)gdi_screen_width(), (int)gdi_screen_height(), "Road Rash");
        }
        (void)send_to_window(c, w, UW_MSG_SHOWWINDOW, 1, 0);
        (void)send_to_window(c, w, UW_MSG_SIZE, 0,
                             ((uint32_t)(uint16_t)w->h << 16) | (uint16_t)w->w);
        invalidate_window(w);
    }
    RET((uint32_t)prev, 2);
}

void hle_user32_UpdateWindow(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    if (w && w->visible) {
        update_window_now(c, w);
    }
    RET(1u, 1);
}

void hle_user32_InvalidateRect(Cpu *c)
{
    uint32_t hwnd = ARG(0);
    uint32_t rect = ARG(1);
    UWin *w = win_from(hwnd);
    if (!w) {
        RET(0u, 3);
    }
    if (rect >= 0x10000u) {
        w->inv_l = (int32_t)rd32(rect);
        w->inv_t = (int32_t)rd32(rect + 4u);
        w->inv_r = (int32_t)rd32(rect + 8u);
        w->inv_b = (int32_t)rd32(rect + 12u);
    } else {
        w->inv_l = 0;
        w->inv_t = 0;
        w->inv_r = w->w;
        w->inv_b = w->h;
    }
    w->has_invalid = 1;
    RET(1u, 3);
}

void hle_user32_ValidateRect(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    if (w) {
        w->has_invalid = 0;
    }
    RET(1u, 2);
}

/* The race loop (0x457af0) polls with PeekMessage; the menus wait in GetMessage (0x4613e0).
 * That tells the platform layer whether touches drive the bike or click. */
static void note_loop(uint32_t return_to)
{
    if (return_to == 0x00457b45u || return_to == 0x00457b7du) {
        rr_video_set_in_race(1);
    } else if (return_to == 0x00461846u || return_to == 0x00461875u) {
        rr_video_set_in_race(0);
    }
}

void hle_user32_GetMessageA(Cpu *c)
{
    note_loop(rd32(c->gpr[4]));
    int r = fetch_message(c, ARG(0), ARG(1), ARG(2), ARG(3), 1, 1);
    RET(r, 4);
}

void hle_user32_PeekMessageA(Cpu *c)
{
    note_loop(rd32(c->gpr[4]));
    int r = fetch_message(c, ARG(0), ARG(1), ARG(2), ARG(3), ARG(4) != 0u, 0);
    RET(r, 5);
}

void hle_user32_TranslateMessage(Cpu *c)
{
    RET(translate_message_internal(c, ARG(0)), 1);
}

void hle_user32_DispatchMessageA(Cpu *c)
{
    RET(dispatch_message_internal(c, ARG(0)), 1);
}

void hle_user32_PostMessageA(Cpu *c)
{
    uint32_t hwnd = ARG(0);
    if (!win_from(hwnd)) {
        RET(0u, 4);
    }
    queue_push(hwnd, ARG(1), ARG(2), ARG(3));
    RET(1u, 4);
}

void hle_user32_PostThreadMessageA(Cpu *c)
{
    queue_push_thread(ARG(0), 0u, ARG(1), ARG(2), ARG(3));
    RET(1u, 4);
}

void hle_user32_PostQuitMessage(Cpu *c)
{
    queue_post_quit(ARG(0));
    RET(0u, 1);
}

void hle_user32_SendMessageA(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    RET(w ? send_to_window(c, w, ARG(1), ARG(2), ARG(3)) : 0u, 4);
}

void hle_user32_DefWindowProcA(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    RET(def_window_proc(c, w, ARG(1), ARG(2), ARG(3)), 4);
}

void hle_user32_GetClientRect(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    uint32_t p = ARG(1);
    if (!w || p < 0x10000u) {
        RET(0u, 2);
    }
    wr32(p, 0u);
    wr32(p + 4u, 0u);
    wr32(p + 8u, (uint32_t)w->w);
    wr32(p + 12u, (uint32_t)w->h);
    RET(1u, 2);
}

void hle_user32_GetWindowRect(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    uint32_t p = ARG(1);
    int32_t ox;
    int32_t oy;
    if (!w || p < 0x10000u) {
        RET(0u, 2);
    }
    win_origin(w, &ox, &oy);
    wr32(p, (uint32_t)ox);
    wr32(p + 4u, (uint32_t)oy);
    wr32(p + 8u, (uint32_t)(ox + w->w));
    wr32(p + 12u, (uint32_t)(oy + w->h));
    RET(1u, 2);
}

void hle_user32_SetWindowTextA(Cpu *c)
{
    uint32_t hwnd = ARG(0);
    UWin *w = win_from(hwnd);
    char tmp[256];
    if (!w) {
        RET(0u, 2);
    }
    read_guest_str(ARG(1), tmp, sizeof(tmp));
    snprintf(w->title, sizeof(w->title), "%s", tmp);
    /* The player's window keeps the name "Road Rash": the game calls its own window DigitalVideo. */
    invalidate_window(w);
    RET(1u, 2);
}

void hle_user32_MoveWindow(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    int32_t x = (int32_t)ARG(1);
    int32_t y = (int32_t)ARG(2);
    int32_t cw = (int32_t)ARG(3);
    int32_t ch = (int32_t)ARG(4);
    uint32_t repaint = ARG(5);
    if (!w) {
        RET(0u, 6);
    }
    w->x = x;
    w->y = y;
    w->w = cw;
    w->h = ch;
    (void)send_to_window(c, w, UW_MSG_SIZE, 0, ((uint32_t)(uint16_t)ch << 16) | (uint16_t)cw);
    if (repaint) {
        invalidate_window(w);
        update_window_now(c, w);
    }
    RET(1u, 6);
}

void hle_user32_SetWindowPos(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    int32_t x = (int32_t)ARG(2);
    int32_t y = (int32_t)ARG(3);
    int32_t cw = (int32_t)ARG(4);
    int32_t ch = (int32_t)ARG(5);
    uint32_t flags = ARG(6);
    if (!w) {
        RET(0u, 7);
    }
    if (!(flags & 2u)) {
        w->x = x;
        w->y = y;
    }
    if (!(flags & 1u)) {
        w->w = cw;
        w->h = ch;
        (void)send_to_window(c, w, UW_MSG_SIZE, 0, ((uint32_t)(uint16_t)ch << 16) | (uint16_t)cw);
    }
    if (flags & 0x40u) {
        w->visible = 1;
        invalidate_window(w);
    }
    if (flags & 0x80u) {
        w->visible = 0;
    }
    RET(1u, 7);
}

void hle_user32_EnableWindow(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    uint32_t en = ARG(1);
    int old;
    if (!w) {
        RET(0u, 2);
    }
    old = w->enabled;
    w->enabled = en != 0;
    if (!en && g_focus == w->hwnd) {
        /* As on Windows: otherwise keys in a race keep going to a dead menu button. */
        (void)set_focus_internal(c, 0u);
    }
    (void)send_to_window(c, w, UW_MSG_ENABLE, en, 0);
    RET(old ? 0u : 1u, 2); /* nonzero if it was disabled before */
}

void hle_user32_IsWindowEnabled(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    RET(w ? (uint32_t)w->enabled : 0u, 1);
}

void hle_user32_GetSystemMetrics(Cpu *c)
{
    uint32_t i = ARG(0);
    uint32_t r = 0;
    switch (i) {
    case 0: r = gdi_screen_width(); break;
    case 1: r = gdi_screen_height(); break;
    case 78: case 79: r = 32; break;
    case 80: case 81: r = 16; break;
    case 2: case 3: r = 17; break;
    case 4: r = 19; break;
    case 5: r = 1; break;
    case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
    case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23:
    case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41:
    case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51:
    case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61:
    case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71:
    case 72: case 73: case 74: case 75: case 76: case 77:
        r = 1; break;
    default: r = 0; break;
    }
    RET(r, 1);
}

void hle_user32_GetDC(Cpu *c)
{
    uint32_t hwnd = ARG(0);
    uint32_t hdc = gdi_screen_dc();
    UWin *w = win_from(hwnd);
    u_clip_push(hdc);
    if (w) {
        int32_t ox;
        int32_t oy;
        win_origin(w, &ox, &oy);
        gdi_dc_set_clip(hdc, 1, ox, oy, ox + w->w, oy + w->h);
    }
    RET(hdc, 1);
}

void hle_user32_ReleaseDC(Cpu *c)
{
    uint32_t hdc = ARG(1);
    if (hdc == gdi_screen_dc()) {
        u_clip_pop(hdc);
        gdi_screen_present();
        RET(1u, 2);
    }
    RET(0u, 2);
}

void hle_user32_BeginPaint(Cpu *c)
{
    uint32_t hwnd = ARG(0);
    uint32_t ps = ARG(1);
    UWin *w = win_from(hwnd);
    uint32_t hdc = gdi_screen_dc();
    if (ps >= 0x10000u) {
        memset(g_mem + ps, 0, 0x40u);
        wr32(ps + 0x00u, hdc);
        wr32(ps + 0x04u, 1u);
        if (w) {
            wr32(ps + 0x08u, 0u);
            wr32(ps + 0x0cu, 0u);
            wr32(ps + 0x10u, (uint32_t)w->w);
            wr32(ps + 0x14u, (uint32_t)w->h);
            u_clip_push(hdc);
            {
                int32_t ox;
                int32_t oy;
                win_origin(w, &ox, &oy);
                gdi_dc_set_clip(hdc, 1, ox, oy, ox + w->w, oy + w->h);
            }
            w->has_invalid = 0;
        }
    }
    RET(hdc, 2);
}

void hle_user32_EndPaint(Cpu *c)
{
    uint32_t hdc = gdi_screen_dc();
    (void)ARG(0);
    (void)ARG(1);
    u_clip_pop(hdc);
    gdi_screen_present();
    RET(1u, 2);
}

void hle_user32_FillRect(Cpu *c)
{
    uint32_t hdc = ARG(0);
    uint32_t rp = ARG(1);
    uint32_t hbr = ARG(2);
    int32_t rect[4];
    if (rp < 0x10000u) {
        RET(0u, 3);
    }
    rect[0] = (int32_t)rd32(rp);
    rect[1] = (int32_t)rd32(rp + 4u);
    rect[2] = (int32_t)rd32(rp + 8u);
    rect[3] = (int32_t)rd32(rp + 12u);
    RET((uint32_t)gdi_fill_rect(hdc, rect, hbr), 3);
}

void hle_user32_GetFocus(Cpu *c)
{
    (void)c;
    RET(g_focus, 0);
}

void hle_user32_SetFocus(Cpu *c)
{
    uint32_t old = set_focus_internal(c, ARG(0));
    RET(old, 1);
}

void hle_user32_SetForegroundWindow(Cpu *c)
{
    (void)set_focus_internal(c, ARG(0));
    RET(1u, 1);
}

void hle_user32_GetParent(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    RET(w ? w->parent : 0u, 1);
}

void hle_user32_ClientToScreen(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    uint32_t pt = ARG(1);
    int32_t ox;
    int32_t oy;
    if (!w || pt < 0x10000u) {
        RET(0u, 2);
    }
    win_origin(w, &ox, &oy);
    wr32(pt, (uint32_t)((int32_t)rd32(pt) + ox));
    wr32(pt + 4u, (uint32_t)((int32_t)rd32(pt + 4u) + oy));
    RET(1u, 2);
}

void hle_user32_ScreenToClient(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    uint32_t pt = ARG(1);
    int32_t ox;
    int32_t oy;
    if (!w || pt < 0x10000u) {
        RET(0u, 2);
    }
    win_origin(w, &ox, &oy);
    wr32(pt, (uint32_t)((int32_t)rd32(pt) - ox));
    wr32(pt + 4u, (uint32_t)((int32_t)rd32(pt + 4u) - oy));
    RET(1u, 2);
}

void hle_user32_AdjustWindowRect(Cpu *c)
{
    uint32_t rp = ARG(0);
    uint32_t style = ARG(1);
    int32_t l;
    int32_t t;
    int32_t r;
    int32_t b;
    int32_t xb;
    int32_t yt;
    if (rp < 0x10000u) {
        RET(0u, 3);
    }
    l = (int32_t)rd32(rp);
    t = (int32_t)rd32(rp + 4u);
    r = (int32_t)rd32(rp + 8u);
    b = (int32_t)rd32(rp + 12u);
    xb = (style & UWS_THICKFRAME) ? 8 : ((style & UWS_BORDER) ? 1 : 0);
    yt = ((style & UWS_CAPTION) == UWS_CAPTION) ? (xb + 23) : xb;
    wr32(rp, (uint32_t)(l - xb));
    wr32(rp + 4u, (uint32_t)(t - yt));
    wr32(rp + 8u, (uint32_t)(r + xb));
    wr32(rp + 12u, (uint32_t)(b + xb));
    RET(1u, 3);
}

/* The game locks the cursor into its window from the start (0x46e2d0). Not done: the window's edges
 * and title bar would be out of reach. */
void hle_user32_ClipCursor(Cpu *c)
{
    RET(1u, 1);
}

void hle_user32_GetCursorPos(Cpu *c)
{
    uint32_t pt = ARG(0);
    int x = 0;
    int y = 0;
    rr_video_mouse_pos(&x, &y);
    if (pt >= 0x10000u) {
        wr32(pt, (uint32_t)x);
        wr32(pt + 4u, (uint32_t)y);
        RET(1u, 1);
    }
    RET(0u, 1);
}

void hle_user32_GetAsyncKeyState(Cpu *c)
{
    uint32_t vk = ARG(0) & 0xffu;
    int down = key_down(vk);
    uint32_t r = down ? 0x8000u : 0u;
    if (g_key_pressed[vk]) {
        r |= 1u;
        g_key_pressed[vk] = 0;
    }
    RET((uint32_t)(int32_t)(int16_t)r, 1);
}

void hle_user32_GetKeyboardState(Cpu *c)
{
    uint32_t p = ARG(0);
    unsigned i;
    if (p < 0x10000u) {
        RET(0u, 1);
    }
    for (i = 0; i < 256u; i++) {
        wr8(p + i, key_down(i) ? 0x80u : 0u);
    }
    RET(1u, 1);
}

void hle_user32_GetKeyboardLayoutNameA(Cpu *c)
{
    uint32_t p = ARG(0);
    if (p >= 0x10000u) {
        write_guest_str(p, "00000409", 16u);
        RET(1u, 1);
    }
    RET(0u, 1);
}

void hle_user32_LoadCursorA(Cpu *c)
{
    uint32_t name = ARG(1);
    uint32_t h;
    if (name >= 0x10000u) {
        h = 0x9000u | (hash_guest_string(name) & 0x7ffu);
    } else {
        h = 0x9000u | (name & 0x7ffu);
    }
    RET(h, 2);
}

void hle_user32_LoadIconA(Cpu *c)
{
    uint32_t name = ARG(1);
    uint32_t h;
    if (name >= 0x10000u) {
        h = 0x9100u | (hash_guest_string(name) & 0x7ffu);
    } else {
        h = 0x9100u | (name & 0x7ffu);
    }
    RET(h, 2);
}

void hle_user32_SetCursor(Cpu *c)
{
    uint32_t old = g_cursor;
    g_cursor = ARG(0);
    RET(old, 1);
}

void hle_user32_ShowCursor(Cpu *c)
{
    int32_t show = (int32_t)ARG(0);
    g_show_cursor += (show != 0) ? 1 : -1;
    RET((uint32_t)(int32_t)g_show_cursor, 1);
}

void hle_user32_SetTimer(Cpu *c)
{
    uint32_t hwnd = ARG(0);
    uint32_t id = ARG(1);
    uint32_t elapse = ARG(2);
    uint32_t proc = ARG(3);
    unsigned i;
    unsigned slot = UT_MAX;
    uint64_t now = hle_mono_ns() / 1000000ull;
    for (i = 0; i < UT_MAX; i++) {
        if (g_timer[i].active && g_timer[i].hwnd == hwnd && g_timer[i].id == id) {
            if (elapse == 0u) {
                g_timer[i].active = 0;
                RET(0u, 4);
            }
            g_timer[i].proc = proc;
            g_timer[i].period = elapse;
            g_timer[i].due_ms = now + elapse;
            g_timer[i].pending = 0;
            RET(id, 4);
        }
    }
    if (elapse == 0u) {
        RET(0u, 4);
    }
    if (id == 0u) {
        uint32_t cand = 1;
        for (;;) {
            int used = 0;
            for (i = 0; i < UT_MAX; i++) {
                if (g_timer[i].active && g_timer[i].hwnd == hwnd && g_timer[i].id == cand) {
                    used = 1;
                }
            }
            if (!used) {
                break;
            }
            cand++;
        }
        id = cand;
    }
    for (i = 0; i < UT_MAX; i++) {
        if (!g_timer[i].active) {
            slot = i;
            break;
        }
    }
    if (slot == UT_MAX) {
        RET(0u, 4);
    }
    g_timer[slot].active = 1;
    g_timer[slot].hwnd = hwnd;
    {
        const UWin *tw = hwnd ? win_from(hwnd) : NULL;
        g_timer[slot].tid = tw ? tw->tid : k32_current_tid();
    }
    g_timer[slot].id = id;
    g_timer[slot].proc = proc;
    g_timer[slot].period = elapse;
    g_timer[slot].due_ms = now + elapse;
    g_timer[slot].pending = 0;
    RET(id, 4);
}

void hle_user32_KillTimer(Cpu *c)
{
    uint32_t hwnd = ARG(0);
    uint32_t id = ARG(1);
    unsigned i;
    for (i = 0; i < UT_MAX; i++) {
        if (g_timer[i].active && g_timer[i].hwnd == hwnd && g_timer[i].id == id) {
            g_timer[i].active = 0;
            g_timer[i].pending = 0;
            RET(1u, 2);
        }
    }
    RET(0u, 2);
}

void hle_user32_SetWindowsHookExA(Cpu *c)
{
    int32_t id_hook = (int32_t)ARG(0);
    uint32_t proc = ARG(1);
    uint32_t hmod = ARG(2);
    uint32_t thread = ARG(3);
    unsigned i;
    if (id_hook != 2) {
        hle_abort("SetWindowsHookExA: hook id %d is not implemented (proc %08x hmod %08x thread %u)",
                  (int)id_hook, (unsigned)proc, (unsigned)hmod, (unsigned)thread);
    }
    for (i = 0; i < 8; i++) {
        if (!g_hook[i].active) {
            g_hook[i].active = 1;
            g_hook[i].id_hook = id_hook;
            g_hook[i].proc = proc;
            g_hook[i].hmod = hmod;
            g_hook[i].thread = thread;
            RET(0x7000u + i, 4);
        }
    }
    RET(0u, 4);
}

void hle_user32_UnhookWindowsHookEx(Cpu *c)
{
    uint32_t hhook = ARG(0);
    if ((hhook & 0xfffff000u) == 0x7000u && hhook - 0x7000u < 8u) {
        g_hook[hhook - 0x7000u].active = 0;
        RET(1u, 1);
    }
    RET(0u, 1);
}

void hle_user32_CallNextHookEx(Cpu *c)
{
    (void)c;
    hle_ret(c, 0u, 4);
}

void hle_user32_LoadStringA(Cpu *c)
{
    uint32_t hinst = ARG(0);
    uint32_t id = ARG(1);
    uint32_t buf = ARG(2);
    int cap = (int)ARG(3);
    int r;
    if (!g_res_logged) {
        g_res_logged = 1;
    }
    if (buf < 0x10000u) {
        RET(0u, 4);
    }
    /* Strings come from the module given by hInstance (the game loads Text\ENU.DLL etc.
     * as resource-only language modules); NULL/0x400000 selects the main executable. */
    r = load_string_resource(hinst, id, buf, cap > 0 ? cap : 0);
    if (getenv("RR_LS_LOG")) {
        hle_log("LoadStringA(inst=%08x,id=%u,cap=%d)->%d", (unsigned)hinst, (unsigned)id, cap, r);
    }
    RET((uint32_t)r, 4);
}

void hle_user32_MessageBeep(Cpu *c)
{
    (void)ARG(0);
    RET(1u, 1);
}

void hle_user32_MessageBoxA(Cpu *c)
{
    char text[1024];
    char caption[256];
    uint32_t type = ARG(3);
    int r;
    read_guest_str(ARG(1), text, sizeof(text));
    read_guest_str(ARG(2), caption, sizeof(caption));
    if (rr_modal_available()) {
        hle_log("MessageBox [%s]: %s", caption, text);
        r = rr_modal_message(caption, text, type);
    } else { /* no window yet, another thread, or an unattended run */
        (void)rr_video_message_box(caption, text, type);
        r = rr_modal_default_button(type);
    }
    RET((uint32_t)r, 4);
}

void hle_user32_GetPropA(Cpu *c)
{
    UProp *p = prop_find(ARG(0), ARG(1), NULL, NULL, 0);
    RET(p ? p->value : 0u, 2);
}

void hle_user32_SetPropA(Cpu *c)
{
    uint32_t hwnd = ARG(0);
    uint32_t name = ARG(1);
    uint32_t value = ARG(2);
    UProp *p;
    if (!win_from(hwnd)) {
        RET(0u, 3);
    }
    p = prop_find(hwnd, name, NULL, NULL, 0);
    if (!value) {
        if (p) {
            p->used = 0;
        }
        RET(1u, 3);
    }
    if (!p) {
        unsigned i;
        for (i = 0; i < UPROP_MAX; i++) {
            if (!g_prop[i].used) {
                p = &g_prop[i];
                break;
            }
        }
        if (!p) {
            RET(0u, 3);
        }
    }
    memset(p, 0, sizeof(*p));
    p->used = 1;
    p->hwnd = hwnd;
    if (name < 0x10000u) {
        p->hash = name;
        snprintf(p->name, sizeof(p->name), "#%u", (unsigned)name);
    } else {
        p->hash = hash_guest_string(name);
        read_guest_str(name, p->name, sizeof(p->name));
    }
    p->value = value;
    RET(1u, 3);
}

void hle_user32_GetWindowWord(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    int index = (int)ARG(1);
    uint32_t off = (uint32_t)index * 2u;
    if (!w || off + 2u > sizeof(w->extra)) {
        RET(0u, 2);
    }
    {
        uint16_t v;
        memcpy(&v, w->extra + off, 2);
        RET((uint32_t)v, 2);
    }
}

void hle_user32_SetWindowWord(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    int index = (int)ARG(1);
    uint32_t off = (uint32_t)index * 2u;
    uint32_t old = 0;
    if (!w || off + 2u > sizeof(w->extra)) {
        RET(0u, 3);
    }
    {
        uint16_t v = (uint16_t)ARG(2);
        uint16_t ov;
        memcpy(&ov, w->extra + off, 2);
        old = ov;
        memcpy(w->extra + off, &v, 2);
    }
    RET(old, 3);
}

void hle_user32_GetUpdateRgn(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    uint32_t hrgn = ARG(1);
    if (!w) {
        RET(0u, 3);
    }
    if (w->has_invalid) {
        gdi_region_set(hrgn, w->inv_l, w->inv_t, w->inv_r, w->inv_b);
        if (ARG(2) != 0u) {
            w->has_invalid = 0;
        }
        RET(2u, 3);
    }
    gdi_region_set(hrgn, 0, 0, 0, 0);
    RET(1u, 3);
}

void hle_user32_GetMonitorInfoA(Cpu *c)
{
    uint32_t lpmi = ARG(1);
    uint32_t w = gdi_screen_width();
    uint32_t h = gdi_screen_height();
    if (lpmi < 0x10000u) {
        RET(0u, 2);
    }
    if (rd32(lpmi) < 0x28u) {
        /* MONITORINFO is 24 bytes; MONITORINFOEX is 104. */
    }
    wr32(lpmi + 4u, 0u);
    wr32(lpmi + 8u, 0u);
    wr32(lpmi + 12u, w);
    wr32(lpmi + 16u, h);
    wr32(lpmi + 20u, 0u);
    wr32(lpmi + 24u, 0u);
    wr32(lpmi + 28u, w);
    wr32(lpmi + 32u, h);
    wr32(lpmi + 36u, 1u);
    if (rd32(lpmi) >= 0x68u) {
        write_guest_str(lpmi + 0x28u, "\\\\.\\DISPLAY1", 32u);
    }
    RET(1u, 2);
}

void hle_user32_MonitorFromWindow(Cpu *c)
{
    (void)ARG(0);
    (void)ARG(1);
    RET(0x1000u, 2);
}

void hle_user32_OffsetRect(Cpu *c)
{
    uint32_t rp = ARG(0);
    int32_t dx = (int32_t)ARG(1);
    int32_t dy = (int32_t)ARG(2);
    if (rp < 0x10000u) {
        RET(0u, 3);
    }
    wr32(rp, (uint32_t)((int32_t)rd32(rp) + dx));
    wr32(rp + 4u, (uint32_t)((int32_t)rd32(rp + 4u) + dy));
    wr32(rp + 8u, (uint32_t)((int32_t)rd32(rp + 8u) + dx));
    wr32(rp + 12u, (uint32_t)((int32_t)rd32(rp + 12u) + dy));
    RET(1u, 3);
}

void hle_user32_SetRect(Cpu *c)
{
    uint32_t rp = ARG(0);
    if (rp < 0x10000u) {
        RET(0u, 5);
    }
    wr32(rp, ARG(1));
    wr32(rp + 4u, ARG(2));
    wr32(rp + 8u, ARG(3));
    wr32(rp + 12u, ARG(4));
    RET(1u, 5);
}

void hle_user32_RegisterWindowMessageA(Cpu *c)
{
    uint32_t h = hash_guest_string(ARG(0));
    RET(0xc000u + (h % 0x3fffu), 1);
}

void hle_user32_GetDlgItem(Cpu *c)
{
    UWin *w = dlg_item(ARG(0), ARG(1));
    RET(w ? w->hwnd : 0u, 2);
}

void hle_user32_GetDlgItemTextA(Cpu *c)
{
    uint32_t hdlg = ARG(0);
    uint32_t id = ARG(1);
    uint32_t buf = ARG(2);
    int max = (int)ARG(3);
    UWin *w = dlg_item(hdlg, id);
    if (!w || buf < 0x10000u) {
        RET(0u, 4);
    }
    if (max <= 0) {
        RET(0u, 4);
    }
    {
        size_t n = strlen(w->title);
        if ((int)n >= max) {
            n = (size_t)max - 1u;
        }
        memcpy(g_mem + buf, w->title, n);
        wr8(buf + (uint32_t)n, 0u);
        RET((uint32_t)n, 4);
    }
}

void hle_user32_SetDlgItemTextA(Cpu *c)
{
    uint32_t hdlg = ARG(0);
    uint32_t id = ARG(1);
    UWin *w = dlg_item(hdlg, id);
    char tmp[256];
    if (!w) {
        RET(0u, 3);
    }
    read_guest_str(ARG(2), tmp, sizeof(tmp));
    snprintf(w->title, sizeof(w->title), "%s", tmp);
    invalidate_window(w);
    RET(1u, 3);
}

void hle_user32_SendDlgItemMessageA(Cpu *c)
{
    UWin *w = dlg_item(ARG(0), ARG(1));
    if (!w) {
        RET(0u, 5);
    }
    RET(send_to_window(c, w, ARG(2), ARG(3), ARG(4)), 5);
}

void hle_user32_GetDlgItemInt(Cpu *c)
{
    uint32_t hdlg = ARG(0);
    uint32_t id = ARG(1);
    uint32_t trans = ARG(2);
    uint32_t is_signed = ARG(3);
    UWin *w = dlg_item(hdlg, id);
    char *endp = NULL;
    long v;
    if (!w) {
        if (trans >= 0x10000u) {
            wr32(trans, 0u);
        }
        RET(0u, 4);
    }
    if (is_signed) {
        v = strtol(w->title, &endp, 10);
        if (endp == w->title) {
            if (trans >= 0x10000u) {
                wr32(trans, 0u);
            }
            RET(0u, 4);
        }
        if (trans >= 0x10000u) {
            wr32(trans, 1u);
        }
        RET((uint32_t)(int32_t)v, 4);
    }
    {
        unsigned long uv = strtoul(w->title, &endp, 10);
        if (endp == w->title) {
            if (trans >= 0x10000u) {
                wr32(trans, 0u);
            }
            RET(0u, 4);
        }
        if (trans >= 0x10000u) {
            wr32(trans, 1u);
        }
        RET((uint32_t)uv, 4);
    }
}

void hle_user32_SetDlgItemInt(Cpu *c)
{
    UWin *w = dlg_item(ARG(0), ARG(1));
    if (!w) {
        RET(0u, 4);
    }
    if (ARG(3) != 0u) {
        snprintf(w->title, sizeof(w->title), "%d", (int32_t)ARG(2));
    } else {
        snprintf(w->title, sizeof(w->title), "%u", (unsigned)ARG(2));
    }
    invalidate_window(w);
    RET(1u, 4);
}

void hle_user32_CheckDlgButton(Cpu *c)
{
    UWin *w = dlg_item(ARG(0), ARG(1));
    if (!w) {
        RET(0u, 3);
    }
    w->check_state = (int)ARG(2);
    invalidate_window(w);
    RET(1u, 3);
}

void hle_user32_IsDlgButtonChecked(Cpu *c)
{
    UWin *w = dlg_item(ARG(0), ARG(1));
    RET(w ? (uint32_t)w->check_state : 0u, 2);
}

void hle_user32_CheckRadioButton(Cpu *c)
{
    uint32_t hdlg = ARG(0);
    uint32_t first = ARG(1);
    uint32_t last = ARG(2);
    uint32_t checkid = ARG(3);
    unsigned i;
    for (i = 0; i < UW_MAX; i++) {
        UWin *w = &g_win[i];
        if (w->in_use && w->parent == hdlg && (w->style & UWS_CHILD)
            && w->ctl_id >= (first & 0xffffu) && w->ctl_id <= (last & 0xffffu)) {
            w->check_state = (w->ctl_id == (checkid & 0xffffu)) ? 1 : 0;
            invalidate_window(w);
        }
    }
    RET(1u, 4);
}

/* net_dialog.c has the strong one: the port's list of games. */
__attribute__((weak)) int rr_net_join_dialog(uint32_t *result)
{
    (void)result;
    return 0;
}

void hle_user32_DialogBoxParamA(Cpu *c)
{
    uint32_t r;
    if (ARG(1) == 100u && ARG(4) == 0x185u && rr_net_join_dialog(&r)) { /* 0x442960: Join > TCP/IP */
        RET(r, 5);
        return;
    }
    r = dialog_box_param(c, ARG(0), ARG(1), ARG(2), ARG(3), ARG(4));
    RET(r, 5);
}

void hle_user32_EndDialog(Cpu *c)
{
    UWin *w = win_from(ARG(0));
    if (!w) {
        RET(0u, 2);
    }
    w->dlg_done = 1;
    w->dlg_result = (int)ARG(1);
    RET(1u, 2);
}

void hle_user32_SetWindowLongA(Cpu *c)
{
    uint32_t hwnd = ARG(0);
    int32_t index = (int32_t)ARG(1);
    uint32_t value = ARG(2);
    UWin *w = win_from(hwnd);
    uint32_t old = 0;
    if (!w) {
        RET(0u, 3);
    }
    switch (index) {
    case -4: /* GWL_WNDPROC */
        old = w->proc;
        w->proc = value;
        break;
    case -6: /* GWL_HINSTANCE */
        old = w->inst;
        w->inst = value;
        break;
    case -12: /* GWL_ID */
        old = w->ctl_id;
        w->ctl_id = value & 0xffffu;
        break;
    case -16: /* GWL_STYLE */
        old = w->style;
        w->style = value;
        w->visible = (value & UWS_VISIBLE) != 0 ? 1 : 0;
        w->enabled = (value & UWS_DISABLED) ? 0 : 1;
        break;
    case -20: /* GWL_EXSTYLE */
        old = w->exstyle;
        w->exstyle = value;
        break;
    case -21: /* GWL_USERDATA */
        old = w->userdata;
        w->userdata = value;
        break;
    case -8: /* GWLP_HWNDPARENT */
        old = w->parent;
        w->parent = value;
        break;
    case 4: /* DWL_DLGPROC */
        old = w->dlgproc;
        w->dlgproc = value;
        w->proc = value;
        break;
    case 8: /* DWLP_USER */
        old = w->userdata;
        w->userdata = value;
        break;
    case 0: /* DWL_MSGRESULT */
        old = 0;
        break;
    default:
        hle_abort("SetWindowLongA: unsupported index %d (hwnd %08x value %08x)",
                  (int)index, (unsigned)hwnd, (unsigned)value);
    }
    RET(old, 3);
}

void hle_user32_SystemParametersInfoA(Cpu *c)
{
    uint32_t action = ARG(0);
    uint32_t param = ARG(1);
    uint32_t pv = ARG(2);
    uint32_t w = gdi_screen_width();
    uint32_t h = gdi_screen_height();
    switch (action) {
    case 0x30u: /* SPI_GETWORKAREA */
        if (pv >= 0x10000u) {
            wr32(pv, 0u);
            wr32(pv + 4u, 0u);
            wr32(pv + 8u, w);
            wr32(pv + 12u, h);
            RET(1u, 4);
        }
        RET(0u, 4);
    case 0x10u: /* SPI_GETSCREENSAVEACTIVE */
        if (pv >= 0x10000u) {
            wr32(pv, 0u);
            RET(1u, 4);
        }
        RET(0u, 4);
    case 0x11u: /* SPI_SETSCREENSAVEACTIVE */
        RET(1u, 4);
    default:
        hle_log("SystemParametersInfoA: unsupported action 0x%x (param %08x pv %08x)",
                (unsigned)action, (unsigned)param, (unsigned)pv);
        RET(0u, 4);
    }
}

/* Debug aid (RR_LOG_TEXT=1): log each DrawText call with its guest return address,
 * rectangle and flags. Off unless the environment variable is set. */
static int text_log_on(void)
{
    static int v = -1;
    if (v < 0) {
        const char *e = getenv("RR_LOG_TEXT");
        v = (e && *e) ? 1 : 0;
    }
    return v;
}


static void text_log(Cpu *c, const char *fn, uint32_t hdc, const int32_t rect[4],
                     uint32_t flags, const char *buf, uint32_t count)
{
    char tb[96];
    int k;
    rr_script_note_text(buf, (int)count);
    if (!text_log_on()) {
        return;
    }
    for (k = 0; k < 80 && buf[k] && (count == 0xffffffffu || (uint32_t)k < count); k++) {
        unsigned char ch = (unsigned char)buf[k];
        tb[k] = (ch >= 32u && ch < 127u) ? (char)ch : '.';
    }
    tb[k] = 0;
    fprintf(stderr, "[rr-text] %s site=%08x hdc=%08x rect=%d,%d,%d,%d flags=%08x text='%s'\n",
            fn, (unsigned)rd32(c->gpr[4]), (unsigned)hdc, (int)rect[0], (int)rect[1],
            (int)rect[2], (int)rect[3], (unsigned)flags, tb);
}

void hle_user32_DrawTextA(Cpu *c)
{
    uint32_t hdc = ARG(0);
    uint32_t text = ARG(1);
    int32_t count = (int32_t)ARG(2);
    uint32_t rp = ARG(3);
    uint32_t flags = ARG(4);
    char small[512];
    char *buf;
    int32_t rect[4];
    int32_t r;
    if (rp < 0x10000u) {
        RET(0u, 5);
    }
    buf = u_guest_str_copy(text, count, small, sizeof(small));
    rect[0] = (int32_t)rd32(rp);
    rect[1] = (int32_t)rd32(rp + 4u);
    rect[2] = (int32_t)rd32(rp + 8u);
    rect[3] = (int32_t)rd32(rp + 12u);
    text_log(c, "DrawTextA", hdc, rect, flags, buf, (uint32_t)count);
    r = gdi_draw_text_ex(hdc, buf, count < 0 ? -1 : count, rect, flags, NULL);
    wr32(rp, (uint32_t)rect[0]);
    wr32(rp + 4u, (uint32_t)rect[1]);
    wr32(rp + 8u, (uint32_t)rect[2]);
    wr32(rp + 12u, (uint32_t)rect[3]);
    if (buf != small) {
        free(buf);
    }
    RET((uint32_t)r, 5);
}

void hle_user32_DrawTextExA(Cpu *c)
{
    uint32_t hdc = ARG(0);
    uint32_t text = ARG(1);
    int32_t count = (int32_t)ARG(2);
    uint32_t rp = ARG(3);
    uint32_t flags = ARG(4);
    uint32_t dtp = ARG(5);
    int32_t params[3];
    char small[512];
    char *buf;
    int32_t rect[4];
    int32_t r;
    if (rp < 0x10000u) {
        RET(0u, 6);
    }
    buf = u_guest_str_copy(text, count, small, sizeof(small));
    rect[0] = (int32_t)rd32(rp);
    rect[1] = (int32_t)rd32(rp + 4u);
    rect[2] = (int32_t)rd32(rp + 8u);
    rect[3] = (int32_t)rd32(rp + 12u);
    if (dtp >= 0x10000u) { /* DRAWTEXTPARAMS */
        params[0] = (int32_t)rd32(dtp + 4u);
        params[1] = (int32_t)rd32(dtp + 8u);
        params[2] = (int32_t)rd32(dtp + 12u);
    }
    text_log(c, "DrawTextExA", hdc, rect, flags, buf, (uint32_t)count);
    r = gdi_draw_text_ex(hdc, buf, count < 0 ? -1 : count, rect, flags, dtp >= 0x10000u ? params : NULL);
    wr32(rp, (uint32_t)rect[0]);
    wr32(rp + 4u, (uint32_t)rect[1]);
    wr32(rp + 8u, (uint32_t)rect[2]);
    wr32(rp + 12u, (uint32_t)rect[3]);
    if (buf != small) {
        free(buf);
    }
    RET((uint32_t)r, 6);
}

/* ---- wsprintfA (cdecl; reads its own arguments, the caller pops them) -------------- */

static int wsprintf_emit(uint32_t dest, int pos, int cap, const char *s, int n)
{
    int i;
    for (i = 0; i < n && pos + 1 < cap; i++) {
        wr8(dest + (uint32_t)pos, (uint8_t)s[i]);
        pos++;
    }
    return pos;
}

static int wsprintf_int(char *tmp, size_t cap, uint64_t v, int neg, int base, int upper,
                        int width, int zero, int left, int plus, int space, int alt)
{
    char digits[32];
    char prefix[4];
    int np = 0;
    int nd = 0;
    int n;
    int pad;
    int i;
    int k = 0;
    const char *digs = upper ? "0123456789ABCDEF" : "0123456789abcdef";
    if (v == 0) {
        digits[nd++] = '0';
    }
    while (v != 0) {
        digits[nd++] = digs[v % (uint64_t)base];
        v /= (uint64_t)base;
    }
    if (neg) {
        prefix[np++] = '-';
    } else if (plus) {
        prefix[np++] = '+';
    } else if (space) {
        prefix[np++] = ' ';
    }
    if (alt && base == 16) {
        prefix[np++] = '0';
        prefix[np++] = upper ? 'X' : 'x';
    } else if (alt && base == 8 && !(nd == 1 && digits[0] == '0')) {
        prefix[np++] = '0';
    }
    n = np + nd;
    pad = width > n ? width - n : 0;
    if (!left && !zero) {
        for (i = 0; i < pad; i++) {
            tmp[k++] = ' ';
        }
    }
    for (i = 0; i < np; i++) {
        tmp[k++] = prefix[i];
    }
    if (!left && zero) {
        for (i = 0; i < pad; i++) {
            tmp[k++] = '0';
        }
    }
    for (i = nd - 1; i >= 0; i--) {
        tmp[k++] = digits[i];
    }
    if (left) {
        for (i = 0; i < pad; i++) {
            tmp[k++] = ' ';
        }
    }
    if ((size_t)k >= cap) {
        k = (int)cap - 1;
    }
    return k;
}

void hle_user32_wsprintfA(Cpu *c)
{
    uint32_t sp = c->gpr[4];
    uint32_t dest = rd32(sp + 4u);
    uint32_t fmt = rd32(sp + 8u);
    unsigned argi = 0;
    int pos = 0;
    int cap = 8192;
    uint32_t p = fmt;
    if (dest < 0x10000u || fmt < 0x10000u) {
        c->gpr[0] = 0;
        return;
    }
    for (;;) {
        char ch = (char)rd8(p);
        if (!ch) {
            break;
        }
        if (ch != '%') {
            wr8(dest + (uint32_t)pos, (uint8_t)ch);
            pos++;
            p++;
            continue;
        }
        p++;
        {
            int left = 0;
            int zero = 0;
            int plus = 0;
            int space = 0;
            int alt = 0;
            int width = 0;
            int prec = -1;
            int lng = 0;
            char conv;
            uint32_t v;
            uint64_t uv;
            char tmp[128];
            int n;
            for (;;) {
                char f = (char)rd8(p);
                if (f == '-') {
                    left = 1;
                } else if (f == '0') {
                    zero = 1;
                } else if (f == '+') {
                    plus = 1;
                } else if (f == ' ') {
                    space = 1;
                } else if (f == '#') {
                    alt = 1;
                } else {
                    break;
                }
                p++;
            }
            if (rd8(p) == '*') {
                width = (int32_t)rd32(sp + 12u + 4u * argi);
                argi++;
                p++;
            } else {
                while (rd8(p) >= '0' && rd8(p) <= '9') {
                    width = width * 10 + (int)(rd8(p) - '0');
                    p++;
                }
            }
            if (rd8(p) == '.') {
                p++;
                prec = 0;
                if (rd8(p) == '*') {
                    prec = (int32_t)rd32(sp + 12u + 4u * argi);
                    argi++;
                    p++;
                } else {
                    while (rd8(p) >= '0' && rd8(p) <= '9') {
                        prec = prec * 10 + (int)(rd8(p) - '0');
                        p++;
                    }
                }
            }
            for (;;) {
                char len = (char)rd8(p);
                if (len == 'l') {
                    lng++;
                    p++;
                } else if (len == 'h') {
                    p++;
                } else if (len == 'I') {
                    p++;
                    if (rd8(p) == '6' && rd8(p + 1u) == '4') {
                        p += 2u;
                        lng = 2;
                    } else if (rd8(p) == '3' && rd8(p + 1u) == '2') {
                        p += 2u;
                        lng = 0;
                    } else {
                        lng = 1;
                    }
                } else {
                    break;
                }
            }
            conv = (char)rd8(p);
            p++;
            if (width > 4096) {
                width = 4096;
            }
            if (prec > 4096) {
                prec = 4096;
            }
            switch (conv) {
            case '%':
                tmp[0] = '%';
                n = 1;
                break;
            case 'c':
                v = rd32(sp + 12u + 4u * argi);
                argi++;
                tmp[0] = (char)v;
                n = 1;
                break;
            case 's': {
                uint32_t q = rd32(sp + 12u + 4u * argi);
                argi++;
                if (q < 0x10000u) {
                    const char *ns = "(null)";
                    memcpy(tmp, ns, 7);
                    n = 6;
                } else if (prec >= 0) {
                    int k = 0;
                    while (k < prec && rd8(q + (uint32_t)k)) {
                        tmp[k] = (char)rd8(q + (uint32_t)k);
                        k++;
                    }
                    n = k;
                } else {
                    int k = 0;
                    while (k < (int)sizeof(tmp) - 1 && rd8(q + (uint32_t)k)) {
                        tmp[k] = (char)rd8(q + (uint32_t)k);
                        k++;
                    }
                    n = k;
                }
                break;
            }
            case 'd':
            case 'i': {
                int64_t sv;
                int neg;
                if (lng >= 2) {
                    uv = (uint64_t)rd32(sp + 12u + 4u * argi) | ((uint64_t)rd32(sp + 16u + 4u * argi) << 32);
                    argi += 2;
                    sv = (int64_t)uv;
                } else {
                    v = rd32(sp + 12u + 4u * argi);
                    argi++;
                    sv = (int32_t)v;
                }
                neg = sv < 0;
                uv = neg ? (uint64_t)(-(sv + 1)) + 1u : (uint64_t)sv;
                n = wsprintf_int(tmp, sizeof(tmp), uv, neg, 10, 0, width, zero, left, plus, space, 0);
                break;
            }
            case 'u':
            case 'x':
            case 'X':
            case 'o': {
                int base = conv == 'o' ? 8 : ((conv == 'u') ? 10 : 16);
                if (lng >= 2) {
                    uv = (uint64_t)rd32(sp + 12u + 4u * argi) | ((uint64_t)rd32(sp + 16u + 4u * argi) << 32);
                    argi += 2;
                } else {
                    uv = rd32(sp + 12u + 4u * argi);
                    argi++;
                }
                n = wsprintf_int(tmp, sizeof(tmp), uv, 0, base, conv == 'X', width, zero, left, 0, 0, alt);
                break;
            }
            default:
                hle_abort("wsprintfA: unsupported conversion '%%%c' in format", conv);
            }
            pos = wsprintf_emit(dest, pos, cap, tmp, n);
            if (pos >= cap - 1) {
                break;
            }
        }
    }
    if (pos < cap) {
        wr8(dest + (uint32_t)pos, 0u);
    }
    c->gpr[0] = (uint32_t)pos;
    /* cdecl: arguments are popped by the caller; ESP is unchanged. */
}
