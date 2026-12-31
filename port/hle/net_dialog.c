/* Multiplayer dialog: the port's own chooser for the game's "TCP/IP" entry of Mano-a-Mano, in place of
 * the weak scripted chooser in wsock32.c.
 *
 * The lock: WSAStartup calls the chooser with the guest lock RELEASED (wsock32.c: hle_wait_begin();
 * ok = rr_net_choose(); hle_wait_end(); see also api.h: hle_block_depth() > 0 means released). The
 * dialog functions it uses (modal.c's drawing and modal_next_input, gdi_ui_begin, gdi_screen_present)
 * are the ones modal.h documents for "the guest lock held", exactly as rr_modal_message and
 * rr_modal_pick use them, so rr_net_choose() takes the lock for the whole dialog (hle_wait_end()) and
 * gives it back released before it returns (hle_wait_begin()). modal_next_input releases the lock
 * for 10 ms out of every wait, so other guest threads still run while a page waits for input.
 *
 * Pages: A "Multiplayer" (Local network / Online server / Back); B "Online server" (Server, Password,
 * Your name; Connect / Back); connecting ("Connecting to <server>..." with Cancel); a failure page
 * with the transport's message and OK; C "Players online" (Continue / Disconnect). The pure parts
 * (text editing, validation, player order, settings encoding) are rr_netui_* in net_ui.c.
 *
 * Cancel (0): WSAStartup fails with WSASYSNOTREADY 10091 (wsock32.c), the game stays in the game's
 * own TCP/IP menu. */
#include "api.h"
#include "modal.h"
#include "modal_internal.h"
#include "../platform/debug_console.h"
#include "net_dialog.h"
#include "../platform/net.h"
#include "../platform/os.h"
#include "../platform/video.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static uint32_t netui_ms(void)
{
    return (uint32_t)(os_mono_ns() / 1000000ull);
}

/* ---- the dialog's state ------------------------------------------------------------------- */

#define PAGE_A 0
#define PAGE_B 1
#define PAGE_C 2
#define PAGE_FAIL 3
#define F_SERVER 0
#define F_PASSWORD 1
#define F_NAME 2
#define F_CONNECT 3
#define F_BACK 4
#define F_COUNT 5

#define NAME_MAX 32      /* bytes, as the relay takes (relay/PROTOCOL.md) */
#define SERVER_MAX 255   /* bytes; net.c takes up to 255 */
#define PASSWORD_MAX 127 /* bytes; net_relay.c keeps 127 */

#define CONNECT_TIMEOUT_MS 15000u
#define POLL_MS 50
#define PLAYERS_MAX 256
#define ROWS 7

/* The last choices, in the settings file with the other port options (port_options.txt in the save
 * folder: the app's private files/saves on Android). The password is kept there too and nowhere else:
 * never in a log line, never on screen, never in the typed banner. */
static char g_server[SERVER_MAX + 1] = "";
static char g_password[PASSWORD_MAX + 1] = "";
static char g_name[NAME_MAX + 1] = "Player";
static int g_last; /* 0 local network, 1 online server */
static int g_loaded;

typedef struct {
    int page;
    int choice; /* page A: 0 local network, 1 online server, 2 Back */
    int field;  /* page B: F_* */
    Box p;
    Box row[3]; /* page A: the two choices; page B: the three fields */
    Box btn[2];
    Box list;
    char msg[160]; /* the message of a failed connection, on page FAIL until OK */
    int connected;
    uint32_t sel;      /* page C: selected player, by address (0 = none yet) */
    char sel_name[33]; /* ... and by name, so a new address after a reconnect keeps it */
    int top;           /* page C: first visible row */
    uint32_t mine;     /* page C: the virtual address "you" have */
    RrNetPlayer players[PLAYERS_MAX];
    int nplayers;
} Dialog;

static char *field_text(const Dialog *d)
{
    switch (d->field) {
    case F_SERVER: return g_server;
    case F_PASSWORD: return g_password;
    case F_NAME: return g_name;
    default: return NULL;
    }
}

/* ---- settings file ----------------------------------------------------------------------- */

static void settings_path(char *out, size_t cap)
{
    if (!hle_path_private("port_options.txt", out, cap)) {
        out[0] = 0;
    }
}

