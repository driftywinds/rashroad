/* WSOCK32 (Winsock 1.1): the 19 imports the game uses, over the host transports in platform/net.h
 * (LAN = real UDP sockets, RELAY = virtual LAN through a relay server). Guest structs are
 * little-endian as in Winsock 1.1 (sockaddr_in 16 bytes, WSADATA 400, hostent 16 + guest arrays;
 * Winsock 1.1's h_addrtype/h_length are SHORT, unlike Winsock 2's INT).
 * WSAGetLastError is per guest (host) thread. DNS lookups release the guest lock. Every call
 * before a successful WSAStartup gives 10093. All packets are logged only with RR_LOG_NET=1; starts,
 * stops, socket, bind, connect and the first packets of a socket are always logged. */
#include "hle.h"
#include "api.h"
#include "net_dialog.h"
#include "net_fall.h"
#include "net_filter.h"
#include "net_log.h"
#include "../runtime/dispatch.h"
#include "../platform/net.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define WSASYSNOTREADY 10091
#define WSAVERNOTSUPPORTED 10092
#define WSANOTINITIALISED 10093
#define WSAEAFNOSUPPORT 10047
#define WSAEACCES 10013
#define WSAEFAULT 10014
#define WSAEINVAL 10022
#define WSAEWOULDBLOCK 10035
#define WSAENOTSOCK 10038
#define WSAEMSGSIZE 10040
#define WSAENOBUFS 10055
#define WSATYPE_NOT_FOUND 10109
#define WSAENOTCONN 10057
#define WSAHOST_NOT_FOUND 11001
#define SOCKET_ERROR (-1)
#define INVALID_SOCKET 0xffffffffu
#define WSA_HANDLES 64 /* the relay transport's virtual socket limit; the game uses 8 */
#define MAX_PACKET 65507
#define LOG_FIRST 40 /* packets of each socket and direction that are always counted (contents: RR_LOG_NET=1) */
#define FIONBIO 0x8004667Eu
#define FIONREAD 0x4004667Fu
#define SO_BROADCAST 0x0020u
#define AF_INET 2
#define SOCK_DGRAM 2
#define IPPROTO_UDP 17

#if defined(_MSC_VER)
#define WSA_TLS __declspec(thread)
#else
#define WSA_TLS _Thread_local
#endif
static WSA_TLS int g_wsa_error = WSANOTINITIALISED;

static int g_wsa_refs; /* WSAStartup minus WSACleanup over all threads */
static RrNetMode g_wsa_mode = RR_NET_OFF;
static char g_host_name[64];
static char g_player_name[33] = "Player";
static int g_log_packets;
static uint32_t g_hostent_guest; /* guest hostent of the last gethostbyname */

typedef struct {
    int used;
    int fd; /* transport descriptor */
    RrNetMode mode; /* the transport that made fd: the relay's descriptors (0..63) are not LAN sockets and
                       the LAN ones are not relay sockets */
    int sent, recvd, bound, connected;
    int rx_len;      /* datagram already taken from the transport and accepted (-1 none): the game polls
                      * FIONREAD and then recv, so FIONREAD must not consume one that recv would not get.
                      * Malformed datagrams are dropped inside FIONREAD/recv, so both agree on what is
                      * left. rx_ip/rx_port are its source for recv/recvfrom. */
    uint32_t rx_ip;
    uint16_t rx_port;
    uint8_t *rxbuf; /* MAX_PACKET + 1 bytes: one whole datagram, so truncation is decided here */
} WSock;
static WSock g_socks[WSA_HANDLES];

static int wsa_ready(void);
static uint32_t wsa_set(uint32_t e);

__attribute__((weak)) void rr_net_log_packet(int sent, int sock, int len)
{
    (void)sent, (void)sock, (void)len;
}

__attribute__((weak)) void rr_net_log_start(void) {}

/* The game's network tick reads packets until none is left and answers after that. When a read takes as long
 * as the next packet needs to arrive, it never answers: a host then hears a joiner for as long as it calls and
 * the joiner never hears the host. So a tick that has read something and has run for 10 ms is told that nothing
 * is left; the rest waits for the next tick, 33 ms later. */
#define TICK_READ_NS 10000000ull
static unsigned g_read_tick; /* the timer callback that read a packet last */

static int tick_read_enough(void)
{
    unsigned serial;
    uint64_t age = rr_lock_timer_age(&serial);
    return age >= TICK_READ_NS && serial == g_read_tick;
}

/* One log line per filter rule (the drop itself is silent to the game, as if the datagram never came). */
static const char *g_filter_seen[8];
static int g_filter_seen_n;
static void filter_dropped(const char *why, int len, unsigned port, int sock)
{
    int k;
    for (k = 0; k < g_filter_seen_n; k++) {
        if (strcmp(g_filter_seen[k], why) == 0) {
            return;
        }
    }
    if (g_filter_seen_n < 8) {
        g_filter_seen[g_filter_seen_n++] = why;
    }
    hle_log("wsock32: dropped %s (%d bytes, port %u, socket %d)", why, len, port, sock);
}

#define JOIN_ASK_PORT 6996
#define JOIN_ASK_LEN 19
#define JOIN_ASK_AGAIN_NS 1300000000ull
static struct {
    uint8_t data[JOIN_ASK_LEN];
    uint32_t ip;
    int left;
    uint64_t due;
} g_ask; /* the joiner's own request, see ask_again */

/* The host gives a place for every request: 1 for one it has already read (ask_again of a joiner). */
static int asked_before(uint32_t ip, const uint8_t *data)
{
    static struct { uint8_t data[JOIN_ASK_LEN]; uint32_t ip; uint64_t when; } seen[16];
    static int next;
    uint64_t now = hle_mono_ns();
    int k;
    for (k = 0; k < 16; k++) {
        if (seen[k].when && now - seen[k].when < 10000000000ull && seen[k].ip == ip
            && memcmp(seen[k].data, data, JOIN_ASK_LEN) == 0) {
            return 1;
        }
    }
    memcpy(seen[next].data, data, JOIN_ASK_LEN);
    seen[next].ip = ip;
    seen[next].when = now;
    next = (next + 1) % 16;
    return 0;
}

/* Why a datagram is not given to the game, or NULL. */
static const char *packet_why(uint16_t port, uint32_t ip, const uint8_t *data, int len)
{
    const char *why = rr_net_packet_why(port, data, len);
    if (!why && port == JOIN_ASK_PORT && len == JOIN_ASK_LEN && asked_before(ip, data)) {
        why = "a request to join that came again";
    }
    return why;
}

