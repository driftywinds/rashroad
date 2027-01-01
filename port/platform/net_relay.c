/* RELAY transport: a virtual LAN through one relay server (relay/PROTOCOL.md, version 1).
 * 64 virtual sockets, each with a queue of 256 datagrams; one host thread owns the real UDP socket
 * (DNS lookup, join, PING, LIST, receive, LEAVE). Game threads only wrap, enqueue or send.
 * One mutex guards every relay state variable; the relay thread never touches the guest or the
 * guest lock. */
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#define WIN32_EXTRA_LEAN
#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <process.h>
#else
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <netdb.h>
#include <poll.h>
#include <unistd.h>
#include <errno.h>
#include <fcntl.h>
#include <time.h>
#include <pthread.h>
#endif
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "net.h"
#include "net_internal.h"
#include "sha256.h"

#define R_NSOCKS 64
#define R_Q 256
#define R_MAXPAY 1024
#define R_MAXMSG 1200
#define R_PING_NS 10000000000ull
#define R_LIST_NS 3000000000ull
#define R_STALE_MS 30000u
#define R_WINDOW_NS 10000000000ull
#define R_JOIN_NS 500000000ull
#define R_JOIN_STEP_NS 500000000ull
#define R_ROOM_NS 500000000ull
#define R_ROOM_TRIES 10 /* then the relay is taken for one without lobbies */

enum {
    M_HELLO = 0x01, M_JOIN = 0x02, M_PING = 0x03, M_SEND = 0x04, M_LIST = 0x05, M_PATH_OK = 0x06, M_LEAVE = 0x07,
    M_ROOM = 0x08,
    M_CHALLENGE = 0x81, M_WELCOME = 0x82, M_REFUSED = 0x83, M_PONG = 0x84, M_DELIVER = 0x85,
    M_PLAYERS = 0x86, M_PATH = 0x87, M_GONE = 0x88, M_ROOM_OK = 0x89
};
enum { ST_OFF = 0, ST_CONNECTING = 1, ST_CONNECTED = 2, ST_FAILED = 3 };
enum { PH_IDLE = 0, PH_HELLO, PH_WELCOME };

typedef struct {
    int used; /* open (failed binds included until closed) */
    int valid; /* usable; 0 after a failed bind (like a descriptor that still takes close) */
    uint32_t port; /* 0 = not bound yet */
    int conn_set;
    uint32_t peer_ip;
    uint16_t peer_port;
    int bcast;
    uint32_t head, tail, qlen;
    uint16_t qsport[R_Q];
    uint32_t qsip[R_Q];
    uint16_t qlenb[R_Q];
    uint64_t qts[R_Q];
    uint8_t qdata[R_Q][R_MAXPAY];
} VSocket;

typedef struct {
    uint16_t req, total, offset;
    uint8_t count; /* entries announced in the message */
    int n;         /* entries stored */
    RrNetPlayer ent[R_Q];
} Page;

static struct {
    int active, running, stop;
    char host[256], password[128], name[33];
    uint16_t port;

    int fd, resolved, dns_retry;
    uint32_t srv_ip;
    uint16_t srv_port;
    uint64_t last_rx_ms;
    uint64_t dns_at;

    int phase, tries, step, refused_code, retry_hold, gone_retry;
    int perm_fail;      /* REFUSED 1/5: nothing more is sent until the next rr_net_start */
    int open;            /* the relay asks for no password: one left over from another server is not used */
    int ever_connected;  /* a WELCOME was received in this start: later sends fail soft */
    uint64_t gen;        /* set by every start; a thread only touches g while it matches its own gen */
    uint8_t nonce[16], cookie[16];
    uint64_t join_at, hold_at, last_hello_ns;

    uint8_t S[8];
    uint32_t own_ip, seq;
    uint64_t last_ping_ns, next_ping_ns;
    int pong_pending, pong_rtt_ms, ping_seen;
    uint16_t online;

    uint64_t list_want_ns, list_last_ns;
    uint64_t players_called_ns; /* last rr_net_players / refresh: LIST every 3 s for 10 s after it */
    uint16_t list_req, list_total, list_next;
    int list_state; /* 0 idle, 1 collecting pages, 2 complete */
    Page page;
    uint64_t list_cnt;

    char room[17];       /* the private lobby's code, empty = public; asked for again after every WELCOME */
    int room_ok, room_tries;
    uint64_t room_at;    /* when to ask (again) */

    int state;
    char message[96];
} g;

static VSocket g_sock[R_NSOCKS];

/* A descriptor of this transport: 0..R_NSOCKS-1. Anything else (a socket number of the LAN transport, or a
 * number the game made up) is refused before g_sock is indexed: the table has no other entries. */
static int relay_fd_ok(int fd)
{
    return fd >= 0 && fd < R_NSOCKS;
}

static int relay_fd_err(int fd)
{
    return relay_fd_ok(fd) ? 0 : RR_WSAENOTSOCK;
}
static RrNetPlayer g_players[R_Q]; /* published list: replaced as a whole when a list completes */
static int g_nplayers;
static RrNetPlayer g_stage[R_Q];  /* pages being collected */
static int g_nstage;
static uint64_t g_next_gen;       /* never reset: every rr_relay_start takes the next number */
int rr_relay_test_resolve_delay_ms; /* test hook: resolve() blocks this long (DNS stall simulation) */

/* Test instrumentation: reports what the relay thread saw, changes no behaviour. */
int rr_relay_test_last_rx_len;
int rr_relay_test_last_rx_type;
int rr_relay_test_dropped;
int rr_relay_test_foreign;
int rr_relay_test_sent;
int rr_relay_test_welcomes;
int rr_relay_test_lists;
int rr_relay_test_gone;
int rr_relay_test_pongs;
int rr_relay_test_qdropped; /* received datagrams dropped because the destination queue was full */
char rr_relay_test_lost_msg[96]; /* message shown when the connection was lost (for the test) */
int rr_relay_test_path_ok;
int64_t rr_relay_test_bias_ms;

#ifdef _WIN32
static SRWLOCK g_lock = SRWLOCK_INIT;
static void lock(void) { AcquireSRWLockExclusive(&g_lock); }
static void unlock(void) { ReleaseSRWLockExclusive(&g_lock); }
static void sleep_ms(int ms) { Sleep((DWORD)ms); }
#else
static pthread_mutex_t g_lock = PTHREAD_MUTEX_INITIALIZER;
static void lock(void) { pthread_mutex_lock(&g_lock); }
static void unlock(void) { pthread_mutex_unlock(&g_lock); }
static void sleep_ms(int ms)
{
    struct timespec ts;
    ts.tv_sec = ms / 1000;
    ts.tv_nsec = (long)(ms % 1000) * 1000000L;
    while (nanosleep(&ts, &ts) != 0 && errno == EINTR) {
    }
}
#endif

