/* Multiplayer dialogs: the port's own pages for the game's "TCP/IP" entry of Mano-a-Mano, in place of the
 * weak scripted chooser in wsock32.c and of the game's own list of games.
 *
 * Where the game calls them:
 *   Host > TCP/IP   WSAStartup -> rr_net_choose(): the connection, then "Host a game" with the next steps.
 *   Join > TCP/IP   WSAStartup -> rr_net_choose(): the connection only; then the game opens its list of games
 *                   (DialogBoxParamA, template 100) -> rr_net_join_dialog(): "Join a game".
 * The game calls WSAStartup every time the player picks TCP/IP, so both ways come back here each time and the
 * server can be changed there ("Change server").
 *
 * The lock: WSAStartup calls the chooser with the guest lock RELEASED (wsock32.c: hle_wait_begin();
 * ok = rr_net_choose(); hle_wait_end(); see also api.h: hle_block_depth() > 0 means released). The dialog
 * functions (modal.c's drawing and modal_next_input, gdi_ui_begin, gdi_screen_present) need it held, so
 * rr_net_choose() takes it for the whole dialog and gives it back before it returns. modal_next_input
 * releases it for 10 ms out of every wait, so other guest threads still run while a page waits for input.
 *
 * The pure parts (text editing, validation, the list of games, settings encoding) are rr_netui_* in net_ui.c.
 *
 * Leaving without a connection: WSAStartup fails with WSASYSNOTREADY 10091 (wsock32.c) and the game stays in
 * its own menu; its error box is skipped, the player just went back. */
#include "api.h"
#include "modal.h"
#include "modal_internal.h"
#include "../platform/debug_console.h"
#include "net_dialog.h"
#include "net_filter.h"
#include "../platform/net.h"
#include "../platform/os.h"
#include "../platform/video.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* The game's own data */
#define G_IS_HOST 0x0061805au       /* byte: Host was picked (0x440a70), else Join (0x442960) */
#define G_OWN_NAME 0x00612880u      /* gethostname's answer, 80 bytes (0x457180) */
#define G_OWN_ADDR_KIND 0x005ca7f4u /* the kind of network the own address was looked up for; 0 = look up again */
#define G_JOINED 0x00618020u        /* the announcement of the game to join (0x42c8c0) */
#define G_STRINGS 0x005cd49cu       /* -> table of the game's texts */
#define S_STATUS 409                /* 409..411: what a game is doing (0x42de30, column 5) */

static uint32_t netui_ms(void)
{
    return (uint32_t)(os_mono_ns() / 1000000ull);
}

/* ---- the dialog's state ------------------------------------------------------------------- */

typedef enum { PAGE_KIND, PAGE_SERVER, PAGE_READY, PAGE_GAMES, PAGE_CODE, PAGE_FAIL } Page;
#define F_SERVER 0
#define F_PASSWORD 1
#define F_NAME 2
#define F_CONNECT 3
#define F_BACK 4
#define F_COUNT 5

#define NAME_MAX 32      /* bytes, as the relay takes (relay/PROTOCOL.md) */
#define SERVER_MAX 255   /* bytes; net.c takes up to 255 */
#define PASSWORD_MAX 127 /* bytes; net_relay.c keeps 127 */

/* The public relay, used while the player has not entered another server. */
#define DEFAULT_SERVER "rashrelay.drifty.win"

/* The buttons of PAGE_READY and PAGE_GAMES. B_LOBBY only on a server: private game or public ones. */
#define B_GO 0
#define B_LOBBY 1
#define B_SERVER 2
#define B_BACK 3

#define CONNECT_TIMEOUT_MS 15000u
#define POLL_MS 50
#define PLAYERS_MAX 64
#define ROWS 7
#define ANNOUNCE_PORT 6995

/* The last choices, in the settings file with the other port options (port_options.txt in the save
 * folder: the app's private files/saves on Android). The password is kept there too and nowhere else:
 * never in a log line, never on screen, never in the typed banner, never on the clipboard. */
static char g_server[SERVER_MAX + 1] = ""; /* empty: DEFAULT_SERVER */
static char g_password[PASSWORD_MAX + 1] = "";
static char g_name[NAME_MAX + 1] = "Player";
static int g_last; /* 0 local network, 1 online server */
static int g_loaded;
static int g_own_lobby; /* the private lobby was opened here as the host, not joined with a friend's code */