/* ---- small helpers ---- */
static uint16_t g16(uint32_t a) { uint16_t v; memcpy(&v, g_mem + a, 2); return v; }
static uint32_t g32(uint32_t a) { uint32_t v; memcpy(&v, g_mem + a, 4); return v; }
static void p16(uint32_t a, uint16_t v) { memcpy(g_mem + a, &v, 2); }
static void p32(uint32_t a, uint32_t v) { memcpy(g_mem + a, &v, 4); }

static uint32_t swap16(uint32_t v) { v &= 0xffffu; return ((v & 0xffu) << 8) | ((v >> 8) & 0xffu); }
static uint32_t swap32(uint32_t v)
{
    return (v >> 24) | ((v >> 8) & 0xff00u) | ((v << 8) & 0xff0000u) | (v << 24);
}

/* Host transports return negative Winsock numbers; store the positive code. */
static int err_wsa(int r)
{
    return (int)wsa_set((uint32_t)(-r));
}

static uint32_t wsa_set(uint32_t e)
{
    g_wsa_error = (int)e;
    return e;
}

static int wsa_ready(void)
{
    return __atomic_load_n(&g_wsa_refs, __ATOMIC_ACQUIRE) > 0;
}

/* An address for the log: the relay's own virtual 10.77.x.y whole (it belongs to the player), a LAN or
 * other address as first and last byte only: the log is shared with others (192.x.x.17). */
static void log_addr(uint32_t ip, uint16_t port, char *out, size_t cap)
{
    if ((ip >> 16) == 0x0a4du) { /* 10.77.x.y of the relay */
        snprintf(out, cap, "%u.%u.%u.%u:%u", (unsigned)(ip >> 24), (unsigned)((ip >> 16) & 255),
                 (unsigned)((ip >> 8) & 255), (unsigned)(ip & 255), (unsigned)port);
    } else {
        snprintf(out, cap, "%u.x.x.%u:%u", (unsigned)(ip >> 24), (unsigned)(ip & 255), (unsigned)port);
    }
}

static void log_first(int *seen, const char *what, int i, int len, uint32_t ip, uint16_t port)
{
    char addr[32];
    if (!*seen) {
        *seen = 1;
        log_addr(ip, port, addr, sizeof addr);
        hle_log("wsock32: first %s on socket %d: %d bytes %s %s (%s)", what, i, len,
                what[0] == 's' ? "to" : "from", addr, rr_net_mode() == RR_NET_RELAY ? "relay" : "lan");
    }
}

/* The packet's bytes are written to the log only with RR_LOG_NET=1: the log is shared, the packets are not
 * (other players' addresses, names and state are in them). The counters and sizes stay always on. */
static void log_hex(const char *what, int i, const uint8_t *p, int len)
{
    char hex[3 * 80 + 4];
    int k, used = 0, n = len < 80 ? len : 80;
    int *count = what[0] == 's' ? &g_socks[i].sent : &g_socks[i].recvd;
    rr_net_log_packet(what[0] == 's', i, len);
    if (*count < LOG_FIRST) {
        ++*count;
    }
    if (!g_log_packets) {
        return; /* contents only on request: RR_LOG_NET=1 */
    }
    for (k = 0; k < n; k++) {
        used += snprintf(hex + used, sizeof hex - (size_t)used, "%02x", p[k]);
    }
    hex[used < (int)sizeof hex ? used : (int)sizeof hex - 1] = 0;
    hle_log("wsock32: %s %d %d bytes [%s]%s", what, i, len, hex, len > 80 ? "..." : "");
}

/* ---- transport choice ---- */
static void default_host_name(void)
{
    if (!g_host_name[0]) {
        snprintf(g_host_name, sizeof g_host_name, "%s", "RoadRash");
    }
}

static void set_player_name(const char *n)
{
    size_t k;
    if (!n || !n[0]) {
        n = "RoadRash";
    }
    while (*n == ' ') {
        n++;
    }
    snprintf(g_player_name, sizeof g_player_name, "%s", n);
    /* the relay takes 1..32 UTF-8 bytes: cut between characters, never inside one */
    k = strlen(g_player_name);
    if (k > 32) {
        k = 32;
        while (k > 0 && ((unsigned char)g_player_name[k] & 0xc0u) == 0x80u) {
            k--;
        }
        g_player_name[k] = 0;
    }
    if (!g_player_name[0]) {
        snprintf(g_player_name, sizeof g_player_name, "%s", "RoadRash");
    }
}

/* The name the default chooser gives to the transport: RR_NET_NAME, else the basic host name. */
static const char *env_player_name(void)
{
    const char *n = getenv("RR_NET_NAME");
    if (n && n[0]) {
        return n;
    }
    default_host_name();
    return g_host_name;
}

/* The scripted chooser: reads RR_NET = "lan" (default) or "relay:<host[:port]>[,<password>]" and
 * RR_NET_NAME; starts the transport and returns 1, or 0 when the player cancelled (WSAStartup then
 * returns 10091). The multiplayer dialog (hle/net_dialog.c, the strong rr_net_choose) calls it when
 * RR_NET is set, so scripted runs behave exactly as before. May block: the caller releases the guest
 * lock around it. */
int rr_wsock32_env_choose(void)
{
    const char *e = getenv("RR_NET");
    const char *log = getenv("RR_LOG_NET");
    g_log_packets = log && strcmp(log, "1") == 0;
    if (!e || !e[0] || strcmp(e, "lan") == 0) {
        set_player_name(env_player_name());
        if (rr_net_start(RR_NET_LAN, NULL, NULL, g_player_name) != 0) {
            return 0;
        }
        return 1;
    }
    if (strncmp(e, "relay:", 6) == 0) {
        const char *spec = e + 6;
        const char *comma = strchr(spec, ',');
        char host[256], pass[128];
        size_t hl = comma ? (size_t)(comma - spec) : strlen(spec), pl = 0;
        if (hl == 0 || hl >= sizeof host) {
            return 0;
        }
        memcpy(host, spec, hl);
        host[hl] = 0;
        if (comma) {
            const char *p = comma + 1;
            pl = strcspn(p, ",");
            if (pl >= sizeof pass) {
                pl = sizeof pass - 1;
            }
            memcpy(pass, p, pl);
            pass[pl] = 0;
        } else {
            pass[0] = 0;
        }
        set_player_name(env_player_name());
        if (rr_net_start(RR_NET_RELAY, host, pl ? pass : NULL, g_player_name) != 0) {
            return 0;
        }
        return 1;
    }
    /* an unknown value behaves like "lan" */
    set_player_name(env_player_name());
    if (rr_net_start(RR_NET_LAN, NULL, NULL, g_player_name) != 0) {
        return 0;
    }
    return 1;
}