/* How long the game's threads have waited for the relay thread so far, for the log (hle/net_log.c). */
_Atomic uint64_t g_relay_wait_ns;
static void game_lock(void)
{
    uint64_t begun = rr_net_mono_ns();
    lock();
    g_relay_wait_ns += rr_net_mono_ns() - begun;
}

/* The relay timers use a clock the tests can shift; the 30 s silence check uses real time. */
static uint64_t rnow(void)
{
    uint64_t t = rr_net_mono_ns();
    if (rr_relay_test_bias_ms) {
        int64_t v = (int64_t)t + rr_relay_test_bias_ms * 1000000LL;
        return v < 0 ? 0 : (uint64_t)v;
    }
    return t;
}
static uint64_t real_ms(void) { return rr_net_mono_ns() / 1000000ull; }

static uint32_t be32(const uint8_t *p) { return (uint32_t)p[0] << 24 | (uint32_t)p[1] << 16 | (uint32_t)p[2] << 8 | p[3]; }
static uint16_t be16(const uint8_t *p) { return (uint16_t)((unsigned)p[0] << 8 | p[1]); }
static void put_be32(uint8_t *p, uint32_t v)
{
    p[0] = (uint8_t)(v >> 24); p[1] = (uint8_t)(v >> 16); p[2] = (uint8_t)(v >> 8); p[3] = (uint8_t)v;
}
static void put_be16(uint8_t *p, uint16_t v)
{
    p[0] = (uint8_t)(v >> 8); p[1] = (uint8_t)v;
}
static const char JOIN_LABEL[] = "RRL1-join";

/* ---- encoders (pure; checked against relay/tests/vectors.txt) ---- */
size_t rr_relay_enc_hello(uint8_t *o, const uint8_t N[16])
{
    memcpy(o, "RRL1", 4);
    o[4] = M_HELLO;
    memcpy(o + 5, N, 16);
    memset(o + 21, 0, 43); /* zeros up to 64 bytes in total */
    return 64;
}

/* auth = HMAC-SHA256(key = password, "RRL1-join" + cookie + N + name); zeros without a password. */
size_t rr_relay_enc_join(uint8_t *o, const uint8_t N[16], const uint8_t cookie[16], const char *password,
                         const uint8_t *name, size_t namelen)
{
    uint8_t msg[9 + 16 + 16 + 32];
    size_t keylen = password ? strlen(password) : 0;
    memcpy(o, "RRL1", 4);
    o[4] = M_JOIN;
    memcpy(o + 5, N, 16);
    memcpy(o + 21, cookie, 16);
    if (keylen) {
        memcpy(msg, JOIN_LABEL, 9);
        memcpy(msg + 9, cookie, 16);
        memcpy(msg + 25, N, 16);
        memcpy(msg + 41, name, namelen);
        rr_hmac_sha256(password, keylen, msg, 41 + namelen, o + 37);
    } else {
        memset(o + 37, 0, 32);
    }
    o[69] = (uint8_t)namelen;
    memcpy(o + 70, name, namelen);
    return 70 + namelen;
}

size_t rr_relay_enc_ping(uint8_t *o, const uint8_t S[8], uint32_t seq, uint8_t flags)
{
    memcpy(o, "RRL1", 4);
    o[4] = M_PING;
    memcpy(o + 5, S, 8);
    put_be32(o + 13, seq);
    o[17] = (uint8_t)(flags & 1u);
    return 18;
}

size_t rr_relay_enc_send(uint8_t *o, const uint8_t S[8], uint16_t sport, uint32_t dip, uint16_t dport,
                         const void *data, size_t len)
{
    memcpy(o, "RRL1", 4);
    o[4] = M_SEND;
    memcpy(o + 5, S, 8);
    put_be16(o + 13, sport);
    put_be32(o + 15, dip);
    put_be16(o + 19, dport);
    memcpy(o + 21, data, len);
    return 21 + len;
}

size_t rr_relay_enc_list(uint8_t *o, const uint8_t S[8], uint16_t req, uint16_t offset)
{
    memcpy(o, "RRL1", 4);
    o[4] = M_LIST;
    memcpy(o + 5, S, 8);
    put_be16(o + 13, req);
    put_be16(o + 15, offset);
    return 17;
}

size_t rr_relay_enc_path_ok(uint8_t *o, const uint8_t S[8], const uint8_t check[8])
{
    memcpy(o, "RRL1", 4);
    o[4] = M_PATH_OK;
    memcpy(o + 5, S, 8);
    memcpy(o + 13, check, 8);
    return 21;
}

size_t rr_relay_enc_leave(uint8_t *o, const uint8_t S[8])
{
    memcpy(o, "RRL1", 4);
    o[4] = M_LEAVE;
    memcpy(o + 5, S, 8);
    return 13;
}

size_t rr_relay_enc_room(uint8_t *o, const uint8_t S[8], const char *code)
{
    size_t n = strlen(code);
    memcpy(o, "RRL1", 4);
    o[4] = M_ROOM;
    memcpy(o + 5, S, 8);
    memcpy(o + 13, code, n);
    return 13 + n;
}

/* ---- decoders: 1 = valid, -1/0 = malformed (dropped, no answer) ---- */
int rr_relay_dec_challenge(const uint8_t *m, size_t n, const uint8_t N[16], uint8_t cookie[16], uint8_t *flags)
{
    if (n != 38 || m[4] != M_CHALLENGE || memcmp(m + 5, N, 16) != 0 || (m[37] & 0xfeu)) {
        return 0;
    }
    memcpy(cookie, m + 21, 16);
    *flags = m[37];
    return 1;
}

int rr_relay_dec_welcome(const uint8_t *m, size_t n, const uint8_t N[16], uint8_t S[8], uint32_t *ip, uint16_t *online)
{
    if (n != 35 || m[4] != M_WELCOME || memcmp(m + 5, N, 16) != 0) {
        return 0;
    }
    memcpy(S, m + 21, 8);
    *ip = be32(m + 29);
    *online = be16(m + 33);
    return 1;
}

int rr_relay_dec_refused(const uint8_t *m, size_t n, const uint8_t N[16], uint8_t *code)
{
    if (n != 22 || m[4] != M_REFUSED || memcmp(m + 5, N, 16) != 0) {
        return 0;
    }
    *code = m[21];
    return 1;
}

int rr_relay_dec_pong(const uint8_t *m, size_t n, const uint8_t S[8], uint32_t *seq, uint16_t *online)
{
    if (n != 19 || m[4] != M_PONG || memcmp(m + 5, S, 8) != 0) {
        return 0;
    }
    *seq = be32(m + 13);
    *online = be16(m + 17);
    return 1;
}