static void settings_load(void)
{
    char path[1024], line[2048], dec[512];
    FILE *f;
    if (g_loaded) {
        return;
    }
    g_loaded = 1;
    settings_path(path, sizeof path);
    if (!path[0] || (f = fopen(path, "rb")) == NULL) {
        return;
    }
    while (fgets(line, sizeof line, f)) {
        char *eq = strchr(line, '=');
        size_t n;
        if (!eq) {
            continue;
        }
        *eq++ = 0;
        n = strlen(eq);
        while (n > 0 && (eq[n - 1] == '\n' || eq[n - 1] == '\r')) {
            eq[--n] = 0;
        }
        if (strcmp(line, "net_last") == 0) {
            g_last = atoi(eq) == 1 ? 1 : 0;
            continue;
        }
        if (strcmp(line, "net_server") != 0 && strcmp(line, "net_password") != 0 && strcmp(line, "net_name") != 0) {
            continue;
        }
        if (!rr_netui_unescape(eq, dec, sizeof dec)) {
            continue;
        }
        if (strcmp(line, "net_server") == 0) {
            if (strlen(dec) <= SERVER_MAX) {
                snprintf(g_server, sizeof g_server, "%s", dec);
            }
        } else if (strcmp(line, "net_password") == 0) {
            if (strlen(dec) <= PASSWORD_MAX) {
                snprintf(g_password, sizeof g_password, "%s", dec);
            }
        } else if (rr_netui_valid_name(dec)) {
            snprintf(g_name, sizeof g_name, "%s", dec);
        }
    }
    fclose(f);
}

/* Rewrites the settings file with the other port options kept as they are; the dialog owns the four
 * net_ keys. Written under a temporary name and renamed over the old file. */
static void settings_save(void)
{
    char path[1024], tmp[1100], line[2048], out[1024];
    FILE *f, *o;
    settings_path(path, sizeof path);
    if (!path[0]) {
        hle_log("net: no settings file for the multiplayer choices");
        return;
    }
    snprintf(tmp, sizeof tmp, "%s.tmp", path);
    o = fopen(tmp, "wb");
    if (!o) {
        hle_log("net: cannot write the multiplayer choices");
        return;
    }
    if ((f = fopen(path, "rb")) != NULL) {
        while (fgets(line, sizeof line, f)) {
            if (strncmp(line, "net_last=", 9) == 0 || strncmp(line, "net_server=", 11) == 0
                || strncmp(line, "net_password=", 13) == 0 || strncmp(line, "net_name=", 9) == 0) {
                continue;
            }
            fputs(line, o);
        }
        fclose(f);
    }
    fprintf(o, "net_last=%d\n", g_last);
    fprintf(o, "net_server=");
    rr_netui_escape(g_server, out, sizeof out);
    fprintf(o, "%s\n", out);
    fprintf(o, "net_password=");
    rr_netui_escape(g_password, out, sizeof out);
    fprintf(o, "%s\n", out);
    fprintf(o, "net_name=");
    rr_netui_escape(g_name, out, sizeof out);
    fprintf(o, "%s\n", out);
    if (fclose(o) != 0) {
        remove(tmp);
        return;
    }
    remove(path);
    if (rename(tmp, path) != 0) {
        remove(tmp);
    }
}

/* ---- layout ------------------------------------------------------------------------------ */

static void dialog_layout(Dialog *d)
{
    int sw = (int)gdi_screen_width();
    int sh = (int)gdi_screen_height();
    int h;
    switch (d->page) {
    case PAGE_A:
        h = 60 + 2 * 84 + 12 + BUTTON_H + 14;
        break;
    case PAGE_C:
        h = 80 + ROWS * ROW_H + 4 + 24 + 10 + BUTTON_H + 4;
        break;
    default:
        h = 60 + 3 * 56 + 8 + BUTTON_H + 14;
        break;
    }
    d->p.l = (sw - 440) / 2;
    d->p.r = d->p.l + 440;
    d->p.t = (sh - h) / 2;
    d->p.b = d->p.t + h;
    if (d->page == PAGE_A) {
        int i;
        for (i = 0; i < 2; i++) {
            d->row[i].l = d->p.l + 24;
            d->row[i].r = d->p.r - 16;
            d->row[i].t = d->p.t + 60 + i * 84;
            d->row[i].b = d->row[i].t + 78;
        }
        modal_layout_buttons(&d->p, 1, d->btn);
    } else if (d->page == PAGE_B) {
        int i;
        for (i = 0; i < 3; i++) {
            d->row[i].l = d->p.l + 16;
            d->row[i].r = d->p.r - 16;
            d->row[i].t = d->p.t + 60 + i * 56 + 28;
            d->row[i].b = d->row[i].t + 28;
        }
        modal_layout_buttons(&d->p, 2, d->btn);
    } else if (d->page == PAGE_C) {
        d->list.l = d->p.l + 16;
        d->list.r = d->p.r - 16;
        d->list.t = d->p.t + 80;
        d->list.b = d->list.t + ROWS * ROW_H;
        modal_layout_buttons(&d->p, 2, d->btn);
    } else {
        modal_layout_buttons(&d->p, 1, d->btn);
    }
}

