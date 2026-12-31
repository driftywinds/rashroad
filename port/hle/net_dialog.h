/* The multiplayer chooser (net_dialog.c) and its pure parts (net_ui.c), shared with tests/net_ui. */
#ifndef RR_NET_DIALOG_H
#define RR_NET_DIALOG_H
#include <stddef.h>
#include "../platform/net.h"

/* wsock32.c: the weak chooser's scripted behaviour (RR_NET, RR_NET_NAME), for RR_NET runs only. */
int rr_wsock32_env_choose(void);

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
/* 1 when s is host, host:port or [v6]:port with a port 1..65535 (the form net.c parses). */
int rr_netui_valid_server(const char *s);
/* 1 when Connect may be used: the server is valid and the name is, blanks at both ends aside. */
int rr_netui_connectable(const char *server, const char *name);
int rr_netui_state_rank(int state); /* 0 hosting, 1 browsing, 2 the rest. */
/* Hosting first, then browsing, then the rest; by name inside each group, then by address. */
int rr_netui_player_cmp(const RrNetPlayer *a, const RrNetPlayer *b);
void rr_netui_sort_players(RrNetPlayer *list, int n);
/* "In the menu", "Looking for a game", "Hosting a game", "Racing" for 0..3. */
const char *rr_netui_state_text(int state);
/* At most max bytes of s from pos, cut at a character boundary. Returns the length copied. */
size_t rr_netui_slice(const char *s, size_t pos, size_t max, char *out, size_t cap);
/* The last at most max bytes of s, whole characters (what a field being typed in shows). */
void rr_netui_tail(const char *s, size_t max, char *out, size_t cap);

#endif