/* DELIVER: S(8) source ip[4] source port u16 destination port u16 payload. Returns payload length or -1. */
int rr_relay_dec_deliver(const uint8_t *m, size_t n, const uint8_t S[8], uint32_t *sip, uint16_t *sport,
                         uint16_t *dport, const uint8_t **payload)
{
    size_t plen;
    if (n < 22 || n > R_MAXMSG || m[4] != M_DELIVER || memcmp(m + 5, S, 8) != 0) {
        /* 22 bytes: S(8) source ip[4] source port u16 destination port u16 + at least 1 payload byte */
        return -1;
    }
    plen = n - 21;
    if (plen < 1 || plen > R_MAXPAY) {
        return -1;
    }
    *sip = be32(m + 13);
    *sport = be16(m + 17);
    *dport = be16(m + 19);
    *payload = m + 21;
    return (int)plen;
}

/* PLAYERS: S(8) request u16 total u16 offset u16 count u8, then count entries {ip[4] state u8 len u8 name}.
 * Returns the announced entry count or -1 when malformed; entries are stored in page (page->n). */
int rr_relay_dec_players(const uint8_t *m, size_t n, const uint8_t S[8], Page *page)
{
    size_t p = 20;
    int i;
    if (n < 20 || n > R_MAXMSG || m[4] != M_PLAYERS || memcmp(m + 5, S, 8) != 0) {
        return -1;
    }
    page->req = be16(m + 13);
    page->total = be16(m + 15);
    page->offset = be16(m + 17);
    page->count = m[19];
    page->n = 0;
    for (i = 0; i < (int)page->count; i++) {
        size_t nl, k;
        RrNetPlayer *e;
        if (n - p < 8) {
            return -1;
        }
        nl = m[p + 5];
        if (nl < 1 || nl > 32 || n - p - 6 < nl || m[p + 4] > 3) {
            return -1;
        }
        if (page->n >= (int)(sizeof page->ent / sizeof page->ent[0])) {
            return -1; /* more entries than a 1200-byte message can hold */
        }
        e = &page->ent[page->n];
        e->ip = be32(m + p);
        e->state = m[p + 4];
        memcpy(e->name, m + p + 6, nl);
        for (k = 0; k < nl; k++) {
            unsigned char ch = (unsigned char)e->name[k];
            if (ch < 0x20 || ch == 0x7f) {
                return -1; /* names carry no control characters */
            }
        }
        e->name[nl] = 0;
        page->n++;
        p += 6 + nl;
    }
    if (p != n) {
        return -1; /* trailing bytes */
    }
    return (int)page->count;
}

int rr_relay_dec_path(const uint8_t *m, size_t n, const uint8_t S[8], uint8_t check[8])
{
    if (n != 21 || m[4] != M_PATH || memcmp(m + 5, S, 8) != 0) {
        return 0;
    }
    memcpy(check, m + 13, 8);
    return 1;
}

int rr_relay_dec_gone(const uint8_t *m, size_t n, const uint8_t S[8])
{
    return n == 13 && m[4] == M_GONE && memcmp(m + 5, S, 8) == 0;
}

int rr_relay_dec_room_ok(const uint8_t *m, size_t n, const uint8_t S[8], const char *code)
{
    return n == 13 + strlen(code) && m[4] == M_ROOM_OK && memcmp(m + 5, S, 8) == 0
           && memcmp(m + 13, code, n - 13) == 0;
}

/* ---- helpers (mutex held) ---- */
static void set_message(const char *msg)
{
    if (strcmp(g.message, msg) != 0) {
        fprintf(stderr, "[net] relay: %s\n", msg);
    }
    snprintf(g.message, sizeof g.message, "%s", msg);
}

static void tx(const uint8_t *m, size_t n)
{
    if (g.fd < 0 || !g.resolved) {
        return;
    }
    (void)rr_net_lan_send(g.fd, m, (int)n, g.srv_ip, g.srv_port);
}

static uint8_t listen_flag(void)
{
    int i;
    for (i = 0; i < R_NSOCKS; i++) {
        if (g_sock[i].valid && g_sock[i].port == 6995) {
            return 1;
        }
    }
    return 0;
}

/* One HELLO of the current attempt: the nonce stays the same for every retry of an attempt, so a
 * CHALLENGE for any try is recognised. Only start_attempt() picks a new nonce. */
static void send_hello(void)
{
    uint8_t o[80];
    tx(o, rr_relay_enc_hello(o, g.nonce));
    g.phase = PH_HELLO;
    g.step = 0;
    g.last_hello_ns = rnow();
    g.join_at = g.last_hello_ns + R_JOIN_NS;
}

/* A brand new attempt: fresh nonce and the first HELLO right away. */
static void start_attempt(void)
{
    rr_net_random(g.nonce, sizeof g.nonce);
    send_hello();
    g.tries = 1;
}

static void send_join(void)
{
    uint8_t o[120];
    size_t n = rr_relay_enc_join(o, g.nonce, g.cookie, g.password[0] && !g.open ? g.password : NULL,
                                 (const uint8_t *)g.name, strlen(g.name));
    if (g.own_ip) {
        /* joining again: ask for the address we had, the other players still send to it */
        o[n++] = (uint8_t)(g.own_ip >> 24);
        o[n++] = (uint8_t)(g.own_ip >> 16);
        o[n++] = (uint8_t)(g.own_ip >> 8);
        o[n++] = (uint8_t)g.own_ip;
    }
    tx(o, n);
}

static void send_ping(void)
{
    uint8_t o[24];
    uint64_t now = rnow();
    g.seq++;
    g.last_ping_ns = now;
    g.next_ping_ns = now + R_PING_NS;
    if (g.state == ST_CONNECTED) {
        g.pong_pending = 1;
        tx(o, rr_relay_enc_ping(o, g.S, g.seq, listen_flag()));
    }
}

static void send_room(void)
{
    uint8_t o[32];
    g.room_tries++;
    g.room_at = rnow() + R_ROOM_NS;
    tx(o, rr_relay_enc_room(o, g.S, g.room));
}

static void send_list(uint16_t offset)
{
    uint8_t o[24];
    tx(o, rr_relay_enc_list(o, g.S, g.list_req, offset));
}

static void start_list(void)
{
    uint64_t now = rnow();
    g.list_req++;
    g.list_total = 0;
    g.list_next = 0;
    g.list_state = 1;
    g_nstage = 0; /* pages are collected aside; the published list is only replaced as a whole */
    g.page.n = 0;
    g.list_last_ns = now;
    g.list_want_ns = now + R_LIST_NS;
    send_list(0);
}

static void go_connecting(const char *msg)
{
    snprintf(rr_relay_test_lost_msg, sizeof rr_relay_test_lost_msg, "%s", msg);
    g.state = ST_CONNECTING;
    set_message(msg);
    g.phase = PH_HELLO;
    g.tries = 0; /* the next advance starts a new attempt with a new nonce */
    g.step = 0;
    g.retry_hold = 0;
    g.perm_fail = 0;
    g.pong_pending = 0;
    g.list_want_ns = 0;
    g.list_state = 0;
}