/* ---- text that has to fit a box ------------------------------------------------------------ */

/* The longest beginning of s that fits width pixels, whole characters only. */
static void fit_front(const char *s, int width, char *out, size_t cap)
{
    size_t n = strlen(s), max;
    if (cap == 0) {
        return;
    }
    if (width < 0) {
        out[0] = 0;
        return;
    }
    if (modal_text_width(s) <= width) {
        snprintf(out, cap, "%s", s);
        return;
    }
    for (max = n; max-- > 0;) {
        rr_netui_slice(s, 0, max, out, cap);
        if (modal_text_width(out) <= width) {
            return;
        }
    }
    out[0] = 0;
}

/* The longest ending of s that fits width pixels, whole characters only. */
static void fit_tail(const char *s, int width, char *out, size_t cap)
{
    size_t n = strlen(s), max;
    if (cap == 0) {
        return;
    }
    if (width < 0) {
        out[0] = 0;
        return;
    }
    if (modal_text_width(s) <= width) {
        snprintf(out, cap, "%s", s);
        return;
    }
    for (max = n; max-- > 0;) {
        rr_netui_tail(s, max, out, cap);
        if (modal_text_width(out) <= width) {
            return;
        }
    }
    out[0] = 0;
}

/* ---- drawing ----------------------------------------------------------------------------- */

static void draw_a(const Dialog *d, void *saved)
{
    static const char *const label[2] = { "Local network", "Online server" };
    static const char *const sub[2] = { "Players on the same Wi-Fi or network",
                                        "Play over the internet through a relay server" };
    int i;
    modal_page(saved, &d->p, "Multiplayer");
    for (i = 0; i < 2; i++) {
        Box b = d->row[i];
        int sel = d->choice == i;
        Box t = { b.l + 12, b.t + 2, b.r - 10, b.t + 28 };
        Box s = { b.l + 12, b.t + 28, b.r - 10, b.t + 78 };
        gdi_ui_shade(b.l, b.t, b.r, b.b, sel ? 90 : 60);
        if (sel) {
            modal_arrow(d->p.l + 6, (b.t + b.b) / 2);
        }
        gdi_ui_face(UI_BOLD);
        modal_text(&t, label[i], sel ? COL_SEL : COL_TEXT, DT_LEFT_LINE);
        gdi_ui_face(UI_BODY);
        modal_text(&s, sub[i], sel ? COL_TEXT : COL_DIM, DT_BODY); /* wraps when the font needs it */
    }
    modal_button(&d->btn[0], "Back", d->choice == 2);
}

/* One field: label above a dark box, the value in it (its end when it is long), a hint when empty. */
static void field_row(const Box *row, const char *label, const char *value, const char *hint, int sel)
{
    Box l = { row->l, row->t - 28, row->r, row->t };
    Box f = { row->l + 10, row->t, row->r - 10, row->b };
    char shown[320];
    if (sel) {
        modal_arrow(row->l - 16, (row->t + row->b) / 2);
    }
    gdi_ui_face(UI_BOLD);
    modal_text(&l, label, sel ? COL_SEL : COL_TEXT, DT_LEFT_LINE);
    gdi_ui_face(UI_BODY);
    gdi_ui_shade(row->l, row->t, row->r, row->b, sel ? 110 : 70);
    if (value[0]) {
        fit_tail(value, f.r - f.l, shown, sizeof shown);
        modal_text(&f, shown, sel ? COL_SEL : COL_TEXT, DT_LEFT_LINE);
    } else {
        modal_text(&f, hint, COL_DIM, DT_LEFT_LINE);
    }
}