typedef struct {
    Page page;
    int host;    /* the player picked Host, not Join */
    int choice;  /* PAGE_KIND: 0 local network, 1 online server, 2 Back; READY and GAMES: B_*; CODE: the button */
    int field;   /* PAGE_SERVER: F_*; Pass Paste and Clear */
    int at_tool; /* PAGE_SERVER: -1 = the field, else the tool (Paste, Clear) with the arrow on it */
    Box p;
    Box row[3];  /* PAGE_KIND: the two choices; PAGE_SERVER: the three fields */
    Box tool[2]; /* PAGE_SERVER: Paste and Clear of the selected field */
    Box btn[4];
    char code[RR_NET_CODE_LEN + 1]; /* PAGE_CODE: what is being typed */
    int copied; /* PAGE_READY: the new code is on the clipboard */
    Box list;
    char msg[160]; /* the message of a failed connection, on page FAIL until OK */
    int fd;        /* PAGE_GAMES: receives the announcements; -1 = not open */
    RrNetGame games[RR_NET_GAMES_MAX];
    int ngames;
    uint32_t sel;  /* PAGE_GAMES: the chosen game's host address (0 = none) */
    int top;       /* PAGE_GAMES: first visible row */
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

static size_t field_max(const Dialog *d)
{
    return d->field == F_SERVER ? SERVER_MAX : d->field == F_PASSWORD ? PASSWORD_MAX : NAME_MAX;
}

static const char *server(void)
{
    return g_server[0] ? g_server : DEFAULT_SERVER;
}

/* Connected to a server, or playing on the local network. */
static int online(void)
{
    RrNetStatus st;
    if (rr_net_mode() == RR_NET_LAN) {
        return 1;
    }
    rr_net_status(&st);
    return rr_net_mode() == RR_NET_RELAY && st.state == 2;
}

/* The private lobby we are in, or NULL in the public one (and on the local network). */
static const char *lobby(int *state)
{
    static RrNetStatus st;
    rr_net_status(&st);
    if (state) {
        *state = st.lobby_state;
    }
    return rr_net_mode() == RR_NET_RELAY && st.lobby[0] ? st.lobby : NULL;
}

/* 1 when the lobby is settled: a private game must not be opened before the server has it. */
static int lobby_ready(void)
{
    int state;
    return rr_net_mode() != RR_NET_RELAY || ((void)lobby(&state), state == 0);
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
    /* two players who never chose a name should not both be "Player" */
    snprintf(g_name, sizeof g_name, "Player%u", (unsigned)(os_mono_ns() / 1000u % 900u + 100u));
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
    int h, i;
    switch (d->page) {
    case PAGE_KIND: h = 60 + 2 * 84 + 12 + BUTTON_H + 14; break;
    case PAGE_READY: h = 88 + 186 + BUTTON_H + 14; break;
    case PAGE_GAMES: h = 80 + ROWS * ROW_H + 58 + BUTTON_H + 4; break;
    default: h = 60 + 3 * 60 + 8 + BUTTON_H + 14; break;
    }
    i = d->page == PAGE_READY || d->page == PAGE_GAMES ? 600 : 440; /* four buttons */
    d->p.l = (sw - i) / 2;
    d->p.r = d->p.l + i;
    d->p.t = (sh - h) / 2;
    d->p.b = d->p.t + h;
    if (d->page == PAGE_KIND) {
        for (i = 0; i < 2; i++) {
            d->row[i].l = d->p.l + 24;
            d->row[i].r = d->p.r - 16;
            d->row[i].t = d->p.t + 60 + i * 84;
            d->row[i].b = d->row[i].t + 78;
        }
        modal_layout_buttons(&d->p, 1, d->btn);
    } else if (d->page == PAGE_SERVER) {
        for (i = 0; i < 3; i++) {
            d->row[i].l = d->p.l + 16;
            d->row[i].r = d->p.r - 16;
            d->row[i].t = d->p.t + 56 + i * 60 + 30;
            d->row[i].b = d->row[i].t + 28;
        }
        for (i = 0; i < 2 && d->field <= F_NAME; i++) {
            d->tool[i].r = d->p.r - 16 - (1 - i) * 84;
            d->tool[i].l = d->tool[i].r - 80;
            d->tool[i].b = d->row[d->field].t - 1;
            d->tool[i].t = d->tool[i].b - 28;
        }
        modal_layout_buttons(&d->p, 2, d->btn);
    } else if (d->page == PAGE_GAMES || d->page == PAGE_READY) {
        d->list.l = d->p.l + 16;
        d->list.r = d->p.r - 16;
        d->list.t = d->p.t + 80;
        d->list.b = d->list.t + ROWS * ROW_H;
        if (rr_net_mode() == RR_NET_RELAY) {
            modal_layout_buttons(&d->p, 4, d->btn);
        } else { /* no private games on the local network */
            modal_layout_buttons(&d->p, 3, d->btn);
            d->btn[B_BACK] = d->btn[2];
            d->btn[B_SERVER] = d->btn[1];
            memset(&d->btn[B_LOBBY], 0, sizeof d->btn[B_LOBBY]);
        }
    } else if (d->page == PAGE_CODE) {
        d->row[0].l = d->p.l + 16;
        d->row[0].r = d->p.r - 16;
        d->row[0].t = d->p.t + 100;
        d->row[0].b = d->row[0].t + 34;
        modal_layout_buttons(&d->p, 3, d->btn);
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

static const char *title_of(const Dialog *d)
{
    return d->host ? "Host a game" : "Join a game";
}

static void draw_kind(const Dialog *d, void *saved)
{
    static const char *const label[2] = { "Local network", "Online server" };
    static const char *const sub[2] = { "Everybody is on the same Wi-Fi or network",
                                        "Over the internet, with everybody on the same server" };
    int i;
    modal_page(saved, &d->p, title_of(d));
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
    gdi_ui_shade(row->l, row->t, row->r, row->b, sel ? 130 : 70);
    if (value[0]) {
        fit_tail(value, f.r - f.l - 12, shown, sizeof shown - 1);
        if (sel) {
            strcat(shown, "_");
        }
        modal_text(&f, shown, sel ? COL_SEL : COL_TEXT, DT_LEFT_LINE);
    } else {
        modal_text(&f, hint, COL_DIM, DT_LEFT_LINE);
    }
}

/* A button that may be of no use at the moment. */
static void button(const Box *b, const char *label, int selected, int usable)
{
    if (usable) {
        modal_button(b, label, selected);
        return;
    }
    gdi_ui_face(UI_BOLD);
    modal_text(b, label, COL_DIM, DT_CENTER_LINE);
    gdi_ui_face(UI_BODY);
}

static void draw_server(const Dialog *d, void *saved)
{
    char dots[PASSWORD_MAX + 2];
    size_t i, n = 0;
    modal_page(saved, &d->p, "Online server");
    field_row(&d->row[0], "Server address", g_server, DEFAULT_SERVER, d->field == F_SERVER && d->at_tool < 0);
    for (i = 0; g_password[i]; i++) {
        if (((unsigned char)g_password[i] & 0xc0u) != 0x80u) {
            n++; /* one dot per character */
        }
    }
    memset(dots, '*', n);
    dots[n] = 0;
    field_row(&d->row[1], "Password", dots, "Leave empty if the server has none", d->field == F_PASSWORD && d->at_tool < 0);
    field_row(&d->row[2], "Your name", g_name, "What the others see", d->field == F_NAME && d->at_tool < 0);
    if (d->field <= F_NAME) {
        static const char *const label[2] = { "Paste", "Clear" };
        for (i = 0; i < 2; i++) {
            const Box *b = &d->tool[i];
            int sel = d->at_tool == (int)i;
            gdi_ui_shade(b->l, b->t + 2, b->r, b->b - 2, sel ? 130 : 110);
            if (sel) {
                modal_arrow(b->l - 16, (b->t + b->b) / 2); /* as the buttons of the other pages */
            }
            modal_text(b, label[i], sel ? COL_SEL : COL_TEXT, DT_CENTER_LINE);
        }
    }
    button(&d->btn[0], "Connect", d->field == F_CONNECT, rr_netui_connectable(server(), g_name));
    modal_button(&d->btn[1], "Back", d->field == F_BACK);
}

/* "Connecting to <server>...", with a Cancel button. */
static void draw_connecting(const Box *p, void *saved, const char *address, const Box *cancel)
{
    char line[400], tail[320];
    Box body = { p->l + 16, p->t + 100, p->r - 16, p->t + 132 };
    int width = body.r - body.l;
    modal_page(saved, p, "Online server");
    snprintf(line, sizeof line, "Connecting to %s...", address);
    if (modal_text_width(line) > width) {
        fit_tail(address, width - modal_text_width("Connecting to ") - modal_text_width("..."), tail, sizeof tail);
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

/* The line under the title: where the player is connected to, or what went wrong. */
static void draw_where(const Dialog *d)
{
    RrNetStatus st;
    char line[400], rest[96], head[320];
    const char *code = lobby(NULL);
    Box h = { d->p.l + 16, d->p.t + 48, d->p.r - 16, d->p.t + 76 };
    int ok = online();
    rr_net_status(&st);
    if (rr_net_mode() == RR_NET_LAN) {
        snprintf(line, sizeof line, "Local network");
    } else if (ok) {
        if (code) {
            snprintf(rest, sizeof rest, "  -  private game %s", code);
        } else if (st.ping_ms >= 0) {
            snprintf(rest, sizeof rest, "  -  %d online  -  %d ms", st.online, st.ping_ms);
        } else {
            snprintf(rest, sizeof rest, "  -  %d online", st.online);
        }
        fit_front(server(), h.r - h.l - modal_text_width(rest), head, sizeof head);
        snprintf(line, sizeof line, "%s%s", head, rest);
    } else {
        snprintf(line, sizeof line, "%s", st.message[0] ? st.message : "Not connected");
    }
    gdi_ui_shade(h.l - 8, h.t, h.r + 8, h.b, 40);
    modal_text(&h, line, ok ? COL_TEXT : COL_SEL, DT_LEFT_LINE);
}

static void draw_ready(const Dialog *d, void *saved)
{
    char text[600], who[200];
    int state = 0;
    const char *code = lobby(&state);
    Box head = { d->p.l + 16, d->p.t + 84, d->p.r - 16, d->p.t + 112 };
    Box body = { d->p.l + 16, d->p.t + 116, d->p.r - 16, d->p.t + 88 + 186 };
    modal_page(saved, &d->p, title_of(d));
    draw_where(d);
    if (code && state == 2) {
        snprintf(text, sizeof text, "This server is too old for private games");
    } else if (code) {
        snprintf(text, sizeof text, "Private game, code %s%s", code,
                 state ? " ..." : d->copied ? "  (copied, send it to your friends)" : "");
    } else {
        snprintf(text, sizeof text, "%s", rr_net_mode() == RR_NET_LAN ? "Everybody on this network can join"
                                                                     : "Public game: everybody on this server can join");
    }
    gdi_ui_face(UI_BOLD);
    modal_text(&head, text, code ? COL_SEL : COL_TEXT, DT_LEFT_LINE);
    gdi_ui_face(UI_BODY);
    if (code) {
        snprintf(who, sizeof who, "Your friends choose Join, press Enter code and type %s.", code);
    } else {
        snprintf(who, sizeof who, "The others choose Join and pick \"%s\".", g_name);
    }
    snprintf(text, sizeof text,
             "1. Press Host, then choose level, cars and character. \"Settings\" changes them later.\n"
             "2. %s\n"
             "3. When they are in, open the Bulletin Board and pick a race. It starts for everybody.",
             who);
    modal_text(&body, text, COL_TEXT, DT_BODY);
    button(&d->btn[B_GO], "Host", d->choice == B_GO, online() && lobby_ready());
    if (rr_net_mode() == RR_NET_RELAY) {
        modal_button(&d->btn[B_LOBBY], code ? "Make public" : "Make private", d->choice == B_LOBBY);
    }
    modal_button(&d->btn[B_SERVER], "Change server", d->choice == B_SERVER);
    modal_button(&d->btn[B_BACK], "Back", d->choice == B_BACK);
}

static const RrNetGame *chosen_game(const Dialog *d)
{
    int i;
    for (i = 0; i < d->ngames; i++) {
        if (d->games[i].ip == d->sel) {
            return &d->games[i];
        }
    }
    return NULL;
}

static int joinable(const Dialog *d)
{
    const RrNetGame *g = chosen_game(d);
    return g && online() && lobby_ready() && rr_netui_game_open(g);
}

/* A game's status in the game's own words and language. */
static void status_text(const RrNetGame *g, char *out, size_t cap)
{
    uint32_t t = rd32(G_STRINGS), s = 0;
    size_t n = 0;
    if (g->rec[17] == 0) {
        snprintf(out, cap, "Full");
        return;
    }
    if (HLE_GUEST_OK(t, (S_STATUS + 3) * 4) && g->rec[18] < 3) {
        s = rd32(t + (S_STATUS + g->rec[18]) * 4u);
    }
    while (s && n + 1 < cap && HLE_GUEST_OK(s + n, 1) && g_mem[s + n]) {
        out[n] = (char)g_mem[s + n];
        n++;
    }
    out[n] = 0;
}

/* The line under the list: what to do now. */
static void draw_games_help(const Dialog *d)
{
    static const char *const dots[4] = { "", ".", "..", "..." };
    const RrNetGame *g = chosen_game(d);
    Box help = { d->p.l + 16, d->list.b + 4, d->p.r - 16, d->list.b + 54 };
    char text[200];
    int state = 0;
    const char *code = lobby(&state);
    if (!online()) { /* the connection is gone: what to do next is not look for games */
        snprintf(text, sizeof text, "Not connected. Choose Change server.");
    } else if (code && state == 2) {
        snprintf(text, sizeof text, "This server is too old for private games.");
    } else if (d->ngames == 0 && code) {
        snprintf(text, sizeof text, "Looking for the private game %s%s\nNothing? Check the code, and that the host is waiting.",
                 code, dots[netui_ms() / 500u % 4u]);
    } else if (d->ngames == 0) {
        snprintf(text, sizeof text, "Looking for games%s\nThe host must choose Host > TCP/IP on the same %s.",
                 dots[netui_ms() / 500u % 4u], rr_net_mode() == RR_NET_LAN ? "network" : "server");
    } else if (!g) {
        snprintf(text, sizeof text, "Pick a game.");
    } else if (g->rec[17] == 0) {
        snprintf(text, sizeof text, "This game is full.");
    } else if (!rr_netui_game_open(g)) {
        snprintf(text, sizeof text, "This game has already started. Wait until the race is over, or pick another.");
    } else {
        snprintf(text, sizeof text, "Press Join to play with %s.", (const char *)g->rec + 37);
    }
    modal_text(&help, text, d->ngames == 0 || !g ? COL_SEL : COL_TEXT, DT_BODY);
}

static void draw_games(const Dialog *d, void *saved)
{
    static const int col[4] = { 24, 236, 326, 406 }; /* host, level, free places, status */
    static const char *const doing[4] = { "online, not hosting", "looking for a game", "opening a game", "racing" };
    static RrNetPlayer players[PLAYERS_MAX];
    char text[400];
    int i, k, n, row = 0;
    modal_page(saved, &d->p, title_of(d));
    draw_where(d);
    gdi_ui_shade(d->list.l, d->list.t, d->list.r, d->list.b, 110);
    for (i = 0; i < ROWS && d->top + i < d->ngames; i++, row++) {
        const RrNetGame *g = &d->games[d->top + i];
        int sel = g->ip == d->sel, c;
        uint32_t color = sel ? COL_SEL : rr_netui_game_open(g) ? COL_TEXT : COL_DIM;
        if (sel) {
            modal_arrow(d->list.l + 6, d->list.t + i * ROW_H + ROW_H / 2);
        }
        for (c = 0; c < 4; c++) {
            Box b = { d->list.l + col[c], d->list.t + i * ROW_H, c < 3 ? d->list.l + col[c + 1] - 6 : d->list.r - 8,
                      d->list.t + (i + 1) * ROW_H };
            if (c == 0) {
                fit_front((const char *)g->rec + 37, b.r - b.l, text, sizeof text);
            } else if (c == 1) {
                snprintf(text, sizeof text, "Level %u", g->rec[16] + 1u);
            } else if (c == 2) {
                snprintf(text, sizeof text, "%u free", (unsigned)g->rec[17]);
            } else {
                char status[80];
                status_text(g, status, sizeof status);
                fit_front(status, b.r - b.l, text, sizeof text);
            }
            modal_text(&b, text, color, DT_LEFT_LINE);
        }
    }
    /* who else is on the server, so nobody waits for a friend who is on another one */
    n = rr_net_mode() == RR_NET_RELAY ? rr_net_players(players, PLAYERS_MAX) : 0;
    for (i = 0; i < n && row < ROWS; i++) {
        Box b = { d->list.l + col[0], d->list.t + row * ROW_H, d->list.l + col[1] - 6, d->list.t + (row + 1) * ROW_H };
        Box s = { d->list.l + col[1], b.t, d->list.r - 8, b.b };
        for (k = 0; k < d->ngames && d->games[k].ip != players[i].ip; k++) {
        }
        if (k < d->ngames || players[i].ip == rr_net_own_ip()) {
            continue;
        }
        fit_front(players[i].name, b.r - b.l, text, sizeof text);
        modal_text(&b, text, COL_DIM, DT_LEFT_LINE);
        modal_text(&s, doing[players[i].state & 3], COL_DIM, DT_LEFT_LINE);
        row++;
    }
    if (d->ngames > ROWS) {
        int track = d->list.b - d->list.t;
        Box bar = { d->list.r - 6, d->list.t + track * d->top / d->ngames, d->list.r,
                    d->list.t + track * (d->top + ROWS) / d->ngames };
        modal_fill(&bar, COL_DIM);
    }
    draw_games_help(d);
    button(&d->btn[B_GO], "Join", d->choice == B_GO, joinable(d));
    if (rr_net_mode() == RR_NET_RELAY) {
        modal_button(&d->btn[B_LOBBY], lobby(NULL) ? "Public games" : "Enter code", d->choice == B_LOBBY);
    }
    modal_button(&d->btn[B_SERVER], "Change server", d->choice == B_SERVER);
    modal_button(&d->btn[B_BACK], "Back", d->choice == B_BACK);
}

static void draw_code(const Dialog *d, void *saved)
{
    char shown[RR_NET_CODE_LEN + 2];
    Box l = { d->row[0].l, d->p.t + 60, d->row[0].r, d->p.t + 92 };
    Box f = { d->row[0].l + 10, d->row[0].t, d->row[0].r - 10, d->row[0].b };
    Box help = { d->row[0].l, d->row[0].b + 12, d->row[0].r, d->row[0].b + 72 };
    modal_page(saved, &d->p, "Private game");
    gdi_ui_face(UI_BOLD);
    modal_text(&l, "Code", COL_SEL, DT_LEFT_LINE);
    gdi_ui_shade(d->row[0].l, d->row[0].t, d->row[0].r, d->row[0].b, 130);
    snprintf(shown, sizeof shown, "%s_", d->code);
    modal_text(&f, shown, COL_SEL, DT_LEFT_LINE);
    gdi_ui_face(UI_BODY);
    modal_text(&help, "Six letters and digits. The host sees the code on the Host a game page.", COL_TEXT, DT_BODY);
    button(&d->btn[0], "OK", d->choice == 0, strlen(d->code) == RR_NET_CODE_LEN);
    modal_button(&d->btn[1], "Paste", d->choice == 1);
    modal_button(&d->btn[2], "Back", d->choice == 2);
}

/* ---- the list of games -------------------------------------------------------------------- */

static void games_close(Dialog *d)
{
    if (d->fd >= 0) {
        rr_net_close(d->fd);
        d->fd = -1;
    }
    d->ngames = 0;
    d->sel = 0;
    d->top = 0;
}

/* Reads the hosts' announcements, as the game's own list does (0x42e200, port 6995). */
static void games_update(Dialog *d)
{
    uint8_t buf[2048];
    uint32_t ip = 0, now = netui_ms();
    uint16_t port = 0;
    int left = 64;
    if (!online()) {
        games_close(d);
        return;
    }
    if (d->fd < 0) {
        d->fd = rr_net_socket();
        if (d->fd >= 0 && rr_net_bind(d->fd, 0, ANNOUNCE_PORT) != 0) {
            rr_net_close(d->fd);
            d->fd = -1;
        }
    }
    while (d->fd >= 0 && left-- > 0 && rr_net_pending(d->fd) > 0) {
        int n = rr_net_recv(d->fd, buf, (int)sizeof buf, &ip, &port);
        if (n >= 0 && !rr_net_packet_why(ANNOUNCE_PORT, buf, n) && ip != 0) {
            rr_netui_game_seen(d->games, &d->ngames, buf, ip, now);
        }
    }
    rr_netui_games_expire(d->games, &d->ngames, now);
    if (!chosen_game(d)) {
        int i;
        d->sel = 0;
        for (i = 0; i < d->ngames && !d->sel; i++) {
            if (rr_netui_game_open(&d->games[i])) {
                d->sel = d->games[i].ip;
            }
        }
    }
    if (d->top > d->ngames - ROWS) {
        d->top = d->ngames - ROWS;
    }
    if (d->top < 0) {
        d->top = 0;
    }
    rr_net_refresh_players(); /* every call keeps the list of players coming for the next 10 s */
}

static void games_select(Dialog *d, int step)
{
    int i, row = -1;
    if (d->ngames == 0) {
        return;
    }
    for (i = 0; i < d->ngames; i++) {
        if (d->games[i].ip == d->sel) {
            row = i;
        }
    }
    row = row < 0 ? 0 : row + step;
    row = row < 0 ? 0 : row >= d->ngames ? d->ngames - 1 : row;
    d->sel = d->games[row].ip;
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

/* The player closed the window while the chooser was open: ask the game to close, and watch the
 * clock as user32.c's pump_platform does for the game's own loop (it is inside a port dialog now). */
static void close_window(void)
{
    rr_modal_close_requested();
    modal_close_watch();
}

static void server_page(Dialog *d)
{
    d->page = PAGE_SERVER;
    d->field = rr_netui_connectable(server(), g_name) ? F_CONNECT : F_SERVER;
    d->msg[0] = 0;
    if (d->field == F_SERVER) {
        rr_video_text_input(1);
    }
}

static void kind_page(Dialog *d)
{
    d->page = PAGE_KIND;
    d->choice = g_last ? 1 : 0;
    rr_video_text_input(0);
    rr_video_typed(NULL);
}

/* 1 = connected, 0 = not (d->page says where to go on), -1 = the window was closed */
static int connect_online(Dialog *d, void *saved)
{
    uint32_t start;
    Box cancel;
    rr_netui_trim(g_server);
    rr_netui_trim(g_name);
    /* the password is used exactly as typed: a secret is not a name to tidy up */
    settings_save();
    hle_log("net: connecting to %s as %s", server(), g_name); /* never the password */
    rr_video_text_input(0);
    rr_video_typed(NULL);
    modal_layout_buttons(&d->p, 1, &cancel);
    rr_net_stop();
    if (rr_net_start(RR_NET_RELAY, server(), g_password[0] ? g_password : NULL, g_name) != 0) {
        failed(d, "Could not start the connection");
        return 0;
    }
    start = netui_ms();
    for (;;) {
        RrNetStatus st;
        In in;
        draw_connecting(&d->p, saved, server(), &cancel);
        rr_net_status(&st);
        if (st.state == 2) {
            return 1;
        }
        if (st.state == 3 || st.state == 0) {
            failed(d, st.state == 3 ? st.message : "Could not start the connection");
            return 0;
        }
        if ((uint32_t)(netui_ms() - start) >= CONNECT_TIMEOUT_MS) {
            failed(d, "The server does not answer");
            return 0;
        }
        if (!wait_input(&in, 0, POLL_MS)) {
            continue;
        }
        if (in.kind == IN_QUIT) {
            close_window();
            rr_net_stop();
            return -1;
        }
        if (in.kind == IN_CANCEL || (in.kind == IN_CLICK && modal_inside(&cancel, in.x, in.y))) {
            rr_net_stop();
            d->page = PAGE_SERVER;
            d->field = F_CONNECT;
            return 0;
        }
    }
}

static int connect_lan(void)
{
    rr_netui_trim(g_name);
    if (!rr_netui_valid_name(g_name)) {
        snprintf(g_name, sizeof g_name, "Player"); /* whatever was left of the online name */
    }
    settings_save();
    hle_log("net: local network as %s", g_name);
    rr_net_stop();
    rr_net_start(RR_NET_LAN, NULL, NULL, g_name);
    return rr_net_mode() != RR_NET_OFF;
}

/* The page that follows the connection. */
static void connected_page(Dialog *d)
{
    d->choice = B_GO;
    d->page = d->host ? PAGE_READY : PAGE_GAMES;
    if (g_own_lobby != d->host && lobby(NULL)) {
        rr_net_lobby(""); /* a friend's lobby is not the one to host in, and the other way round */
    }
}

/* The clipboard and the selected field; a pasted text replaces it. */
static void field_clipboard(Dialog *d, InKind kind)
{
    char *text = field_text(d);
    char clip[512];
    size_t i;
    if (!text) {
        return;
    }
    if (kind == IN_PASTE) {
        if (!rr_video_clipboard_get(clip, sizeof clip)) {
            return;
        }
        text[0] = 0;
        for (i = 0; clip[i]; i++) {
            rr_netui_type(text, field_max(d), (unsigned char)clip[i]); /* drops line ends and what does not fit */
        }
        if (d->field != F_PASSWORD) {
            rr_netui_trim(text);
        }
        return;
    }
    if (d->field == F_PASSWORD) {
        return;
    }
    rr_video_clipboard_set(text);
    if (kind == IN_CUT) {
        text[0] = 0;
    }
}

/* Which of the n buttons was pressed, -1 none. Moves d->choice. */
static int button_step(Dialog *d, const In *in, int n)
{
    int i;
    if (in->kind == IN_LEFT) {
        d->choice = (d->choice + n - 1) % n;
    } else if (in->kind == IN_RIGHT) {
        d->choice = (d->choice + 1) % n;
    } else if (in->kind == IN_OK) {
        return d->choice;
    } else if (in->kind == IN_CANCEL) {
        return n - 1; /* Back is the last one */
    } else if (in->kind == IN_CLICK) {
        for (i = 0; i < n; i++) {
            if (modal_inside(&d->btn[i], in->x, in->y)) {
                d->choice = i;
                return i;
            }
        }
    }
    return -1;
}

/* The buttons of the connected pages; -1 none. */
static int connected_button(Dialog *d, const In *in)
{
    int relay = rr_net_mode() == RR_NET_RELAY, b;
    if (relay) {
        return button_step(d, in, 4);
    }
    if (in->kind == IN_LEFT || in->kind == IN_RIGHT) { /* past the one that is not there */
        b = button_step(d, in, 4);
        return d->choice == B_LOBBY ? button_step(d, in, 4) : b;
    }
    return button_step(d, in, 4);
}

/* The host turns the game private (a new code, also on the clipboard to send it) or public again. */
static void toggle_private(Dialog *d)
{
    uint8_t random[RR_NET_CODE_LEN];
    char code[RR_NET_CODE_LEN + 1] = "";
    d->copied = 0;
    if (!lobby(NULL)) {
        rr_net_random(random, sizeof random);
        rr_netui_code_make(random, code);
        if (getenv("RR_NET_CODE")) { /* test aid: a code the other copy's script knows */
            snprintf(code, sizeof code, "%s", getenv("RR_NET_CODE"));
        }
        rr_video_clipboard_set(code);
        d->copied = 1;
        g_own_lobby = 1;
    }
    rr_net_lobby(code);
    hle_log("net: %s game", code[0] ? "private" : "public");
}

/* What a page did: 1 go on to the next page (connected), 0 stay in run_pages, -1 leave the dialog. */
static int step_kind(Dialog *d, void *saved)
{
    In in;
    int i;
    draw_kind(d, saved);
    (void)wait_input(&in, 0, 0);
    if (in.kind == IN_QUIT) {
        close_window();
        return -1;
    }
    if (in.kind == IN_UP || in.kind == IN_LEFT || (in.kind == IN_WHEEL && in.ch > 0)) {
        d->choice = (d->choice + 2) % 3;
    } else if (in.kind == IN_DOWN || in.kind == IN_RIGHT || (in.kind == IN_WHEEL && in.ch < 0)) {
        d->choice = (d->choice + 1) % 3;
    } else if (in.kind == IN_CLICK) {
        for (i = 0; i < 3; i++) {
            if (modal_inside(i < 2 ? &d->row[i] : &d->btn[0], in.x, in.y)) {
                d->choice = i;
                in.kind = IN_OK;
            }
        }
    }
    if (in.kind == IN_CANCEL || (in.kind == IN_OK && d->choice == 2)) {
        return online() ? 1 : -1; /* still connected: came from Change server and keeps it */
    }
    if (in.kind != IN_OK) {
        return 0;
    }
    g_last = d->choice;
    if (d->choice == 1) {
        server_page(d);
        return 0;
    }
    games_close(d);
    return connect_lan() ? 1 : -1;
}

/* The arrow's place on the server page, in this order: each field, then Paste and Clear of that field; then
 * Connect and Back. F_* is the field, at_tool: -1 the field itself, 0 Paste, 1 Clear. */
#define SF_CONNECT (F_COUNT * 3) /* the fields, each with its own place, Paste and Clear; then Connect and Back */
#define SF_PLACES (SF_CONNECT + 2)

static int server_place(const Dialog *d)
{
    if (d->field <= F_NAME) {
        return d->field * 3 + (d->at_tool < 0 ? 0 : d->at_tool + 1);
    }
    return d->field == F_CONNECT ? SF_CONNECT : SF_CONNECT + 1;
}

static void server_place_set(Dialog *d, int place)
{
    place = (place + SF_CONNECT + 2) % (SF_CONNECT + 2);
    if (place < SF_CONNECT) {
        d->field = place / 3;
        d->at_tool = place % 3 ? place % 3 - 1 : -1;
    } else {
        d->field = place == SF_CONNECT ? F_CONNECT : F_BACK;
        d->at_tool = -1;
    }
}

/* Paste (tool 0) or Clear (tool 1) of the field: they do for the field they were reached from, as a click does.
 * The tool is given, not read from d->at_tool: a click has no arrow on a tool, so at_tool is -1 there. */
static void server_tool(Dialog *d, int tool)
{
    char *text = field_text(d);
    if (!text) {
        return;
    }
    if (tool == 0) {
        field_clipboard(d, IN_PASTE);
    } else if (tool == 1) {
        text[0] = 0;
        rr_video_text_input(1);
    }
}

static int step_server(Dialog *d, void *saved)
{
    char *text = field_text(d);
    int go = 0, i;
    In in;
    draw_server(d, saved);
    rr_video_typed(d->field == F_PASSWORD ? "********" : text); /* never the password itself */
    (void)wait_input(&in, 1, 0);
    if (in.kind == IN_QUIT) {
        close_window();
        return -1;
    }
    if (in.kind == IN_CHAR) {
        if (text && d->at_tool < 0) { /* typing goes to a field; with Paste or Clear on the arrow it does nothing */
            rr_netui_type(text, field_max(d), in.ch);
        }
    } else if (in.kind == IN_PASTE || in.kind == IN_COPY || in.kind == IN_CUT) {
        if (d->at_tool < 0) {
            field_clipboard(d, in.kind);
        }
    } else if (in.kind == IN_UP || in.kind == IN_LEFT) {
        server_place_set(d, server_place(d) - 1);
        if (d->field <= F_NAME) {
            rr_video_text_input(1); /* back on a field: the keyboard may have been closed since */
        }
    } else if (in.kind == IN_DOWN || in.kind == IN_RIGHT) {
        server_place_set(d, server_place(d) + 1);
        if (d->field <= F_NAME) {
            rr_video_text_input(1);
        }
    } else if (in.kind == IN_CLICK) {
        if (text && d->field <= F_NAME && modal_inside(&d->tool[0], in.x, in.y)) {
            rr_video_text_input(1);
            server_tool(d, 0);
        } else if (text && d->field <= F_NAME && modal_inside(&d->tool[1], in.x, in.y)) {
            rr_video_text_input(1);
            server_tool(d, 1);
        } else if (modal_inside(&d->btn[0], in.x, in.y)) {
            d->field = F_CONNECT;
            d->at_tool = -1;
            go = 1;
        } else if (modal_inside(&d->btn[1], in.x, in.y)) {
            in.kind = IN_CANCEL;
        } else {
            for (i = 0; i < 3; i++) {
                Box hit = d->row[i];
                hit.t -= 28; /* the label too */
                if (modal_inside(&hit, in.x, in.y)) {
                    d->field = i;
                    d->at_tool = -1;
                    rr_video_text_input(1); /* the player may have closed the on-screen keyboard */
                }
            }
        }
    }
    if (in.kind == IN_CANCEL || (in.kind == IN_OK && d->field == F_BACK && d->at_tool < 0)) {
        kind_page(d);
        return 0;
    }
    if (in.kind == IN_OK && d->at_tool >= 0) {
        server_tool(d, d->at_tool); /* Enter, Space or A on Paste or Clear */
        return 0;
    }
    if (in.kind == IN_OK) { /* Enter in a field connects too, once there is an address */
        d->field = F_CONNECT;
        d->at_tool = -1;
        go = 1;
    }
    if (!go || !rr_netui_connectable(server(), g_name)) {
        return 0;
    }
    games_close(d);
    return connect_online(d, saved);
}

static int step_fail(Dialog *d, void *saved)
{
    In in;
    draw_fail(d, saved);
    (void)wait_input(&in, 0, 0);
    if (in.kind == IN_QUIT) {
        close_window();
        return -1;
    }
    if (in.kind == IN_OK || in.kind == IN_CANCEL
        || (in.kind == IN_CLICK && modal_inside(&d->btn[0], in.x, in.y))) {
        d->page = PAGE_SERVER;
        d->msg[0] = 0;
        if (d->field <= F_NAME) {
            rr_video_text_input(1);
        }
    }
    return 0;
}

static void code_page(Dialog *d)
{
    d->page = PAGE_CODE;
    d->choice = 0;
    d->code[0] = 0;
    rr_video_text_input(1);
}

static int step_code(Dialog *d, void *saved)
{
    char clip[512];
    size_t i;
    int b;
    In in;
    draw_code(d, saved);
    rr_video_typed(d->code);
    (void)wait_input(&in, 1, 0);
    if (in.kind == IN_QUIT) {
        close_window();
        return -1;
    }
    if (in.kind == IN_CHAR) {
        rr_netui_code_type(d->code, in.ch);
        return 0;
    }
    if (in.kind == IN_CLICK && modal_inside(&d->row[0], in.x, in.y)) {
        rr_video_text_input(1); /* the player may have closed the on-screen keyboard */
    }
    b = in.kind == IN_PASTE ? 1 : button_step(d, &in, 3);
    if (b == 1) {
        d->choice = 0;
        if (rr_video_clipboard_get(clip, sizeof clip)) {
            d->code[0] = 0;
            for (i = 0; clip[i]; i++) {
                rr_netui_code_type(d->code, (unsigned char)clip[i]);
            }
        }
        return 0;
    }
    if (b < 0 || (b == 0 && strlen(d->code) != RR_NET_CODE_LEN)) {
        return 0;
    }
    rr_video_text_input(0);
    rr_video_typed(NULL);
    if (b == 0) {
        g_own_lobby = 0;
        rr_net_lobby(d->code);
        games_close(d);
    }
    d->page = PAGE_GAMES;
    d->choice = b == 0 ? B_GO : B_LOBBY;
    return 0;
}

/* The pages of a player who is connected; 1 = Host or Join was pressed. */
static int step_connected(Dialog *d, void *saved)
{
    In in;
    int b;
    if (d->page == PAGE_GAMES) {
        games_update(d);
        draw_games(d, saved);
    } else {
        draw_ready(d, saved);
    }
    if (!wait_input(&in, 0, POLL_MS)) {
        return 0; /* the page keeps itself up to date */
    }
    if (in.kind == IN_QUIT) {
        close_window();
        return -1;
    }
    b = connected_button(d, &in);
    if (d->page == PAGE_GAMES) {
        if (in.kind == IN_UP || (in.kind == IN_WHEEL && in.ch > 0)) {
            games_select(d, -1);
        } else if (in.kind == IN_DOWN || (in.kind == IN_WHEEL && in.ch < 0)) {
            games_select(d, 1);
        } else if (in.kind == IN_CLICK && modal_inside(&d->list, in.x, in.y)) {
            int row = d->top + (in.y - d->list.t) / ROW_H;
            if (row < d->ngames) {
                if (d->games[row].ip == d->sel) {
                    b = 0; /* a click on the chosen one joins */
                }
                d->sel = d->games[row].ip;
                d->choice = 0;
            }
        }
    }
    if (b == 0 && (d->page == PAGE_GAMES ? joinable(d) : online() && lobby_ready())) {
        return 1;
    }
    if (b == B_LOBBY && d->page == PAGE_READY) {
        toggle_private(d);
    } else if (b == B_LOBBY && lobby(NULL)) {
        rr_net_lobby("");
        games_close(d);
    } else if (b == B_LOBBY) {
        code_page(d);
    } else if (b == B_SERVER) {
        kind_page(d);
    }
    return b == B_BACK ? -1 : 0;
}

/* Runs the pages until the player goes on (1) or back (0). only_connect: the pages after the connection are
 * not wanted here. */
static int run_pages(Dialog *d, void *saved, int only_connect)
{
    for (;;) {
        int r;
        dialog_layout(d);
        if (d->page == PAGE_READY || d->page == PAGE_GAMES) {
            r = step_connected(d, saved);
            if (r) {
                return r > 0;
            }
            continue;
        }
        r = d->page == PAGE_KIND ? step_kind(d, saved) : d->page == PAGE_CODE ? step_code(d, saved) : d->page == PAGE_SERVER ? step_server(d, saved)
                                                                                : step_fail(d, saved);
        if (r < 0 || (r > 0 && only_connect)) {
            return r > 0;
        }
        if (r > 0) {
            connected_page(d);
        }
    }
}

static void *dialog_begin(Dialog *d)
{
    void *saved;
    rr_dbg_dialog_enter();
    settings_load();
    memset(d, 0, sizeof *d);
    d->fd = -1;
    d->at_tool = -1;
    d->choice = g_last ? 1 : 0;
    saved = gdi_ui_begin();
    modal_pad_begin();
    return saved;
}

static void dialog_end(Dialog *d, void *saved)
{
    games_close(d);
    rr_video_text_input(0);
    rr_video_typed(NULL);
    gdi_ui_end(saved);
    rr_modal_finished();
    rr_dbg_dialog_leave();
}

/* RR_NET: scripted runs, which get the weak chooser's behaviour and the game's own list. No window and no test
 * script to click in: nobody could answer a dialog. */
static int scripted(void)
{
    return getenv("RR_NET") != NULL || !rr_modal_available();
}

int rr_net_choose(void)
{
    Dialog d;
    int result, released;
    void *saved;
    if (scripted()) {
        return rr_net_mode() != RR_NET_OFF ? 1 : rr_wsock32_env_choose();
    }
    released = hle_block_depth() > 0; /* wsock32.c: hle_wait_begin() before the call */
    if (released) {
        hle_wait_end(); /* take the guest lock for the dialog, as modal.h has it */
    }
    saved = dialog_begin(&d);
    d.host = g_mem[G_IS_HOST] != 0;
    if (online() && !d.host) {
        result = 1; /* the list of games comes next; the server can be changed there */
    } else {
        if (online()) {
            connected_page(&d);
        }
        result = run_pages(&d, saved, !d.host);
    }
    if (!online()) {
        rr_net_stop(); /* nothing half connected stays when the chooser is left */
        result = 0;
    }
    if (!result) {
        rr_modal_skip_message(1000); /* the game's error box: the player went back, nothing failed */
    }
    wr32(G_OWN_ADDR_KIND, 0);
    dialog_end(&d, saved);
    if (released) {
        hle_wait_begin(); /* the caller (wsock32.c) expects the guest lock released around the call */
    }
    return result;
}

/* The game opens its list of games (0x442960), with the lock held. 1 = done here, *result is what the game's
 * dialog would return: 1 with the chosen game's announcement at G_JOINED, as 0x42c8c0 leaves it, or 0 = back. */
int rr_net_join_dialog(uint32_t *result)
{
    Dialog d;
    void *saved;
    char name[80] = "";
    if (scripted() || rr_net_mode() == RR_NET_OFF) {
        return 0;
    }
    saved = dialog_begin(&d);
    connected_page(&d);
    *result = (uint32_t)run_pages(&d, saved, 0);
    if (*result) {
        const RrNetGame *g = chosen_game(&d);
        HLE_PLACE(G_JOINED, g->rec, sizeof g->rec);
        hle_log("net: joining %s", (const char *)g->rec + 37);
    }
    dialog_end(&d, saved);
    /* the player may have changed the server or the name */
    if (!online()) {
        rr_net_stop();
    }
    rr_wsock32_transport_changed();
    rr_netui_slice(rr_net_name(), 0, RR_GAME_NAME_MAX, name, sizeof name);
    HLE_PLACE(G_OWN_NAME, name, sizeof name);
    wr32(G_OWN_ADDR_KIND, 0);
    return 1;
}

/* ---- hints over the game's own pages --------------------------------------------------------- */

void rr_net_hint(RrNetHint hint)
{
    char text[200], code[64] = "";
    int host;
    if (scripted()) {
        return;
    }
    host = g_mem[G_IS_HOST] != 0;
    if (host && lobby(NULL)) {
        snprintf(code, sizeof code, "Private game, code %s. ", lobby(NULL)); /* the code stands first, and stays */
    }
    if (hint == RR_HINT_HOSTING && host && code[0]) {
        snprintf(text, sizeof text, "%sFriends choose Join > Enter code", code);
        rr_video_banner(text, 180000);
    } else if (hint == RR_HINT_HOSTING && host) {
        snprintf(text, sizeof text, "Waiting for players: they choose Join and pick \"%.32s\"", rr_net_name());
        rr_video_banner(text, 20000);
    } else if (hint == RR_HINT_CONNECTED) {
        snprintf(text, sizeof text, "%sA player joined! Pick a race on the Bulletin Board", code);
        rr_video_banner(host ? text : "Connected! The host picks the race, then it starts by itself", code[0] ? 60000 : 15000);
    } else if (hint == RR_HINT_HOST_PICKS) {
        rr_video_banner("The host picks the race. It starts by itself", 5000);
    } else if (hint == RR_HINT_NO_ANSWER && !host) {
        rr_video_banner("The host did not answer. Is the game still open? Try again", 10000);
    }
}

void rr_net_settings_hint(unsigned level, unsigned bikers, unsigned cars)
{
    char text[200];
    if (scripted()) {
        return;
    }
    snprintf(text, sizeof text, "%sLevel %u, %s, %s", g_mem[G_IS_HOST] ? "Everybody gets: " : "The host has set: ", level + 1u,
             bikers ? "with other bikers" : "humans only", cars ? "with cars" : "no cars");
    rr_video_banner(text, 10000);
}