/* A failed attempt (no answer, or a busy relay): keep the message, try again after retry_ms. */
static void go_failed(const char *msg, uint32_t retry_ms)
{
    g.state = ST_FAILED;
    set_message(msg);
    g.phase = PH_IDLE;
    g.tries = 0;
    g.step = 0;
    g.perm_fail = 0;
    g.retry_hold = 1;
    g.hold_at = rnow() + (uint64_t)retry_ms * 1000000ull;
}

/* REFUSED 1 (password) and 5 (name) cannot succeed by retrying: stay silently FAILED until the
 * next rr_net_start (a new attempt starts from scratch). */
static void go_failed_forever(const char *msg)
{
    g.state = ST_FAILED;
    set_message(msg);
    g.phase = PH_IDLE;
    g.tries = 0;
    g.step = 0;
    g.retry_hold = 0;
    g.perm_fail = 1;
    g.list_want_ns = 0;
    g.list_state = 0;
}

static void on_challenge(const uint8_t *m, int len)
{
    uint8_t cookie[16], flags = 0;
    if (g.phase != PH_HELLO) {
        return; /* any try of the current attempt may be answered */
    }
    if (!rr_relay_dec_challenge(m, (size_t)len, g.nonce, cookie, &flags)) {
        return; /* not for our nonce */
    }
    g.open = !(flags & 1u);
    memcpy(g.cookie, cookie, 16);
    g.phase = PH_WELCOME;
    g.tries = 2;
    g.step = 1;
    send_join();
    g.join_at = rnow() + R_JOIN_STEP_NS;
}

static void on_welcome(const uint8_t *m, int len)
{
    uint8_t S[8];
    uint32_t ip;
    uint16_t online;
    if (g.phase != PH_WELCOME && g.phase != PH_HELLO) {
        return;
    }
    if (!rr_relay_dec_welcome(m, (size_t)len, g.nonce, S, &ip, &online)) {
        return;
    }
    if (g.state == ST_CONNECTED && memcmp(S, g.S, 8) != 0) {
        return; /* a late WELCOME of an old attempt */
    }
    memcpy(g.S, S, 8);
    g.own_ip = ip;
    g.online = online;
    g.phase = PH_WELCOME;
    g.state = ST_CONNECTED;
    fprintf(stderr, "[net] relay: %s, %d online\n", g.ever_connected ? "connected again" : "connected", (int)online);
    g.ever_connected = 1;
    g.perm_fail = 0;
    g.message[0] = 0;
    g.retry_hold = 0;
    g.pong_pending = 0;
    g.list_want_ns = 0;
    g.list_state = 0;
    g.gone_retry = 0;
    g.last_rx_ms = real_ms();
    rr_relay_test_welcomes++;
    /* first PING at once: tells the relay that the game listens on 6995 */
    g.seq = 0;
    send_ping();
    g.room_ok = !g.room[0]; /* a new session starts in the public lobby */
    g.room_tries = 0;
    if (!g.room_ok) {
        send_room();
    }
}

static void on_refused(uint8_t code)
{
    g.refused_code = code;
    if (code == 1) {
        go_failed_forever("Wrong password");
    } else if (code == 5) {
        go_failed_forever("The server does not accept this name");
    } else if (code == 2) {
        go_failed("The server is full", 5000); /* busy relays are retried every 5 s */
    } else {
        go_failed("Too many players from this address", 5000);
    }
}

static void on_gone(void)
{
    rr_relay_test_gone++;
    go_connecting("Connection lost, trying again");
    if (g.gone_retry && rnow() - g.last_hello_ns < R_JOIN_NS) {
        g.retry_hold = 1; /* repeated GONEs: pace the attempts instead of spinning */
        g.hold_at = rnow() + R_JOIN_NS;
        return;
    }
    g.gone_retry = 1;
    start_attempt(); /* the relay forgot the session: a fresh attempt, new nonce */
}

static void deliver_to(VSocket *d, uint32_t sip, uint16_t sport, const uint8_t *data, int len, uint64_t ts)
{
    uint32_t h;
    if (d->qlen >= R_Q) {
        rr_relay_test_qdropped++;
        return; /* full: the newest datagram is dropped */
    }
    h = d->head;
    d->qsport[h] = sport;
    d->qsip[h] = sip;
    d->qlenb[h] = (uint16_t)len;
    d->qts[h] = ts;
    memcpy(d->qdata[h], data, (size_t)len);
    d->head = (h + 1u) % R_Q;
    d->qlen++;
}

static int on_deliver(const uint8_t *m, int len)
{
    uint32_t sip = 0;
    uint16_t sport = 0, dport = 0;
    const uint8_t *payload = NULL;
    int plen, i;
    uint64_t ts = rnow();
    plen = rr_relay_dec_deliver(m, (size_t)len, g.S, &sip, &sport, &dport, &payload);
    if (plen < 0) {
        return 0;
    }
    for (i = 0; i < R_NSOCKS; i++) {
        VSocket *s = &g_sock[i];
        if (!s->used || !s->valid || s->port != dport) {
            continue;
        }
        if (s->conn_set && (s->peer_ip != sip || s->peer_port != sport)) {
            continue; /* connected sockets receive from their peer only */
        }
        deliver_to(s, sip, sport, payload, plen, ts);
    }
    return 1;
}

static void on_players(const uint8_t *m, int len)
{
    Page *pg;
    int c, off, i;
    if (g.list_state != 1) {
        return;
    }
    if (be16(m + 13) != g.list_req) {
        return;
    }
    pg = &g.page;
    c = rr_relay_dec_players(m, (size_t)len, g.S, pg);
    if (c < 0 || pg->req != g.list_req) {
        g.list_state = 0;
        return;
    }
    off = pg->offset;
    if (off != g.list_next || off + c > pg->total || pg->total > R_Q) {
        g.list_state = 0; /* page does not continue the one before it */
        return;
    }
    g.list_total = pg->total;
    for (i = 0; i < pg->n && g_nstage < R_Q; i++) {
        g_stage[g_nstage++] = pg->ent[i];
    }
    g.list_next = (uint16_t)(off + c);
    if (g.list_next >= g.list_total || c == 0) {
        /* last page: publish the complete list in one step (a lost page leaves the old list) */
        for (i = 0; i < g_nstage; i++) {
            g_players[i] = g_stage[i];
        }
        g_nplayers = g_nstage;
        g.list_cnt++;
        rr_relay_test_lists++;
        g.list_state = 2;
        return;
    }
    /* more pages: ask for the next offset (same request number) */
    send_list(g.list_next);
}

/* ---- the relay thread ---- */
static int open_udp(void)
{
    return rr_net_lan_socket();
}

static void close_udp(int fd)
{
    if (fd >= 0) {
        (void)rr_net_lan_close_fd(fd);
    }
}