/* Weak default of the network chooser (hle/net_dialog.c has the strong one: the multiplayer dialog):
 * the scripted chooser above. May block: the caller releases the guest lock around it. Called for every
 * WSAStartup, so it keeps a transport that is already running. */
__attribute__((weak)) int rr_net_choose(void)
{
    return rr_net_mode() != RR_NET_OFF ? 1 : rr_wsock32_env_choose();
}

__attribute__((weak)) void rr_net_hint(RrNetHint hint)
{
    (void)hint;
}

/* Closes a socket through the transport that made it. A socket of an earlier transport is closed directly
 * there: the active transport would take its number for one of its own sockets (the relay's start at 0). */
static void sock_close(WSock *s)
{
    if (s->fd < 0) {
        return;
    }
    if (s->mode == rr_net_mode()) {
        rr_net_close(s->fd);
    } else if (s->mode == RR_NET_LAN) {
        rr_net_lan_close(s->fd);
    } /* RR_NET_RELAY: the relay stop closed all its sockets at the change */
    s->fd = -1;
    s->mode = RR_NET_OFF;
}

/* The transport was started, or started again: its kind and name, and no sockets of an earlier one. */
void rr_wsock32_transport_changed(void)
{
    const char *nm = rr_net_name();
    const char *lg = getenv("RR_LOG_NET");
    int i;
    /* the name is the one the transport was started with, whoever started it */
    if (!nm || !nm[0]) {
        nm = "RoadRash";
    }
    rr_net_log_start();
    set_player_name(nm);
    snprintf(g_host_name, sizeof g_host_name, "%s", nm);
    g_log_packets = lg && strcmp(lg, "1") == 0;
    g_wsa_mode = rr_net_mode();
    for (i = 0; i < WSA_HANDLES; i++) {
        if (g_socks[i].used && g_socks[i].fd >= 0) {
            sock_close(&g_socks[i]);
        }
        g_socks[i].used = 0;
        g_socks[i].fd = -1;
        g_socks[i].mode = RR_NET_OFF;
        g_socks[i].rx_len = -1;
    }
    if (g_wsa_mode == RR_NET_OFF) {
        __atomic_store_n(&g_wsa_refs, 0, __ATOMIC_RELEASE);
    }
}

static void fill_wsadata(uint32_t wsadata, uint16_t version)
{
    uint8_t wd[400];
    memset(wd, 0, sizeof wd);
    /* WSADATA (Winsock 1.1): wVersion(0) wHighVersion(2) szDescription(4, 257) szSystemStatus(261, 129)
     * iMaxSockets(390) iMaxUdpDg(392) lpVendorInfo(396); 400 bytes in total. */
    wd[0] = (uint8_t)(version & 0xffu);
    wd[1] = (uint8_t)(version >> 8);
    wd[2] = 0x01;
    wd[3] = 0x01; /* wHighVersion 1.1 */
    memcpy(wd + 4, "Road Rash Winsock 1.1", 21);
    memcpy(wd + 261, "Running", 7);
    wd[390] = 64;
    wd[391] = 0; /* iMaxSockets 64 */
    wd[392] = 0x00;
    wd[393] = 0x08; /* iMaxUdpDg 2048 */
    HLE_PLACE(wsadata, wd, sizeof wd);
}

void hle_wsock32_WSAStartup(Cpu *c)
{
    uint32_t ver = hle_arg(c, 0), wsadata = hle_arg(c, 1);
    if (!HLE_GUEST_OK(wsadata, 400)) {
        hle_ret(c, wsa_set(WSAEINVAL), 2);
        return;
    }
    if ((ver & 0xffu) != 1) {
        hle_ret(c, wsa_set(WSAVERNOTSUPPORTED), 2);
        return;
    }
    if (!wsa_ready()) {
        int ok = 1;
        RrNetMode mode = rr_net_mode();
        if (mode == RR_NET_OFF) {
            /* no network is active: ask the chooser. A replacement chooser (the menu dialog) starts
             * the transport with rr_net_start and returns 1; it need not touch any wsock32 state.
             * The guest lock is released: a dialog or the relay handshake may take a while. */
            hle_wait_begin();
            ok = rr_net_choose();
            hle_wait_end();
            mode = rr_net_mode();
        }
        if (!ok || mode == RR_NET_OFF) {
            hle_ret(c, wsa_set(WSASYSNOTREADY), 2);
            return;
        }
        rr_wsock32_transport_changed();
        fill_wsadata(wsadata, 0x0101);
        hle_log("wsock32: WSAStartup(%04x) -> %s transport", (unsigned)ver,
                g_wsa_mode == RR_NET_RELAY ? "RELAY" : "LAN");
        if (g_wsa_mode == RR_NET_RELAY) {
            /* wait up to 8 s for WELCOME: without a virtual IP the game cannot play, so a failed
             * connection stops the transport again and WSAStartup reports WSASYSNOTREADY */
            RrNetStatus st;
            int tries = 0, connected = 0;
            for (; tries < 160; tries++) {
                rr_net_status(&st);
                if (st.state == 2) {
                    connected = 1;
                    break;
                }
                hle_wait_begin();
                hle_sleep_blocking(50);
                hle_wait_end();
            }
            rr_net_status(&st);
            if (!connected) {
                hle_log("wsock32: relay not connected (%s); WSAStartup fails with 10091", st.message);
                hle_wait_begin();
                rr_net_stop();
                hle_wait_end();
                g_wsa_mode = RR_NET_OFF;
                hle_ret(c, wsa_set(WSASYSNOTREADY), 2);
                return;
            }
            hle_log("wsock32: relay connected as %s", g_player_name);
        }
        __atomic_store_n(&g_wsa_refs, 1, __ATOMIC_RELEASE);
        g_wsa_error = 0;
        hle_ret(c, 0, 2);
        return;
    }
    /* The player picked TCP/IP again (0x457180, the only caller): the dialog may change the server or the
     * name. Without a dialog the running transport stays. */
    {
        int ok;
        hle_wait_begin();
        ok = rr_net_choose();
        hle_wait_end();
        rr_wsock32_transport_changed();
        if (!ok || !wsa_ready()) {
            hle_ret(c, wsa_set(WSASYSNOTREADY), 2);
            return;
        }
    }
    __atomic_add_fetch(&g_wsa_refs, 1, __ATOMIC_ACQ_REL);
    fill_wsadata(wsadata, 0x0101);
    hle_log("wsock32: WSAStartup(%04x) again, references %d", (unsigned)ver, g_wsa_refs);
    g_wsa_error = 0;
    hle_ret(c, 0, 2);
}