static void draw_b(const Dialog *d, void *saved)
{
    char dots[PASSWORD_MAX + 2];
    size_t i, n = 0;
    int can = rr_netui_connectable(g_server, g_name);
    modal_page(saved, &d->p, "Online server");
    field_row(&d->row[0], "Server", g_server, "Default port 7995", d->field == F_SERVER);
    for (i = 0; g_password[i]; i++) {
        if (((unsigned char)g_password[i] & 0xc0u) != 0x80u) {
            n++; /* one dot per character */
        }
    }
    for (i = 0; i < n && i <= PASSWORD_MAX; i++) {
        dots[i] = '*';
    }
    dots[n <= PASSWORD_MAX ? n : PASSWORD_MAX + 1] = 0;
    field_row(&d->row[1], "Password", dots, "May be empty", d->field == F_PASSWORD);
    field_row(&d->row[2], "Your name", g_name, "1 to 32 characters", d->field == F_NAME);
    gdi_ui_face(UI_BOLD);
    if (d->field == F_CONNECT) {
        modal_arrow((d->btn[0].l + d->btn[0].r - modal_text_width("Connect")) / 2 - 20,
                    (d->btn[0].t + d->btn[0].b) / 2);
    }
    modal_text(&d->btn[0], "Connect", !can ? COL_DIM : d->field == F_CONNECT ? COL_SEL : COL_TEXT, DT_CENTER_LINE);
    gdi_ui_face(UI_BODY);
    modal_button(&d->btn[1], "Back", d->field == F_BACK);
}

/* "Connecting to <server>...": drawn over the page B, with the Cancel button where Connect is. */
static void draw_connecting(const Box *p, void *saved, const char *server, const Box *cancel)
{
    char line[400], tail[320];
    Box body = { p->l + 16, p->t + 100, p->r - 16, p->t + 132 };
    int width = body.r - body.l;
    modal_page(saved, p, "Online server");
    snprintf(line, sizeof line, "Connecting to %s...", server);
    if (modal_text_width(line) > width) {
        fit_tail(server, width - modal_text_width("Connecting to ") - modal_text_width("..."), tail, sizeof tail);
        snprintf(line, sizeof line, "Connecting to %s...", tail);
        if (modal_text_width(line) > width) {
            snprintf(line, sizeof line, "Connecting...");
        }
    }
    modal_text(&body, line, COL_TEXT, DT_CENTER_LINE);
    modal_button(cancel, "Cancel", 1);
}

/* A failed attempt: the transport's message in the middle, OK at the bottom. */
static void draw_fail(const Dialog *d, void *saved)
{
    Box body = { d->p.l + 16, d->p.t + 100, d->p.r - 16, d->p.t + 232 };
    modal_page(saved, &d->p, "Online server");
    modal_text(&body, d->msg, COL_TEXT, DT_BODY | 0x1u); /* word-wrapped, each line centred, at the top */
    modal_button(&d->btn[0], "OK", 1);
}

static void header_text(const Dialog *d, const RrNetStatus *st, char *out, size_t cap)
{
    const char *name = g_name[0] ? g_name : "Player";
    char rest[128], head[80];
    int width = (d->p.r - 16) - (d->p.l + 16);
    if (d->connected) {
        if (st->ping_ms >= 0) {
            snprintf(rest, sizeof rest, "  -  %d online  -  %d ms", st->online, st->ping_ms);
        } else {
            snprintf(rest, sizeof rest, "  -  %d online  -  -- ms", st->online);
        }
    } else {
        snprintf(rest, sizeof rest, "  -  %s", st->message[0] ? st->message : "Not connected");
    }
    fit_front(name, width - modal_text_width(rest), head, sizeof head);
    snprintf(out, cap, "%s%s", head, rest);
}