/* Blocking lookup; called only by the relay thread, never with the mutex held. */
static int resolve(const char *host, uint16_t port, uint32_t *ip, uint16_t *out_port)
{
    struct addrinfo hints, *res = NULL;
    char sport[8];
    int ok = 0;
    if (rr_relay_test_resolve_delay_ms > 0) {
        sleep_ms(rr_relay_test_resolve_delay_ms); /* test hook: a stalled DNS lookup */
    }
    memset(&hints, 0, sizeof hints);
    hints.ai_family = AF_INET;
    hints.ai_socktype = SOCK_DGRAM;
    snprintf(sport, sizeof sport, "%u", (unsigned)port);
    if (getaddrinfo(host, sport, &hints, &res) == 0 && res) {
        const struct sockaddr_in *a = (const struct sockaddr_in *)res->ai_addr;
        *ip = ntohl(a->sin_addr.s_addr);
        *out_port = ntohs(a->sin_port);
        ok = 1;
        freeaddrinfo(res);
    }
    return ok;
}

/* Done by the relay thread whenever the server address is not known yet (or again after 2 s).
 * Only the thread of generation gen may touch g: after the blocking lookup it checks again. */
static void resolve_now(uint64_t gen)
{
    char host[256];
    uint16_t port;
    uint32_t ip = 0;
    uint16_t p = 0;
    int ok;
    lock();
    if (g.gen != gen || g.resolved) {
        unlock();
        return;
    }
    if (g.dns_retry) {
        if (rnow() < g.dns_at) {
            unlock();
            return;
        }
        g.dns_retry = 0;
    }
    snprintf(host, sizeof host, "%s", g.host);
    port = g.port;
    unlock();
    ok = resolve(host, port, &ip, &p);
    lock();
    if (g.gen != gen) {
        unlock(); /* a newer start owns g now: this thread's result is worthless */
        return;
    }
    if (ok) {
        g.srv_ip = ip;
        g.srv_port = p;
        g.resolved = 1;
        g.refused_code = 0;
        g.gone_retry = 0;
        g.retry_hold = 0;
        g.perm_fail = 0;
        g.phase = PH_HELLO;
        g.tries = 0; /* the next advance starts a fresh attempt (new nonce) */
        g.state = ST_CONNECTING;
        g.message[0] = 0;
        if (g.fd < 0) {
            g.fd = open_udp();
        }
    } else {
        g.state = ST_FAILED;
        g.tries = 0;
        g.phase = PH_IDLE;
        g.retry_hold = 0;
        g.perm_fail = 0;
        g.dns_retry = 1; /* look again in 2 s; nothing is sent meanwhile */
        g.dns_at = rnow() + 2000000000ull;
        set_message("The server's address was not found");
    }
    unlock();
}

/* Join retries: HELLO/JOIN after 0.5, 1, 2 and 4 s, then "does not answer"; the 30 s silence
 * check; PING every 10 s and LIST while somebody watches the player list. */
static void advance(uint64_t now)
{
    if (g.state == ST_CONNECTED && real_ms() - g.last_rx_ms >= R_STALE_MS) {
        go_connecting("Connection lost, trying again");
        g.retry_hold = 1; /* try again at once; the join retries report if nothing answers */
        g.hold_at = now;
        g.gone_retry = 0;
        return;
    }
    if (g.perm_fail) {
        return; /* wrong password / bad name: nothing is sent until the next rr_net_start */
    }
    if (g.retry_hold) {
        if (now < g.hold_at) {
            return;
        }
        g.retry_hold = 0;
        g.phase = PH_HELLO;
        g.tries = 0; /* retry of a failed attempt: new nonce */
    }
    if (g.state == ST_CONNECTED) {
        if (now >= g.next_ping_ns) {
            send_ping();
        }
        if (!g.room_ok && g.room_tries < R_ROOM_TRIES && now >= g.room_at) {
            send_room();
        }
        if (g.list_want_ns && now >= g.list_want_ns && now - g.list_last_ns >= R_LIST_NS - 100000000ull) {
            if (g.players_called_ns && now - g.players_called_ns <= R_WINDOW_NS) {
                start_list();
            } else {
                g.list_want_ns = 0; /* nobody looked at the player list for 10 s */
            }
        }
        return;
    }
    if (g.phase == PH_IDLE) {
        g.phase = PH_HELLO;
        g.tries = 0;
    }
    if (g.phase == PH_HELLO) {
        if (g.tries == 0) {
            start_attempt(); /* new nonce, first HELLO */
        } else if (now >= g.join_at) {
            if (g.tries < 4) {
                int n = g.tries + 1;
                uint64_t delay = n == 2 ? 1000000000ull : n == 3 ? 2000000000ull : 4000000000ull;
                send_hello(); /* SAME nonce: a late CHALLENGE for an earlier try still fits */
                g.tries = n;
                g.join_at = now + delay;
            } else {
                go_failed("The server does not answer", 1000);
            }
        }
    } else if (g.phase == PH_WELCOME) {
        if (now >= g.join_at) {
            if (g.step < 4) {
                g.step++;
                send_join();
                g.join_at = now + (g.step == 2 ? 500000000ull : g.step == 3 ? 1000000000ull : 2000000000ull);
            } else {
                go_failed("The server does not answer", 1000);
            }
        }
    }
}

