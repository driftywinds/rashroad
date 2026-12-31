/* The multiplayer chooser (net_dialog.c) and its pure parts (net_ui.c), shared with tests/net_ui. */
#ifndef RR_NET_DIALOG_H
#define RR_NET_DIALOG_H
#include <stddef.h>
#include "../platform/net.h"

/* wsock32.c: the weak chooser's scripted behaviour (RR_NET, RR_NET_NAME), for RR_NET runs only. */
int rr_wsock32_env_choose(void);

/* wsock32.c: a dialog may have restarted the transport; takes over its kind and name and drops old sockets. */
void rr_wsock32_transport_changed(void);

/* net_dialog.c: the port's list of games in place of the game's (weak in user32.c: 0 = use the game's). */
int rr_net_join_dialog(uint32_t *result);
/* net_dialog.c: says what to do next, over the game's own pages (weak in wsock32.c: nothing). */
typedef enum { RR_HINT_HOSTING, RR_HINT_CONNECTED, RR_HINT_NO_ANSWER, RR_HINT_HOST_PICKS } RrNetHint;
void rr_net_hint(RrNetHint hint);
/* The host's settings, for the host and the others: level 0..4, bikers and cars 0 or 1. */
void rr_net_settings_hint(unsigned level, unsigned bikers, unsigned cars);

/* The game keeps a player's name in 20 bytes and does not check: a longer one runs over what follows. The last
 * two bytes of its name message carry the host's settings (net_race.c). */
#define RR_GAME_NAME_MAX 17

/* One game somebody hosts: its last announcement (57 bytes, see net_filter.c) and when it came. */
#define RR_NET_GAMES_MAX 64
#define RR_NET_GAME_LIFE_MS 4000u /* the host repeats it every 0.5 s */
typedef struct {
    uint32_t ip;   /* host order: where it came from */
    uint32_t seen; /* ms */
    uint8_t rec[57];
} RrNetGame;
/* Adds or refreshes a game. The sender's address replaces the one inside (a host with several network
 * adapters may announce the wrong one). State 3 = no longer open: taken off the list. */
void rr_netui_game_seen(RrNetGame *list, int *n, const uint8_t rec[57], uint32_t ip, uint32_t now);
void rr_netui_games_expire(RrNetGame *list, int *n, uint32_t now);
/* 1 when it can be joined: waiting for players (the game's own rule, 0x42c8c0) and a place is free. */
int rr_netui_game_open(const RrNetGame *g);

/* 1 when s[0..n) is well-formed UTF-8 (no overlong forms, surrogates or values over U+10FFFF). */
int rr_netui_valid_utf8(const char *s, size_t n);
/* One byte typed into a field of at most max bytes (0x08 removes the last character). A character
 * longer than one byte is kept only whole and valid; it is refused when it does not fit. Calls
 * may leave the text ending inside a character while its bytes are coming. 1 when it changed. */
int rr_netui_type(char *buf, size_t max, int ch);
/* Removes spaces at both ends. */
void rr_netui_trim(char *s);
/* Settings value encoding: plain bytes as they are, every other byte as %XX. */
size_t rr_netui_escape(const char *in, char *out, size_t cap);
int rr_netui_unescape(const char *in, char *out, size_t cap);
/* 1 when s is 1..32 bytes of valid UTF-8 without control characters (relay/PROTOCOL.md). */
int rr_netui_valid_name(const char *s);
/* A private game's code: 6 characters. The random bytes give letters and digits that cannot be mistaken
 * for each other. rr_netui_code_type takes one typed byte (0x08 removes the last); 1 when it changed. */
#define RR_NET_CODE_LEN 6
void rr_netui_code_make(const uint8_t random[RR_NET_CODE_LEN], char out[RR_NET_CODE_LEN + 1]);
int rr_netui_code_type(char code[RR_NET_CODE_LEN + 1], int ch);
/* 1 when s is host, host:port or [v6]:port with a port 1..65535 (the form net.c parses). */
int rr_netui_valid_server(const char *s);
/* 1 when Connect may be used: the server is valid and the name is, blanks at both ends aside. */
int rr_netui_connectable(const char *server, const char *name);
/* At most max bytes of s from pos, cut at a character boundary. Returns the length copied. */
size_t rr_netui_slice(const char *s, size_t pos, size_t max, char *out, size_t cap);
/* The last at most max bytes of s, whole characters (what a field being typed in shows). */
void rr_netui_tail(const char *s, size_t max, char *out, size_t cap);

#endif