static void draw_c(const Dialog *d, void *saved)
{
    RrNetStatus st;
    char head[256], nm[64], known[64];
    int i, other = 0;
    int sx, namew;
    rr_net_status(&st);
    modal_page(saved, &d->p, "Players online");
    header_text(d, &st, head, sizeof head); /* measured in the page's body font */
    {
        Box h = { d->p.l + 16, d->p.t + 48, d->p.r - 16, d->p.t + 76 };
        gdi_ui_shade(h.l - 8, h.t, h.r + 8, h.b, 40);
        modal_text(&h, head, d->connected ? COL_TEXT : COL_SEL, DT_LEFT_LINE);
    }
    gdi_ui_shade(d->list.l, d->list.t, d->list.r, d->list.b, 110);
    gdi_ui_face(UI_BODY);
    /* the status column is as wide as its longest text; the names get what is left */
    sx = d->list.r - 8 - modal_text_width("Looking for a game");
    if (sx < d->list.l + 90) {
        sx = d->list.l + 90;
    }
    namew = sx - 8 - (d->list.l + 24);
    for (i = 0; i < d->nplayers; i++) {
        if (!(d->mine && d->players[i].ip == d->mine)) {
            other++;
        }
    }
    if (d->nplayers == 0) {
        modal_text(&d->list, "Nobody else is online yet", COL_DIM, DT_CENTER_LINE);
    }
    for (i = 0; i < ROWS && d->top + i < d->nplayers; i++) {
        int row = d->top + i;
        const RrNetPlayer *pl = &d->players[row];
        Box b = { d->list.l + 24, d->list.t + i * ROW_H, sx - 8, d->list.t + (i + 1) * ROW_H };
        Box sb = { sx, d->list.t + i * ROW_H, d->list.r - 8, d->list.t + (i + 1) * ROW_H };
        int sel = pl->ip == d->sel;
        int isme = d->mine != 0 && pl->ip == d->mine;
        if (isme) {
            fit_front(pl->name, namew - modal_text_width(" (you)"), known, sizeof known);
            snprintf(nm, sizeof nm, "%s (you)", known);
        } else {
            fit_front(pl->name, namew, nm, sizeof nm);
        }
        if (sel) {
            modal_arrow(d->list.l + 6, (b.t + b.b) / 2);
        }
        modal_text(&b, nm, sel ? COL_SEL : COL_TEXT, DT_LEFT_LINE);
        modal_text(&sb, rr_netui_state_text(pl->state), sel ? COL_SEL : COL_DIM, DT_LEFT_LINE);
    }
    if (other == 0 && d->nplayers > 0) {
        Box free = { d->list.l + 24, d->list.t + (d->nplayers < ROWS ? d->nplayers : ROWS) * ROW_H, d->list.r - 16,
                     d->list.b };
        modal_text(&free, "Nobody else is online yet", COL_DIM, DT_CENTER_LINE);
    }
    if (d->nplayers > ROWS) {
        int track = d->list.b - d->list.t;
        Box bar = { d->list.r - 6, d->list.t + track * d->top / d->nplayers, d->list.r,
                    d->list.t + track * (d->top + ROWS) / d->nplayers };
        modal_fill(&bar, COL_DIM);
    }
    {
        Box help = { d->p.l + 16, d->list.b + 4, d->p.r - 16, d->list.b + 28 };
        modal_text(&help, "Continue, then host a game or join one from the list.", COL_DIM, DT_LEFT_LINE);
    }
    gdi_ui_face(UI_BOLD);
    if (d->connected) {
        modal_arrow((d->btn[0].l + d->btn[0].r - modal_text_width("Continue")) / 2 - 20,
                    (d->btn[0].t + d->btn[0].b) / 2);
    }
    modal_text(&d->btn[0], "Continue", !d->connected ? COL_DIM : COL_SEL, DT_CENTER_LINE);
    gdi_ui_face(UI_BODY);
    modal_button(&d->btn[1], "Disconnect", 0);
}

/* ---- the player list ---------------------------------------------------------------------- */

/* Rebuilds the list from the transport (which keeps it alive) in the shown order; the selection
 * (an address, or the name when the address changed after a reconnect) and the first visible row
 * stay where they were. */
static void players_update(Dialog *d)
{
    RrNetStatus st;
    int n;
    int i;
    n = rr_net_players(d->players, PLAYERS_MAX);
    d->nplayers = n < 0 ? 0 : n > PLAYERS_MAX ? PLAYERS_MAX : n;
    rr_netui_sort_players(d->players, d->nplayers);
    rr_net_status(&st);
    d->connected = st.state == 2;
    d->mine = d->connected ? st.ip : 0;
    if (d->sel) {
        int found = 0;
        for (i = 0; i < d->nplayers; i++) {
            if (d->players[i].ip == d->sel) {
                found = 1;
                break;
            }
        }
        if (!found && d->sel_name[0]) {
            for (i = 0; i < d->nplayers; i++) {
                if (strcmp(d->players[i].name, d->sel_name) == 0) {
                    d->sel = d->players[i].ip;
                    found = 1;
                    break;
                }
            }
        }
        (void)found;
    }
    if (d->top > d->nplayers - ROWS) {
        d->top = d->nplayers - ROWS;
    }
    if (d->top < 0) {
        d->top = 0;
    }
}