void hle_wsock32_WSACleanup(Cpu *c)
{
    int k = __atomic_load_n(&g_wsa_refs, __ATOMIC_ACQUIRE);
    if (k <= 0) {
        wsa_set(WSANOTINITIALISED); hle_ret(c, (uint32_t)SOCKET_ERROR, 0);
        return;
    }
    k = __atomic_sub_fetch(&g_wsa_refs, 1, __ATOMIC_ACQ_REL);
    if (k <= 0) {
        hle_log("wsock32: WSACleanup -> %s transport stopped", g_wsa_mode == RR_NET_RELAY ? "RELAY" : "LAN");
        /* stop joins the relay thread after LEAVE; the guest lock is not held meanwhile */
        hle_wait_begin();
        rr_net_stop();
        hle_wait_end();
        g_wsa_mode = RR_NET_OFF;
    }
    hle_ret(c, 0, 0);
}

void hle_wsock32_WSAGetLastError(Cpu *c)
{
    hle_ret(c, (uint32_t)g_wsa_error, 0);
}

/* ---- sockets ---- */
static int handle_index(uint32_t s)
{
    if (s == INVALID_SOCKET || s >= WSA_HANDLES) {
        return -1;
    }
    if (!__atomic_load_n(&g_socks[s].used, __ATOMIC_ACQUIRE) || g_socks[s].fd < 0) {
        return -1; /* never created, closed, or spoilt by a failed bind */
    }
    return (int)s;
}

void hle_wsock32_socket(Cpu *c)
{
    uint32_t family = hle_arg(c, 0), type = hle_arg(c, 1), protocol = hle_arg(c, 2);
    int i, fd;
    if (!wsa_ready()) {
        hle_ret(c, INVALID_SOCKET, 3);
        wsa_set(WSANOTINITIALISED);
        return;
    }
    if (family != AF_INET) {
        /* AF_IPX (6) and everything else */
        hle_ret(c, INVALID_SOCKET, 3);
        wsa_set(10047); /* WSAEAFNOSUPPORT */
        return;
    }
    if (type != SOCK_DGRAM || (protocol != 0 && protocol != IPPROTO_UDP)) {
        hle_ret(c, INVALID_SOCKET, 3);
        wsa_set(WSATYPE_NOT_FOUND); /* the game only asks for UDP */
        return;
    }
    for (i = 0; i < WSA_HANDLES; i++) {
        if (!g_socks[i].used) {
            break;
        }
    }
    if (i == WSA_HANDLES) {
        hle_ret(c, INVALID_SOCKET, 3);
        wsa_set(WSAENOBUFS);
        return;
    }
    fd = rr_net_socket();
    if (fd < 0) {
        hle_ret(c, INVALID_SOCKET, 3);
        wsa_set(WSAENOBUFS);
        return;
    }
    if (!g_socks[i].rxbuf) {
        g_socks[i].rxbuf = (uint8_t *)malloc(MAX_PACKET + 1);
        if (!g_socks[i].rxbuf) {
            rr_net_close(fd);
            hle_ret(c, INVALID_SOCKET, 3);
            wsa_set(WSAENOBUFS);
            return;
        }
    }
    g_socks[i].fd = fd;
    g_socks[i].mode = rr_net_mode();
    g_socks[i].sent = g_socks[i].recvd = g_socks[i].bound = g_socks[i].connected = 0;
    g_socks[i].rx_len = -1;
    __atomic_store_n(&g_socks[i].used, 1, __ATOMIC_RELEASE);
    g_wsa_error = 0;
    hle_log("wsock32: socket(%u,%u,%u) -> %d (%s)", (unsigned)family, (unsigned)type, (unsigned)protocol, i,
            rr_net_mode() == RR_NET_RELAY ? "relay" : "lan");
    hle_ret(c, (uint32_t)i, 3);
}

/* sockaddr_in (16 bytes LE): family u16, port u16 network order, address u32 network order. */
static int read_sockaddr(uint32_t sa, uint32_t salen, uint32_t *ip, uint16_t *port)
{
    if (!sa || !HLE_GUEST_OK(sa, 16) || salen < 16) {
        return -1;
    }
    if (g16(sa) != AF_INET) {
        return -1;
    }
    *port = (uint16_t)swap16(g16(sa + 2));
    *ip = swap32(g32(sa + 4));
    return 0;
}

static void write_sockaddr(uint32_t sa, uint32_t slen_addr, uint32_t ip, uint16_t port)
{
    if (!sa || !slen_addr || !HLE_GUEST_OK(sa, 16) || !HLE_GUEST_OK(slen_addr, 4)) {
        return;
    }
    p16(sa, AF_INET);
    p16(sa + 2, (uint16_t)swap16(port));
    p32(sa + 4, swap32(ip));
    memset(g_mem + sa + 8, 0, 8);
    p32(slen_addr, 16);
}