static void incoming(int fd)
{
    uint8_t buf[R_MAXMSG + 1];
    int k;
    for (k = 0; k < 64; k++) {
        uint32_t sip = 0;
        uint16_t sport = 0;
        int len = rr_net_lan_recv(fd, buf, (int)sizeof buf, &sip, &sport);
        uint64_t now = rnow();
        if (len < 0) {
            return;
        }
        rr_relay_test_last_rx_len = len;
        rr_relay_test_last_rx_type = len >= 5 ? buf[4] : -1;
        if (!g.resolved || sip != g.srv_ip || sport != g.srv_port) {
            rr_relay_test_foreign++;
            continue; /* only the server's address is heard */
        }
        if (len < 5 || len > R_MAXMSG || memcmp(buf, "RRL1", 4) != 0) {
            rr_relay_test_dropped++;
            continue;
        }
        g.last_rx_ms = real_ms();
        switch (buf[4]) {
        case M_CHALLENGE:
            if (g.state != ST_CONNECTED) {
                on_challenge(buf, len);
            }
            break;
        case M_WELCOME:
            on_welcome(buf, len);
            break;
        case M_REFUSED: {
            uint8_t code = 0;
            if (g.state == ST_CONNECTED || g.phase != PH_WELCOME ||
                !rr_relay_dec_refused(buf, (size_t)len, g.nonce, &code)) {
                rr_relay_test_dropped++;
            } else if (code == 3) {
                g.tries = 0; /* cookie expired: a new attempt (new nonce) starts at once */
                g.step = 0;
                g.phase = PH_HELLO;
                g.retry_hold = 0;
                g.join_at = 0;
            } else if (code >= 1 && code <= 5) {
                on_refused(code);
            } else {
                rr_relay_test_dropped++;
            }
            break;
        }
        case M_PONG: {
            uint32_t seq = 0;
            uint16_t online = 0;
            if (g.state == ST_CONNECTED && rr_relay_dec_pong(buf, (size_t)len, g.S, &seq, &online)) {
                g.online = online;
                rr_relay_test_pongs++;
                if (g.pong_pending && seq == g.seq) {
                    g.pong_pending = 0;
                    g.pong_rtt_ms = (int)((now - g.last_ping_ns) / 1000000ull);
                    g.ping_seen = 1;
                }
            } else {
                rr_relay_test_dropped++;
            }
            break;
        }
        case M_DELIVER:
            if (g.state != ST_CONNECTED || !on_deliver(buf, len)) {
                rr_relay_test_dropped++;
            }
            break;
        case M_PLAYERS:
            if (g.state == ST_CONNECTED) {
                on_players(buf, len);
            }
            break;
        case M_PATH: {
            uint8_t check[8], o[24];
            if (g.state == ST_CONNECTED && rr_relay_dec_path(buf, (size_t)len, g.S, check)) {
                tx(o, rr_relay_enc_path_ok(o, g.S, check));
                rr_relay_test_path_ok++;
            } else {
                rr_relay_test_dropped++;
            }
            break;
        }
        case M_ROOM_OK:
            if (g.state == ST_CONNECTED && rr_relay_dec_room_ok(buf, (size_t)len, g.S, g.room)) {
                g.room_ok = 1;
            }
            break;
        case M_GONE:
            if (g.state == ST_CONNECTED && rr_relay_dec_gone(buf, (size_t)len, g.S)) {
                on_gone();
            } else {
                rr_relay_test_dropped++;
            }
            break;
        default:
            rr_relay_test_dropped++;
            break;
        }
    }
}

/* One relay thread belongs to one start (generation gen). Every lock() is followed by the
 * generation check: a thread whose start was replaced exits at once and touches nothing but its
 * own socket and its own Winsock reference (one close per open). */
static void run_loop(uint64_t gen)
{
    int myfd = -1;
    for (;;) {
        int r, fd;
        lock();
        if (g.gen != gen) {
            unlock();
            close_udp(myfd);
            rr_net_lan_close_all();
            return;
        }
        if (g.stop) {
            if (g.fd >= 0 && g.resolved && g.state == ST_CONNECTED) {
                uint8_t o[16];
                tx(o, rr_relay_enc_leave(o, g.S));
            }
            fd = g.fd;
            g.fd = -1;
            myfd = -1;
            unlock();
            close_udp(fd);
            rr_net_lan_close_all();
            lock();
            if (g.gen == gen) { /* a new start may have taken over while we closed */
                g.running = 0;
                g.active = 0;
                g.state = ST_OFF;
                g.message[0] = 0;
                g.phase = PH_IDLE;
                g.resolved = 0;
            }
            unlock();
            return;
        }
        if (!g.resolved) {
            unlock();
            resolve_now(gen);
            lock();
            if (g.gen != gen) {
                unlock();
                close_udp(myfd);
                rr_net_lan_close_all();
                return;
            }
            if (g.resolved && g.fd >= 0) {
                myfd = g.fd;
                advance(rnow());
            }
            fd = g.fd;
            unlock();
            if (fd < 0) {
                sleep_ms(20);
                continue;
            }
            r = rr_net_lan_poll(fd, 5);
            lock();
            if (g.gen != gen) {
                unlock();
                close_udp(myfd);
                rr_net_lan_close_all();
                return;
            }
            if (g.state != ST_OFF) {
                if (r) {
                    incoming(fd);
                }
                advance(rnow());
            }
            unlock();
            continue;
        }
        if (g.fd < 0) {
            g.fd = open_udp();
            myfd = g.fd;
            if (g.fd < 0) {
                g.state = ST_FAILED;
                set_message("Could not open a network socket");
                unlock();
                sleep_ms(100);
                continue;
            }
        }
        fd = g.fd;
        if (myfd < 0) {
            myfd = fd;
        }
        unlock();
        r = rr_net_lan_poll(fd, 5);
        lock();
        if (g.gen != gen) {
            unlock();
            close_udp(myfd);
            rr_net_lan_close_all();
            return;
        }
        if (g.state != ST_OFF) {
            if (r) {
                incoming(fd);
            }
            advance(rnow());
        }
        unlock();
    }
}

#ifdef _WIN32
static unsigned __stdcall thread_entry(void *arg)
{
    run_loop((uint64_t)(uintptr_t)arg);
    return 0;
}
#else
static void *thread_entry(void *arg)
{
    run_loop((uint64_t)(uintptr_t)arg);
    return NULL;
}
#endif

/* Asks the relay thread to send LEAVE and exit. The thread polls every 5 ms, so it is gone after
 * a few milliseconds; a thread stuck in a blocking DNS lookup cannot be joined and is left to
 * its generation check (a following start takes the next generation; the old thread then exits
 * without touching the new session). Safe when the relay is not running. */
void rr_relay_stop(void)
{
    int i, run;
    lock();
    g_nplayers = 0; /* the published player list is cleared on stop */
    if (!g.active) {
        unlock();
        return;
    }
    g.stop = 1;
    unlock();
    /* Sleep(1) is ~15 ms on Windows, so a few short sleeps bound the wait to well under 100 ms */
    for (i = 0; i < 4; i++) {
        lock();
        run = g.running;
        unlock();
        if (!run) {
            return;
        }
        sleep_ms(5);
    }
}

/* ---- virtual sockets ---- */
int rr_relay_socket(void)
{
    int i, fd = -1;
    lock();
    for (i = 0; i < R_NSOCKS; i++) {
        if (!g_sock[i].used) {
            memset(&g_sock[i], 0, sizeof g_sock[i]);
            g_sock[i].used = 1;
            g_sock[i].valid = 1;
            fd = i;
            break;
        }
    }
    unlock();
    return fd;
}

int rr_relay_close_sock(int fd)
{
    int ping = 0;
    if (relay_fd_err(fd)) {
        return RR_WSAENOTSOCK;
    }
    lock();
    if (g_sock[fd].used) {
        ping = g_sock[fd].valid && g_sock[fd].port == 6995 && g.state == ST_CONNECTED;
        memset(&g_sock[fd], 0, sizeof g_sock[fd]);
        if (ping) {
            send_ping(); /* the 6995 flag changed */
        }
    }
    unlock();
    return 0;
}

/* Free virtual port (random from the ephemeral range, never another socket's). */
static uint32_t pick_port(int except)
{
    int i, j;
    for (i = 0; i < 64; i++) {
        uint32_t v = 0, cand;
        int used = 0;
        rr_net_random(&v, sizeof v);
        cand = 49152u + (v % (65535u - 49152u + 1u));
        for (j = 0; j < R_NSOCKS; j++) {
            if (j != except && g_sock[j].used && g_sock[j].port == cand) {
                used = 1;
            }
        }
        if (!used) {
            return cand;
        }
    }
    return 0;
}