static int player_row(const Dialog *d)
{
    int i;
    for (i = 0; i < d->nplayers; i++) {
        if (d->players[i].ip == d->sel) {
            return i;
        }
    }
    return -1;
}

static void select_player(Dialog *d, int row)
{
    if (d->nplayers == 0) {
        return;
    }
    if (row < 0) {
        row = 0;
    }
    if (row >= d->nplayers) {
        row = d->nplayers - 1;
    }
    d->sel = d->players[row].ip;
    snprintf(d->sel_name, sizeof d->sel_name, "%s", d->players[row].name);
    if (row < d->top) {
        d->top = row;
    }
    if (row >= d->top + ROWS) {
        d->top = row - ROWS + 1;
    }
}

/* ---- input and the pages ------------------------------------------------------------------ */

/* One input step, or 0 after ms milliseconds without one (ms 0: wait for input). */
static int wait_input(In *in, int typing, uint32_t ms)
{
    uint32_t t0 = netui_ms();
    for (;;) {
        if (modal_next_input(in, typing)) {
            return 1;
        }
        if (ms && (uint32_t)(netui_ms() - t0) >= ms) {
            return 0;
        }
    }
}

static void failed(Dialog *d, const char *why)
{
    rr_net_stop();
    snprintf(d->msg, sizeof d->msg, "%s", why && why[0] ? why : "Could not connect");
    d->page = PAGE_FAIL;
    d->field = F_CONNECT;
    if (strstr(d->msg, "password")) {
        d->field = F_PASSWORD; /* the player has to change it */
    } else if (strstr(d->msg, "name")) {
        d->field = F_NAME;
    }
    hle_log("net: %s", d->msg);
}

static void back_to_b(Dialog *d)
{
    d->page = PAGE_B;
    d->field = F_CONNECT;
    d->msg[0] = 0;
}

/* The player closed the window while the chooser was open: ask the game to close, and watch the
 * clock as user32.c's pump_platform does for the game's own loop (it is inside a port dialog now). */
static void close_window(void)
{
    rr_modal_close_requested();
    modal_close_watch();
}