void hle_wsock32_bind(Cpu *c)
{
    uint32_t s = hle_arg(c, 0), sa = hle_arg(c, 1), salen = hle_arg(c, 2);
    uint32_t ip;
    uint16_t port;
    int i, r;
    if (!wsa_ready()) { wsa_set(WSANOTINITIALISED); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
    i = handle_index(s);
    if (i < 0) { wsa_set(WSAENOTSOCK); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
    if (read_sockaddr(sa, salen, &ip, &port) != 0) {
        if (getenv("RR_LOG_NET")) {
            hle_log("wsock32: bind %d FAILED: bad sockaddr sa=%08x salen=%u family=%u",
                    i, (unsigned)sa, (unsigned)salen, (unsigned)(sa ? g16(sa) : 0));
        }
        wsa_set(WSAEINVAL); hle_ret(c, (uint32_t)SOCKET_ERROR, 3);
        return;
    }
    if (g_socks[i].bound) {
        if (getenv("RR_LOG_NET")) {
            hle_log("wsock32: bind %d FAILED: already bound", i);
        }
        wsa_set(WSAEINVAL); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); /* Winsock: bind only once */
        return;
    }
    r = rr_net_bind(g_socks[i].fd, ip, port);
    if (r != 0) {
        if (getenv("RR_LOG_NET")) {
            char addr[32];
            log_addr(ip, port, addr, sizeof addr); /* only with RR_LOG_NET: the failure is logged by request */
            hle_log("wsock32: bind %d FAILED: %s -> WSA %d", i, addr, (int)(-r));
        }
        /* Winsock 1.1: a failed bind leaves the socket unusable; closesocket still releases it */
        sock_close(&g_socks[i]);
        err_wsa(r);
        hle_ret(c, (uint32_t)SOCKET_ERROR, 3);
        return;
    }
    g_socks[i].bound = 1;
    if (port == 6996) {
        rr_net_hint(RR_HINT_HOSTING); /* the host listens for joiners */
    }
    g_wsa_error = 0;
    {
        uint32_t lip = 0;
        uint16_t lport = 0;
        char addr[32];
        rr_net_local(g_socks[i].fd, &lip, &lport);
        log_addr(ip, port, addr, sizeof addr);
        hle_log("wsock32: bind %d to %s -> local port %u", i, addr, (unsigned)lport);
    }
    hle_ret(c, 0, 3);
}

void hle_wsock32_connect(Cpu *c)
{
    uint32_t s = hle_arg(c, 0), sa = hle_arg(c, 1), salen = hle_arg(c, 2);
    uint32_t ip;
    uint16_t port;
    int i, r;
    if (!wsa_ready()) { wsa_set(WSANOTINITIALISED); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
    i = handle_index(s);
    if (i < 0) { wsa_set(WSAENOTSOCK); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
    if (read_sockaddr(sa, salen, &ip, &port) != 0) {
        wsa_set(WSAEINVAL); hle_ret(c, (uint32_t)SOCKET_ERROR, 3);
        return;
    }
    r = rr_net_connect(g_socks[i].fd, ip, port);
    if (r != 0) { err_wsa(r); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
    g_socks[i].connected = 1;
    g_wsa_error = 0;
    {
        char addr[32];
        log_addr(ip, port, addr, sizeof addr);
        hle_log("wsock32: connect %d to %s", i, addr);
    }
    hle_ret(c, 0, 3);
}

void hle_wsock32_closesocket(Cpu *c)
{
    uint32_t s = hle_arg(c, 0);
    int i;
    if (!wsa_ready()) { wsa_set(WSANOTINITIALISED); hle_ret(c, (uint32_t)SOCKET_ERROR, 1); return; }
    if (s == INVALID_SOCKET || s >= WSA_HANDLES || !__atomic_load_n(&g_socks[s].used, __ATOMIC_ACQUIRE)) {
        wsa_set(WSAENOTSOCK);
        hle_ret(c, (uint32_t)SOCKET_ERROR, 1);
        return;
    }
    i = (int)s;
    if (getenv("RR_LOG_NET")) {
        hle_log("wsock32: closesocket(%d)", i);
    }
    __atomic_store_n(&g_socks[i].used, 0, __ATOMIC_RELEASE);
    if (g_socks[i].connected && g_socks[i].sent && !g_socks[i].recvd) {
        hle_log("wsock32: socket %d never got an answer", i);
        rr_net_hint(RR_HINT_NO_ANSWER);
    }
    sock_close(&g_socks[i]);
    g_socks[i].rx_len = -1;
    g_wsa_error = 0;
    hle_ret(c, 0, 1);
}

void hle_wsock32_ioctlsocket(Cpu *c)
{
    uint32_t s = hle_arg(c, 0), cmd = hle_arg(c, 1), argp = hle_arg(c, 2);
    int i, r;
    if (!wsa_ready()) { wsa_set(WSANOTINITIALISED); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
    i = handle_index(s);
    if (i < 0) { wsa_set(WSAENOTSOCK); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
    if (!argp || !HLE_GUEST_OK(argp, 4)) { wsa_set(WSAEFAULT); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
    if (cmd == FIONBIO) {
        /* all host sockets are non-blocking; mode 0 has nothing to switch */
        g_wsa_error = 0;
        hle_ret(c, 0, 3);
        return;
    }
    if (cmd == FIONREAD) {
        /* FIONREAD must not consume a datagram the following recv would not get, and a datagram the
         * filter drops must never be reported as waiting. Take whole datagrams here, drop the
         * malformed ones, and keep the first good one for recv (rx_len/rx_ip/rx_port). */
        if (g_socks[i].rx_len < 0) {
            uint32_t lip = 0;
            uint16_t lport = 0;
            uint32_t dip = 0;
            uint16_t dport = 0;
            int n, local_ok;
            for (;;) {
                r = rr_net_pending(g_socks[i].fd);
                if (r <= 0) {
                    break;
                }
                n = rr_net_recv(g_socks[i].fd, g_socks[i].rxbuf, MAX_PACKET, &dip, &dport);
                if (n < 0) {
                    r = n;
                    break;
                }
                local_ok = rr_net_local(g_socks[i].fd, &lip, &lport) == 0;
                if (local_ok) {
                    const char *why = packet_why((uint16_t)lport, dip, g_socks[i].rxbuf, n);
                    if (why) {
                        filter_dropped(why, n, (unsigned)lport, i);
                        continue; /* consumed and not reported: FIONREAD agrees with recv */
                    }
                }
                g_socks[i].rx_len = n;
                g_socks[i].rx_ip = dip;
                g_socks[i].rx_port = dport;
                r = n;
                break;
            }
        } else {
            r = g_socks[i].rx_len;
        }
        if (r < 0) { err_wsa(r); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
        if (r > 0 && tick_read_enough()) {
            rr_lock_timer_cut(); /* the packet stays in rxbuf */
            r = 0;
        }
        p32(argp, (uint32_t)r);
        g_wsa_error = 0;
        hle_ret(c, 0, 3);
        return;
    }
    wsa_set(WSAEINVAL);
    hle_ret(c, (uint32_t)SOCKET_ERROR, 3);
}

void hle_wsock32_getsockname(Cpu *c)
{
    uint32_t s = hle_arg(c, 0), sa = hle_arg(c, 1), slen = hle_arg(c, 2);
    uint32_t ip = 0;
    uint16_t port = 0;
    int i, r;
    if (!wsa_ready()) { wsa_set(WSANOTINITIALISED); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
    i = handle_index(s);
    if (i < 0) { wsa_set(WSAENOTSOCK); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return; }
    if (!sa || !slen || !HLE_GUEST_OK(sa, 16) || !HLE_GUEST_OK(slen, 4) || g32(slen) < 16) {
        if (getenv("RR_LOG_NET")) {
            hle_log("wsock32: getsockname %d FAILED: sa=%08x slen=%08x len=%u", i, (unsigned)sa,
                    (unsigned)slen, (unsigned)(slen && HLE_GUEST_OK(slen, 4) ? g32(slen) : 0));
        }
        wsa_set(WSAEFAULT); hle_ret(c, (uint32_t)SOCKET_ERROR, 3);
        return;
    }
    r = rr_net_local(g_socks[i].fd, &ip, &port);
    if (r != 0) {
        if (getenv("RR_LOG_NET")) {
            hle_log("wsock32: getsockname %d FAILED: local address WSA %d", i, (int)(-r));
        }
        err_wsa(r); hle_ret(c, (uint32_t)SOCKET_ERROR, 3); return;
    }
    write_sockaddr(sa, slen, ip, port);
    if (getenv("RR_LOG_NET")) {
        char addr[32];
        log_addr(ip, port, addr, sizeof addr);
        hle_log("wsock32: getsockname %d -> %s", i, addr);
    }
    g_wsa_error = 0;
    hle_ret(c, 0, 3);
}

void hle_wsock32_setsockopt(Cpu *c)
{
    uint32_t s = hle_arg(c, 0), level = hle_arg(c, 1), opt = hle_arg(c, 2), val = hle_arg(c, 3), vlen = hle_arg(c, 4);
    int i, r;
    if (!wsa_ready()) { wsa_set(WSANOTINITIALISED); hle_ret(c, (uint32_t)SOCKET_ERROR, 5); return; }
    i = handle_index(s);
    if (i < 0) { wsa_set(WSAENOTSOCK); hle_ret(c, (uint32_t)SOCKET_ERROR, 5); return; }
    if (!val || vlen < 4 || !HLE_GUEST_OK(val, vlen)) { wsa_set(WSAEFAULT); hle_ret(c, (uint32_t)SOCKET_ERROR, 5); return; }
    if (level != 0xffffu || opt != SO_BROADCAST || vlen != 4) {
        wsa_set(WSAEINVAL); hle_ret(c, (uint32_t)SOCKET_ERROR, 5); /* the game only sets SO_BROADCAST */
        return;
    }
    r = rr_net_broadcast_allowed(g_socks[i].fd, g32(val) != 0);
    if (r != 0) { err_wsa(r); hle_ret(c, (uint32_t)SOCKET_ERROR, 5); return; }
    g_wsa_error = 0;
    hle_ret(c, 0, 5);
}

/* A joiner asks the host for a place with one datagram (19 bytes to port 6996, the joiner's address in it) and
 * then calls on its new socket for 5 s. When the one datagram is lost the host knows nothing of the joiner. So
 * it is sent again while the calls stay unanswered. The host looks for requests every 0.5 s. */
static void ask_again(int i)
{
    int fd;
    if (g_ask.left == 0) {
        return;
    }
    if (g_socks[i].recvd) {
        g_ask.left = 0;
        return;
    }
    if (hle_mono_ns() < g_ask.due) {
        return;
    }
    g_ask.left--;
    g_ask.due += JOIN_ASK_AGAIN_NS;
    fd = rr_net_socket();
    if (fd < 0) {
        return;
    }
    rr_net_send(fd, g_ask.data, JOIN_ASK_LEN, g_ask.ip, JOIN_ASK_PORT);
    rr_net_close(fd);
    hle_log("wsock32: no answer yet, asking the host again");
}

/* Shared send path. Returns bytes sent, or -1 with the Winsock error already stored. */
static int do_send(uint32_t s, uint32_t buf, uint32_t len, uint32_t sa, uint32_t salen, int fromto)
{
    uint32_t ip = 0;
    uint16_t port = 0;
    int i, r;
    if (!wsa_ready()) { wsa_set(WSANOTINITIALISED); return -1; }
    i = handle_index(s);
    if (i < 0) { wsa_set(WSAENOTSOCK); return -1; }
    if (len > MAX_PACKET || (len && (!buf || !HLE_GUEST_OK(buf, len)))) {
        wsa_set(len > MAX_PACKET ? WSAEMSGSIZE : WSAEFAULT);
        return -1;
    }
    if (fromto && sa) {
        if (read_sockaddr(sa, salen, &ip, &port) != 0) {
            wsa_set(WSAEINVAL);
            return -1;
        }
        if (!g_socks[i].connected && !g_socks[i].bound) {
            uint32_t lip = 0;
            uint16_t lport = 0;
            if (rr_net_local(g_socks[i].fd, &lip, &lport) == 0) {
                g_socks[i].bound = 1; /* sending unbound gives a free port */
            }
        }
    } else if (!g_socks[i].connected) {
        wsa_set(WSAENOTCONN);
        return -1;
    }
    r = rr_net_send(g_socks[i].fd, len ? (const void *)(g_mem + buf) : (const void *)"", (int)len, ip, port);
    if (r < 0) {
        err_wsa(r);
        return -1;
    }
    log_first(&g_socks[i].sent, "send", i, (int)len, ip, port);
    log_hex("send", i, g_mem + buf, (int)len);
    if (rr_net_fall_now && !fromto && len == RR_RACE_LEN && g_mem[buf] == 10) {
        uint32_t now = rr_net_fall_now();
        uint8_t again[RR_RACE_LEN];
        while (rr_net_fall_due(i, now, again)) {
            rr_net_send(g_socks[i].fd, again, RR_RACE_LEN, ip, port);
        }
        rr_net_fall_sent(i, g_mem + buf, (int)len, now);
    }
    if (len == JOIN_ASK_LEN && port == JOIN_ASK_PORT) {
        memcpy(g_ask.data, g_mem + buf, JOIN_ASK_LEN);
        g_ask.ip = ip;
        g_ask.left = 2;
        g_ask.due = hle_mono_ns() + JOIN_ASK_AGAIN_NS;
    } else if (g_socks[i].connected) {
        ask_again(i);
    }
    g_wsa_error = 0;
    return (int)len; /* the transport returns an error code; send reports the bytes sent */
}

void hle_wsock32_sendto(Cpu *c)
{
    int r = do_send(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2), hle_arg(c, 4), hle_arg(c, 5), 1);
    hle_ret(c, r < 0 ? (uint32_t)SOCKET_ERROR : (uint32_t)r, 6);
}

void hle_wsock32_send(Cpu *c)
{
    if (getenv("RR_TRACE_NETSEND")) {
        uint32_t sb = hle_arg(c, 1), sn = hle_arg(c, 2);
        static int logged_type1;
        if (sb >= 0x10000u && sn >= 1 && g_mem[sb] == 1 && logged_type1 < 120) {
            int k;
            logged_type1++;
            if (logged_type1 != 1 && logged_type1 != 6 && logged_type1 != 20 && logged_type1 != 60 && logged_type1 != 120) {
                goto type1_done;
            }
            hle_log("netsend type-1 from stack:");
            for (k = 0; k < 24; k++) {
                hle_log("  sp[%d] = %08x", k, g32(c->gpr[4] + 4u * (uint32_t)k));
            }
            hle_log("netdbg sockarray %08x %08x %08x %08x %08x %08x %08x %08x",
                    g32(6072232u), g32(6072236u), g32(6072240u), g32(6072244u),
                    g32(6072248u), g32(6072252u), g32(6072256u), g32(6072260u));
            hle_log("netdbg connected %u %u %u %u %u %u %u %u", g32(6115728u), g32(6115732u),
                    g32(6115736u), g32(6115740u), g32(6115744u), g32(6115748u), g32(6115752u),
                    g32(6115756u));
type1_done:;
        }
    }
    int r = do_send(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2), 0, 0, 0);
    hle_ret(c, r < 0 ? (uint32_t)SOCKET_ERROR : (uint32_t)r, 4);
}

/* Shared receive path. The whole datagram (at most MAX_PACKET) lands in the socket's host buffer
 * first, so the guest's buffer size only decides truncation: then the prefix is returned and
 * WSAEMSGSIZE reported, as Winsock does for a too small datagram buffer. Returns bytes or -1. */
static int do_recv(Cpu *c, int want_src)
{
    uint32_t s = hle_arg(c, 0), buf = hle_arg(c, 1), cap = hle_arg(c, 2);
    uint32_t sa = want_src ? hle_arg(c, 4) : 0, slen = want_src ? hle_arg(c, 5) : 0;
    uint32_t ip = 0;
    uint16_t port = 0;
    int i, r;
    if (!wsa_ready()) { wsa_set(WSANOTINITIALISED); return -1; }
    i = handle_index(s);
    if (i < 0) { wsa_set(WSAENOTSOCK); return -1; }
    if ((cap && (!buf || !HLE_GUEST_OK(buf, cap))) || (want_src && (!sa || !slen || !HLE_GUEST_OK(slen, 4)))) {
        wsa_set(WSAEFAULT);
        return -1;
    }
    if (g_socks[i].rx_len >= 0) {
        /* the datagram FIONREAD already took and accepted */
        r = g_socks[i].rx_len;
        ip = g_socks[i].rx_ip;
        port = g_socks[i].rx_port;
        g_socks[i].rx_len = -1;
    } else {
        uint32_t lip = 0;
        uint16_t lport = 0;
        int local_ok = rr_net_local(g_socks[i].fd, &lip, &lport) == 0;
        for (;;) {
            r = rr_net_recv(g_socks[i].fd, g_socks[i].rxbuf, MAX_PACKET, &ip, &port);
            if (r < 0) {
                err_wsa(r);
                return -1;
            }
            if (local_ok) {
                const char *why = packet_why((uint16_t)lport, ip, g_socks[i].rxbuf, r);
                if (why) {
                    filter_dropped(why, r, (unsigned)lport, i);
                    continue;
                }
            }
            break;
        }
    }
    if (want_src) {
        write_sockaddr(sa, slen, ip, port);
    }
    if (g_socks[i].connected && !g_socks[i].recvd) {
        rr_net_hint(RR_HINT_CONNECTED);
    }
    if (rr_lock_timer_age(&g_read_tick)) {
        /* RR_SLOW_READ_MS=<ms>: test aid, every read of a network tick takes that long */
        static int slow_ms = -1;
        if (slow_ms < 0) {
            const char *env = getenv("RR_SLOW_READ_MS");
            slow_ms = env ? atoi(env) : 0;
        }
        if (slow_ms > 0) {
            uint64_t until = hle_mono_ns() + (uint64_t)slow_ms * 1000000ull;
            while (hle_mono_ns() < until) {
            }
        }
    }
    log_first(&g_socks[i].recvd, "recv", i, r, ip, port);
    log_hex("recv", i, g_socks[i].rxbuf, r);
    if ((uint32_t)r > cap) {
        if (cap) {
            memcpy(g_mem + buf, g_socks[i].rxbuf, cap);
        }
        wsa_set(WSAEMSGSIZE); /* the datagram was truncated and the rest discarded */
        return -1;
    }
    if (r && cap) {
        memcpy(g_mem + buf, g_socks[i].rxbuf, (size_t)r);
    }
    g_wsa_error = 0;
    return r;
}

void hle_wsock32_recv(Cpu *c)
{
    int r = do_recv(c, 0);
    hle_ret(c, r < 0 ? (uint32_t)SOCKET_ERROR : (uint32_t)r, 4);
}

void hle_wsock32_recvfrom(Cpu *c)
{
    int r = do_recv(c, 1);
    hle_ret(c, r < 0 ? (uint32_t)SOCKET_ERROR : (uint32_t)r, 6);
}

/* ---- names ---- */
/* hostent for gethostbyname, Winsock 1.1 layout (this is what the 1996 game reads: at 0x456b9c it
 * loads [hostent+12] as h_addr_list, then [list] and [[list]]; a Winsock 2 20-byte hostent made
 * [hostent+12] the number 4 and the game faulted reading address 4): h_name(0) h_aliases(4)
 * h_addrtype u16(8) h_length u16(10) h_addr_list(12), then the name, the alias array (NULL), the
 * address list and the address words, all in guest memory that stays valid until the next
 * gethostbyname (the old block is freed then). The pointer arrays are 4-byte aligned; the name
 * before them is padded for that. */
static uint32_t make_hostent(const char *name, const uint32_t *be_ips, int n)
{
    size_t nl = strlen(name) + 1;
    uint32_t base, at, aliases, list;
    size_t need = 16 + nl + 3 + 4 + 4 * (size_t)(n + 1) + 4 * (size_t)n;
    uint32_t blk;
    int i;
    if (g_hostent_guest) {
        hle_guest_free(g_hostent_guest);
        g_hostent_guest = 0;
    }
    blk = hle_guest_alloc(need);
    if (!blk) {
        return 0;
    }
    g_hostent_guest = blk;
    memset(g_mem + blk, 0, need);
    base = blk;
    at = base + 16;
    memcpy(g_mem + at, name, nl);
    p32(base + 0, at); /* h_name points at the name */
    at = (at + (uint32_t)nl + 3u) & ~3u;
    aliases = at;
    p32(base + 4, aliases); /* h_aliases: empty list */
    p32(aliases, 0);
    at = aliases + 4;
    list = at;
    p16(base + 8, AF_INET);  /* h_addrtype u16 = AF_INET (2) */
    p16(base + 10, 4);       /* h_length u16 */
    p32(base + 12, list);    /* h_addr_list */
    at = list;
    for (i = 0; i < n; i++) {
        p32(at + 4u * (uint32_t)i, at + 4u * (uint32_t)(n + 1) + 4u * (uint32_t)i);
    }
    p32(at + 4u * (uint32_t)n, 0);
    at += 4u * (uint32_t)(n + 1);
    for (i = 0; i < n; i++) {
        p32(at + 4u * (uint32_t)i, be_ips[i]); /* already network order */
    }
    return base;
}

void hle_wsock32_gethostbyname(Cpu *c)
{
    uint32_t nameaddr = hle_arg(c, 0);
    char name[256];
    uint32_t be[8];
    int n = 0;
    int ready = wsa_ready();
    if (!nameaddr || !HLE_GUEST_OK(nameaddr, 1)) {
        hle_ret(c, 0, 1);
        wsa_set(ready ? WSAEFAULT : WSANOTINITIALISED);
        return;
    }
    {
        size_t i;
        name[0] = 0;
        for (i = 0; i < sizeof name; i++) {
            if (!HLE_GUEST_OK(nameaddr + (uint32_t)i, 1)) {
                name[i] = 0;
                break;
            }
            name[i] = (char)g_mem[nameaddr + i];
            if (!name[i]) {
                break;
            }
        }
        name[sizeof name - 1] = 0;
    }
    if (!name[0] && ready) {
        hle_ret(c, 0, 1);
        wsa_set(WSAHOST_NOT_FOUND);
        return;
    }
    if (!ready) {
        /* A failed WSAStartup (10091: dialog cancelled, or the relay server is down) does not stop
         * the game's HOST path: it still calls its own-address routine 0x456B50, which calls
         * gethostbyname(own name) and then dereferences the result without a NULL check at
         * 0x456BA7 (observed crash: guest-addr 0xc). Returning NULL here crashed the host. Give the
         * local name a safe loopback hostent so the routine proceeds to socket(), which still fails
         * with WSANOTINITIALISED; that error the game handles and it returns to the menu. Other
         * names still fail as Winsock does before WSAStartup. An empty name is the local host too, as Winsock takes it. */
        if (!name[0] || strcmp(name, "localhost") == 0 || strcmp(name, g_host_name) == 0 ||
            strcmp(name, g_player_name) == 0) {
            uint32_t he;
            be[0] = swap32(0x7f000001u);
            n = 1;
            he = make_hostent(name, be, n);
            if (he) {
                g_wsa_error = 0;
                hle_ret(c, he, 1);
                return;
            }
        }
        hle_ret(c, 0, 1);
        wsa_set(WSANOTINITIALISED);
        return;
    }
    if (strcmp(name, "localhost") == 0) {
        be[0] = swap32(0x7f000001u);
        n = 1;
    } else if (strcmp(name, g_host_name) == 0 || strcmp(name, g_player_name) == 0) {
        if (rr_net_mode() == RR_NET_RELAY) {
            /* in the relay's virtual LAN the own address is 10.77.x.y, as assigned by WELCOME;
             * without one (never connected) the name does not resolve */
            uint32_t ip = rr_net_own_ip();
            if (!ip) {
                hle_ret(c, 0, 1);
                wsa_set(WSAHOST_NOT_FOUND);
                return;
            }
            be[0] = swap32(ip);
            n = 1;
        } else {
            /* own host name: the address of the default route first, then the other interfaces */
            n = rr_net_host_ips(be, 8);
            if (n <= 0) {
                be[0] = swap32(0x7f000001u);
                n = 1;
            }
        }
    } else if (rr_net_mode() == RR_NET_LAN) {
        uint32_t ip = 0;
        int ok;
        /* real DNS: blocking, so the guest lock is released during the lookup */
        hle_wait_begin();
        ok = rr_net_resolve(name, &ip);
        hle_wait_end();
        if (!ok) {
            hle_log("wsock32: gethostbyname(%s): not found", name);
            hle_ret(c, 0, 1);
            wsa_set(WSAHOST_NOT_FOUND);
            return;
        }
        be[0] = swap32(ip);
        n = 1;
    } else {
        /* relay mode: there is no DNS inside the virtual LAN */
        hle_ret(c, 0, 1);
        wsa_set(WSAHOST_NOT_FOUND);
        return;
    }
    {
        uint32_t he = make_hostent(name, be, n);
        if (!he) {
            hle_ret(c, 0, 1);
            wsa_set(WSAENOBUFS);
            return;
        }
        g_wsa_error = 0;
        if (getenv("RR_LOG_NET")) {
            hle_log("wsock32: gethostbyname('%s') -> hostent %08x addr %08x", name, (unsigned)he, (unsigned)be[0]);
        }
        hle_ret(c, he, 1);
    }
}

void hle_wsock32_gethostname(Cpu *c)
{
    uint32_t buf = hle_arg(c, 0), len = hle_arg(c, 1);
    const char *name;
    size_t n;
    if (!wsa_ready()) { wsa_set(WSANOTINITIALISED); hle_ret(c, (uint32_t)SOCKET_ERROR, 2); return; }
    if (!buf || !len || !HLE_GUEST_OK(buf, len)) {
        wsa_set(WSAEFAULT); hle_ret(c, (uint32_t)SOCKET_ERROR, 2);
        return;
    }
    name = rr_net_mode() == RR_NET_RELAY ? g_player_name : (g_host_name[0] ? g_host_name : "RoadRash");
    n = strlen(name);
    if (n > RR_GAME_NAME_MAX) {
        for (n = RR_GAME_NAME_MAX; n > 0 && ((unsigned char)name[n] & 0xc0u) == 0x80u; n--) {
        }
    }
    if (n + 1 > len) {
        memcpy(g_mem + buf, name, len); /* truncated, no terminator, like Winsock */
        wsa_set(WSAEFAULT); hle_ret(c, (uint32_t)SOCKET_ERROR, 2);
        return;
    }
    memcpy(g_mem + buf, name, n);
    g_mem[buf + n] = 0;
    g_wsa_error = 0;
    hle_ret(c, 0, 2);
}

/* Byte-order helpers (no initialisation needed, like Winsock). */
void hle_wsock32_htonl(Cpu *c)
{
    hle_ret(c, swap32(hle_arg(c, 0)), 1);
}

void hle_wsock32_htons(Cpu *c)
{
    hle_ret(c, swap16(hle_arg(c, 0)), 1);
}

void hle_wsock32_ntohs(Cpu *c)
{
    hle_ret(c, swap16(hle_arg(c, 0)), 1);
}