/* A bind that fails leaves the descriptor unusable (valid = 0) until it is closed. */
int rr_relay_bind(int fd, uint32_t ip, uint16_t port)
{
    int i, r = 0;
    if (relay_fd_err(fd)) {
        return RR_WSAENOTSOCK;
    }
    lock();
    if (!g_sock[fd].used || !g_sock[fd].valid) {
        r = RR_WSAENOTSOCK;
    } else if (g_sock[fd].port != 0) {
        r = RR_WSAEINVAL; /* already bound */
    } else if (ip != 0 && ip != g.own_ip) {
        /* only the relay's own virtual address (and INADDR_ANY) exists here. Winsock lets the
         * game bind 10.77.x.y: the 1996 game's own-address routine 0x456b50 binds its address
         * on port 0 and calls getsockname for the port. */
        r = RR_WSAEADDRNOTAVAIL;
    } else if (port == 0) {
        uint32_t p = pick_port(fd);
        if (p) {
            g_sock[fd].port = p;
        } else {
            r = RR_WSAEADDRINUSE;
        }
    } else {
        for (i = 0; i < R_NSOCKS; i++) {
            if (i != fd && g_sock[i].valid && g_sock[i].port == port) {
                r = RR_WSAEADDRINUSE;
            }
        }
        if (!r) {
            g_sock[fd].port = port;
        }
    }
    if (r) {
        g_sock[fd].valid = 0;
    } else if (g_sock[fd].port == 6995 && g.state == ST_CONNECTED) {
        send_ping(); /* the flag change goes out at once */
    }
    unlock();
    return r;
}

int rr_relay_connect(int fd, uint32_t ip, uint16_t port)
{
    int r = 0;
    if (relay_fd_err(fd)) {
        return RR_WSAENOTSOCK;
    }
    lock();
    if (!g_sock[fd].used || !g_sock[fd].valid) {
        r = RR_WSAENOTSOCK;
    } else if (g_sock[fd].conn_set) {
        r = RR_WSAEISCONN; /* already connected: the first peer stays */
    } else {
        g_sock[fd].conn_set = 1;
        g_sock[fd].peer_ip = ip;
        g_sock[fd].peer_port = port;
    }
    unlock();
    return r;
}

int rr_relay_local(int fd, uint32_t *ip, uint16_t *port)
{
    int r = 0;
    if (relay_fd_err(fd)) {
        return RR_WSAENOTSOCK;
    }
    lock();
    if (!g_sock[fd].used || !g_sock[fd].valid) {
        r = RR_WSAENOTSOCK;
    } else {
        if (g_sock[fd].port == 0) {
            g_sock[fd].port = pick_port(fd); /* an unbound socket gets a port on first use */
            if (!g_sock[fd].port) {
                r = RR_WSAEADDRINUSE;
            } else if (g_sock[fd].port == 6995 && g.state == ST_CONNECTED) {
                send_ping();
            }
        }
        if (ip) {
            *ip = g.own_ip;
        }
        if (port) {
            *port = (uint16_t)g_sock[fd].port;
        }
    }
    unlock();
    return r;
}

int rr_relay_broadcast(int fd, int on)
{
    int r = 0;
    if (relay_fd_err(fd)) {
        return RR_WSAENOTSOCK;
    }
    lock();
    if (!g_sock[fd].used || !g_sock[fd].valid) {
        r = RR_WSAENOTSOCK;
    } else {
        g_sock[fd].bcast = on ? 1 : 0;
    }
    unlock();
    return r;
}

int rr_relay_send(int fd, const void *data, int len, uint32_t dip, uint16_t dport)
{
    uint8_t o[21 + R_MAXPAY];
    VSocket *s;
    if (!data || len <= 0 || len > R_MAXPAY) {
        return RR_WSAEMSGSIZE;
    }
    if (relay_fd_err(fd)) {
        return RR_WSAENOTSOCK;
    }
    game_lock();
    if (!g.active || !g_sock[fd].used || !g_sock[fd].valid) {
        unlock();
        return RR_WSAENOTSOCK;
    }
    s = &g_sock[fd];
    if (s->port == 0) {
        s->port = pick_port(fd);
    }
    if (dip == 0) {
        if (!s->conn_set) {
            unlock();
            return RR_WSAEDESTADDRREQ;
        }
        dip = s->peer_ip;
        dport = s->peer_port;
    } else if (s->conn_set && (dip != s->peer_ip || dport != s->peer_port)) {
        unlock();
        return RR_WSAEISCONN;
    }
    if (dip == 0xffffffffu && !s->bcast) {
        unlock();
        return RR_WSAEACCES; /* broadcast needs SO_BROADCAST */
    }
    if (dip == g.own_ip || (dip >> 24) == 127u) {
        /* own virtual address and loopback: delivered inside this process */
        uint64_t ts = rnow();
        int i, n = 0;
        for (i = 0; i < R_NSOCKS; i++) {
            VSocket *d = &g_sock[i];
            if (!d->used || !d->valid || d->port != dport) {
                continue;
            }
            if (d->conn_set && (d->peer_ip != dip || d->peer_port != s->port)) {
                continue;
            }
            deliver_to(d, dip, (uint16_t)s->port, (const uint8_t *)data, len, ts);
            n++;
        }
        if (dip == g.own_ip || (dip >> 24) != 127u || n) {
            unlock();
            return 0; /* own address: UDP never reports an unreachable local port */
        }
        unlock();
        return RR_WSAECONNREFUSED; /* foreign loopback (127.x): unreachable inside this virtual LAN */
    }
    if (g.state != ST_CONNECTED || g.fd < 0) {
        /* Before the first WELCOME of this session the game has no address yet: NETDOWN.
         * While reconnecting after having been connected, a datagram is simply lost (UDP). */
        unlock();
        return g.ever_connected ? 0 : RR_WSAENETDOWN;
    }
    if (dip == 0xffffffffu && !g.room_ok) {
        unlock();
        return 0; /* a private game is not announced before the relay has put us into its lobby */
    }
    (void)rr_net_lan_send(g.fd, o, (int)rr_relay_enc_send(o, g.S, (uint16_t)s->port, dip, dport, data, (size_t)len),
                          g.srv_ip, g.srv_port);
    rr_relay_test_sent++;
    unlock();
    return 0; /* success: error code 0 */
}

int rr_relay_pending(int fd)
{
    int n = 0;
    if (relay_fd_err(fd)) {
        return RR_WSAENOTSOCK;
    }
    game_lock();
    if (g_sock[fd].used && g_sock[fd].qlen) {
        n = g_sock[fd].qlenb[g_sock[fd].tail];
    }
    unlock();
    return n;
}