int rr_net_choose(void)
{
    Dialog d;
    int result = 0, end = 0, released;
    void *saved;
    uint32_t start;

    if (getenv("RR_NET") != NULL) {
        /* scripted runs: the weak chooser in wsock32.c does exactly what it always did */
        return rr_wsock32_env_choose();
    }
    if (!rr_modal_available()) {
        /* no window and no test script to click in: nobody could answer a dialog */
        return rr_wsock32_env_choose();
    }
    released = hle_block_depth() > 0; /* wsock32.c: hle_wait_begin() before the call */
    if (released) {
        hle_wait_end(); /* take the guest lock for the dialog, as modal.h has it */
    }
    rr_dbg_dialog_enter();
    settings_load();
    memset(&d, 0, sizeof d);
    saved = gdi_ui_begin();
    modal_pad_begin();
    d.page = PAGE_A;
    d.choice = g_last ? 1 : 0;

    while (!end) {
        In in;
        if (d.page == PAGE_A) {
            dialog_layout(&d);
            draw_a(&d, saved);
            (void)wait_input(&in, 0, 0);
            if (in.kind == IN_QUIT) {
                close_window();
                end = 1;
                continue;
            }
            if (in.kind == IN_UP || in.kind == IN_LEFT || (in.kind == IN_WHEEL && in.ch > 0)) {
                d.choice = (d.choice + 3 - 1) % 3;
            } else if (in.kind == IN_DOWN || in.kind == IN_RIGHT || (in.kind == IN_WHEEL && in.ch < 0)) {
                d.choice = (d.choice + 1) % 3;
            } else if (in.kind == IN_CLICK) {
                if (modal_inside(&d.row[0], in.x, in.y)) {
                    d.choice = 0;
                    in.kind = IN_OK;
                } else if (modal_inside(&d.row[1], in.x, in.y)) {
                    d.choice = 1;
                    in.kind = IN_OK;
                } else if (modal_inside(&d.btn[0], in.x, in.y)) {
                    d.choice = 2;
                    in.kind = IN_OK;
                }
            }
            if (in.kind == IN_CANCEL || (in.kind == IN_OK && d.choice == 2)) {
                end = 1;
                continue;
            }
            if (in.kind != IN_OK) {
                continue;
            }
            g_last = d.choice == 0 ? 0 : 1;
            if (d.choice == 0) {
                rr_netui_trim(g_name);
                if (!rr_netui_valid_name(g_name)) {
                    snprintf(g_name, sizeof g_name, "Player"); /* whatever was left of the online name */
                }
                settings_save();
                hle_log("net: local network as %s", g_name);
                rr_net_start(RR_NET_LAN, NULL, NULL, g_name);
                if (rr_net_mode() != RR_NET_OFF) {
                    result = 1;
                    end = 1;
                }
                continue;
            }
            d.page = PAGE_B;
            d.field = rr_netui_connectable(g_server, g_name) ? F_CONNECT : F_SERVER;
            if (d.field == F_SERVER) {
                rr_video_text_input(1);
            }
        } else if (d.page == PAGE_B) {
            char *text = field_text(&d);
            dialog_layout(&d);
            draw_b(&d, saved);
            rr_video_typed(d.field == F_PASSWORD ? "********" : text); /* never the password itself */
            (void)wait_input(&in, 1, 0);
            if (in.kind == IN_QUIT) {
                close_window();
                end = 1;
                continue;
            }
            if (in.kind == IN_CHAR) {
                if (text) {
                    size_t max = d.field == F_SERVER ? SERVER_MAX : d.field == F_PASSWORD ? PASSWORD_MAX : NAME_MAX;
                    rr_netui_type(text, max, in.ch);
                }
                continue;
            }
            if (in.kind == IN_UP || in.kind == IN_LEFT) {
                d.field = (d.field + F_COUNT - 1) % F_COUNT;
                continue;
            }
            if (in.kind == IN_DOWN || in.kind == IN_RIGHT) {
                d.field = (d.field + 1) % F_COUNT;
                continue;
            }
            if (in.kind == IN_CLICK) {
                int i;
                for (i = 0; i < 3; i++) {
                    if (modal_inside(&d.row[i], in.x, in.y)) {
                        d.field = i;
                        rr_video_text_input(1); /* the player may have closed the on-screen keyboard */
                    }
                }
                if (modal_inside(&d.btn[0], in.x, in.y)) {
                    d.field = F_CONNECT;
                    in.kind = IN_OK;
                } else if (modal_inside(&d.btn[1], in.x, in.y)) {
                    in.kind = IN_CANCEL;
                }
            }
            if (in.kind == IN_CANCEL || (in.kind == IN_OK && d.field == F_BACK)) {
                d.page = PAGE_A;
                d.choice = g_last ? 1 : 0;
                rr_video_text_input(0);
                rr_video_typed(NULL);
                continue;
            }
            if (in.kind == IN_OK && (d.field == F_SERVER || d.field == F_PASSWORD || d.field == F_NAME)) {
                d.field = F_CONNECT; /* Enter in a field goes on to Connect; disabled when not connectable */
            }
            if (in.kind == IN_OK && d.field == F_CONNECT) {
                int done = 0;
                Box cancel;
                if (!rr_netui_connectable(g_server, g_name)) {
                    continue; /* Connect is disabled */
                }
                rr_netui_trim(g_server);
                rr_netui_trim(g_name);
                /* the password is used exactly as typed: a secret is not a name to tidy up */
                settings_save();
                hle_log("net: connecting to %s as %s", g_server, g_name); /* never the password */
                rr_video_text_input(0);
                rr_video_typed(NULL);
                dialog_layout(&d);
                cancel = d.btn[0]; /* Cancel takes the place of Connect */
                rr_net_start(RR_NET_RELAY, g_server, g_password[0] ? g_password : NULL, g_name);
                start = netui_ms();
                while (!done) {
                    RrNetStatus st;
                    draw_connecting(&d.p, saved, g_server, &cancel);
                    rr_net_status(&st);
                    if (st.state == 2) {
                        done = 1;
                    } else if (st.state == 3) {
                        failed(&d, st.message);
                        done = 2;
                    } else if (st.state == 0) {
                        failed(&d, "Could not start the connection");
                        done = 2;
                    } else if ((uint32_t)(netui_ms() - start) >= CONNECT_TIMEOUT_MS) {
                        failed(&d, "The server does not answer");
                        done = 2;
                    } else if (wait_input(&in, 0, POLL_MS)) {
                        if (in.kind == IN_QUIT) {
                            close_window();
                            rr_net_stop();
                            end = 1;
                            done = 3;
                        } else if (in.kind == IN_CANCEL
                                   || (in.kind == IN_CLICK && modal_inside(&cancel, in.x, in.y))) {
                            rr_net_stop();
                            done = 3;
                        }
                    }
                }
                if (end) {
                    continue; /* the window was closed */
                }
                if (done == 3) {
                    back_to_b(&d); /* Cancel: the form is still there */
                    continue;
                }
                if (done == 2) {
                    continue; /* failed(): the message is on the failure page */
                }
                d.page = PAGE_C;
                d.sel = 0;
                d.sel_name[0] = 0;
                d.top = 0;
                d.msg[0] = 0;
                rr_net_refresh_players();
            }
        } else if (d.page == PAGE_C) {
            players_update(&d);
            if (d.connected && d.sel == 0 && d.nplayers > 0) {
                d.sel = d.players[0].ip;
                snprintf(d.sel_name, sizeof d.sel_name, "%s", d.players[0].name);
            }
            dialog_layout(&d);
            draw_c(&d, saved);
            rr_net_refresh_players(); /* every call keeps the list coming for the next 10 s */
            if (!wait_input(&in, 0, POLL_MS)) {
                continue; /* re-poll the list and the status: the page keeps itself up to date */
            }
            if (in.kind == IN_QUIT) {
                close_window();
                end = 1;
                continue;
            }
            if (in.kind == IN_UP || in.kind == IN_LEFT || (in.kind == IN_WHEEL && in.ch > 0)) {
                int r = player_row(&d);
                select_player(&d, r < 0 ? d.nplayers - 1 : r - 1);
            } else if (in.kind == IN_DOWN || in.kind == IN_RIGHT || (in.kind == IN_WHEEL && in.ch < 0)) {
                int r = player_row(&d);
                select_player(&d, r < 0 ? 0 : r + 1);
            } else if (in.kind == IN_CLICK) {
                if (modal_inside(&d.btn[0], in.x, in.y) && d.connected) {
                    in.kind = IN_OK;
                } else if (modal_inside(&d.btn[1], in.x, in.y)) {
                    in.kind = IN_CANCEL;
                } else if (modal_inside(&d.list, in.x, in.y)) {
                    int row = d.top + (in.y - d.list.t) / ROW_H;
                    if (row < d.nplayers) {
                        select_player(&d, row);
                    }
                }
            }
            if (in.kind == IN_OK && d.connected) {
                result = 1;
                end = 1;
            } else if (in.kind == IN_CANCEL) {
                rr_net_stop();
                back_to_b(&d);
            }
        } else {
            /* PAGE_FAIL: the message stays until OK (or Cancel / Enter / a click on OK) */
            dialog_layout(&d);
            draw_fail(&d, saved);
            (void)wait_input(&in, 0, 0);
            if (in.kind == IN_QUIT) {
                close_window();
                end = 1;
                continue;
            }
            if (in.kind == IN_OK || in.kind == IN_CANCEL
                || (in.kind == IN_CLICK && modal_inside(&d.btn[0], in.x, in.y))) {
                d.page = PAGE_B;
                d.msg[0] = 0;
                if (d.field != F_CONNECT && d.field != F_BACK) {
                    rr_video_text_input(1);
                }
            }
        }
    }
    rr_video_text_input(0);
    rr_video_typed(NULL);
    if (!result) {
        rr_net_stop(); /* nothing must stay connected when the chooser is left without a session */
    }
    gdi_ui_end(saved);
    rr_modal_finished();
    rr_dbg_dialog_leave();
    if (released) {
        hle_wait_begin(); /* the caller (wsock32.c) expects the guest lock released around the call */
    }
    return result;
}