int rr_relay_recv(int fd, void *buf, int cap, uint32_t *ip, uint16_t *port)
{
    VSocket *s;
    int len, ret;
    uint32_t h;
    if (relay_fd_err(fd)) {
        return RR_WSAENOTSOCK;
    }
    game_lock();
    s = &g_sock[fd];
    if (!s->used || !s->qlen) {
        unlock();
        return RR_WSAEWOULDBLOCK;
    }
    h = s->tail;
    len = s->qlenb[h];
    if (cap < 0) {
        cap = 0;
    }
    if (cap) {
        memcpy(buf, s->qdata[h], (size_t)(len < cap ? len : cap));
    }
    if (ip) {
        *ip = s->qsip[h];
    }
    if (port) {
        *port = s->qsport[h];
    }
    s->tail = (h + 1u) % R_Q;
    s->qlen--;
    ret = len < cap ? len : cap;
    unlock();
    return len > cap ? RR_WSAEMSGSIZE : ret; /* truncated: the prefix is in buf, like UDP */
}

/* ---- status and player list ---- */
/* One line about the connection, for the log. */
void rr_relay_describe(char *out, size_t size)
{
    static const char *const names[] = {"off", "connecting", "connected", "failed"};
    unsigned waiting = 0;
    int i;
    lock();
    for (i = 0; i < R_NSOCKS; i++) {
        waiting += g_sock[i].qlen;
    }
    snprintf(out, size, "relay %s as 10.77.%u.%u, %u online, ping %d ms, heard %u ms ago, sent %d, joins %d, lost %d,"
             " waiting packets %u, dropped full %d bad %d foreign %d, %s lobby%s", names[g.state & 3],
             (unsigned)((g.own_ip >> 8) & 255), (unsigned)(g.own_ip & 255), (unsigned)g.online,
             g.ping_seen ? g.pong_rtt_ms : -1, (unsigned)(real_ms() - g.last_rx_ms), rr_relay_test_sent,
             rr_relay_test_welcomes, rr_relay_test_gone, waiting, rr_relay_test_qdropped, rr_relay_test_dropped,
             rr_relay_test_foreign, g.room[0] ? "private" : "public", g.room_ok ? "" : " (not confirmed)");
    unlock();
}

void rr_relay_status(RrNetStatus *out)
{
    lock();
    out->state = g.state;
    memcpy(out->message, g.message, sizeof out->message);
    out->ip = g.own_ip;
    out->online = g.online;
    out->ping_ms = (g.pong_pending || !g.ping_seen) ? -1 : g.pong_rtt_ms;
    memcpy(out->lobby, g.room, sizeof out->lobby);
    out->lobby_state = g.room_ok ? 0 : g.room_tries < R_ROOM_TRIES ? 1 : 2;
    unlock();
}

int rr_relay_players(RrNetPlayer *out, int max)
{
    int n = 0, i;
    lock();
    if (g.active && g.state == ST_CONNECTED) {
        g.players_called_ns = rnow(); /* somebody watches the list: keep LISTing every 3 s for 10 s */
        if (!g.list_want_ns) {
            g.list_want_ns = g.players_called_ns;
        }
    }
    if (max > 0) {
        n = g_nplayers < max ? g_nplayers : max;
        for (i = 0; i < n; i++) {
            out[i] = g_players[i];
        }
    }
    unlock();
    return n;
}

void rr_relay_refresh_players(void)
{
    lock();
    if (g.active && g.state == ST_CONNECTED) {
        uint64_t now = rnow();
        g.players_called_ns = now; /* refresh: ask at once (or as soon as the 3 s pace allows) */
        g.list_want_ns = now;
    }
    unlock();
}

void rr_relay_lobby(const char *code)
{
    lock();
    if (g.active && strcmp(g.room, code) != 0) {
        snprintf(g.room, sizeof g.room, "%s", code);
        g.room_ok = 0;
        g.room_tries = 0;
        g.room_at = 0;
        g_nplayers = 0; /* the other lobby's players */
        g.list_state = 0;
    }
    unlock();
}

/* ---- start ---- */
int rr_relay_start(const char *server, const char *password, const char *name)
{
    uint16_t port = 7995;
    char host[256];
    int i, thr;
    uint64_t gen;
    if (!server || rr_net_parse_hostport(server, host, sizeof host, &port) != 0) {
        return -1;
    }
    lock();
    memset(&g, 0, sizeof g);
    memset(g_sock, 0, sizeof g_sock);
    memset(g_players, 0, sizeof g_players); /* published player list: cleared on start */
    memset(g_stage, 0, sizeof g_stage);
    g_nplayers = 0;
    g_nstage = 0;
    g.gen = ++g_next_gen;
    gen = g.gen;
    snprintf(g.host, sizeof g.host, "%s", host);
    snprintf(g.password, sizeof g.password, "%s", password ? password : "");
    snprintf(g.name, sizeof g.name, "%s", "Player");
    if (name && name[0]) {
        size_t n = strlen(name);
        if (n > 32) {
            n = 32;
            while (n > 0 && ((unsigned char)name[n] & 0xc0) == 0x80) {
                n--; /* cut between UTF-8 characters, never inside one */
            }
        }
        memcpy(g.name, name, n);
        g.name[n] = 0;
    }
    for (i = 0; g.name[i]; i++) {
        unsigned char ch = (unsigned char)g.name[i];
        if (ch < 0x20 || ch == 0x7f) {
            g.name[i] = '_';
        }
    }
    g.port = port ? port : 7995;
    g.state = ST_CONNECTING;
    g.fd = -1;
    g.phase = PH_HELLO;
    g.list_state = 0;
    g.list_want_ns = 0;
    g.room_ok = 1; /* the public lobby */
    g.active = 1;
    g.running = 1;
    g.stop = 0;
    g.message[0] = 0;
    unlock();
    rr_net_lan_open(); /* Winsock must be up before the thread's getaddrinfo (it owns the socket too) */
#ifdef _WIN32
    {
        uintptr_t h = _beginthreadex(NULL, 0, thread_entry, (void *)(uintptr_t)gen, 0, NULL);
        thr = h ? 0 : -1;
        if (h) {
            CloseHandle((HANDLE)h);
        }
    }
#else
    {
        pthread_t t;
        thr = pthread_create(&t, NULL, thread_entry, (void *)(uintptr_t)gen) == 0 ? 0 : -1;
        if (!thr) {
            pthread_detach(t);
        }
    }
#endif
    if (thr != 0) {
        rr_net_lan_close_all();
        lock();
        if (g.gen == gen) {
            g.running = 0;
            g.active = 0;
            g.state = ST_FAILED;
            set_message("Could not start the network thread");
        }
        unlock();
        return -1;
    }
    return 0;
}


/* 1 while the relay transport owns the network (used by net.c). */
int rr_relay_active(void)
{
    int v;
    lock();
    v = g.active;
    unlock();
    return v;
}
