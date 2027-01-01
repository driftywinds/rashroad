/* LAN transport: real non-blocking UDP sockets (Winsock on Windows, BSD sockets on POSIX) with
 * Winsock error semantics; also mode dispatch, host addresses, DNS and the clock/randomness of
 * the relay. Host only: no guest memory and no dependency on the HLE layer. */
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#define WIN32_EXTRA_LEAN
#include <winsock2.h>
#include <ws2tcpip.h>
#include <iphlpapi.h>
#include <windows.h>
#include <bcrypt.h>
#else
#include <sys/types.h>
#include <sys/socket.h>
#include <sys/ioctl.h>
#include <netinet/in.h>
#include <netdb.h>
#include <ifaddrs.h>
#include <net/if.h>
#include <poll.h>
#include <unistd.h>
#include <errno.h>
#include <fcntl.h>
#include <time.h>
#if !defined(__ANDROID__)
#include <sys/random.h>
#endif
#endif
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "net.h"
#include "net_internal.h"

static RrNetMode g_mode = RR_NET_OFF;
static char g_net_name[33] = ""; /* name given to rr_net_start (players' name, <= 32 UTF-8 bytes) */

#ifdef __ANDROID__
/* android_app.c: RoadRashActivity.setLanActive - a Wi-Fi MulticastLock while a LAN session is active. */
void rr_android_set_lan_active(int active);
#endif

RrNetMode rr_net_mode(void)
{
    return g_mode;
}

/* The name given to rr_net_start; the HLE layer shows it in relay mode (gethostname). */
const char *rr_net_name(void)
{
    return g_net_name;
}

/* Registered once on the first start: the game may exit without WSACleanup (window close, script
 * quit during a race, ExitProcess). exit() runs this, rr_net_stop sends LEAVE and its wait is
 * bounded (rr_relay_stop waits at most a few short sleeps). */
static void rr_net_exit(void)
{
    if (rr_net_mode() != RR_NET_OFF) {
        rr_net_stop();
    }
}

int rr_net_start(RrNetMode mode, const char *server, const char *password, const char *name)
{
    /* The game does not call WSACleanup when the window is closed, the script quits or the game
     * calls ExitProcess during a race; without this the relay only noticed a player leaving by its
     * 40 s timeout and kept the player listed. Every normal process exit (exit, return from main,
     * ExitProcess) runs atexit handlers; rr_net_stop sends LEAVE and waits at most a few ms. */
    static int exit_hooked;
    if (!exit_hooked) {
        exit_hooked = 1;
        atexit(rr_net_exit);
    }
    {
        size_t n = name ? strlen(name) : 0;
        if (n > 32) {
            n = 32;
            while (n > 0 && ((unsigned char)name[n] & 0xc0u) == 0x80u) {
                n--; /* cut between UTF-8 characters */
            }
        }
        memcpy(g_net_name, name ? name : "", n);
        g_net_name[n] = 0;
    }
    rr_net_stop();
    if (mode == RR_NET_LAN) {
        rr_net_lan_open();
        g_mode = RR_NET_LAN;
#ifdef __ANDROID__
        rr_android_set_lan_active(1);
#endif
        return 0;
    }
    if (mode == RR_NET_RELAY) {
        if (rr_relay_start(server, password, name) != 0) {
            return -1;
        }
        g_mode = RR_NET_RELAY;
        return 0;
    }
    return 0;
}

void rr_net_stop(void)
{
    if (g_mode == RR_NET_RELAY) {
        rr_relay_stop();
    } else if (g_mode == RR_NET_LAN) {
        rr_net_lan_close_all();
#ifdef __ANDROID__
        rr_android_set_lan_active(0);
#endif
    }
    g_mode = RR_NET_OFF;
}

/* The rest of the public host API (platform/net.h): LAN sockets go straight to the UDP layer,
 * RELAY sockets to the virtual LAN. Every result is already a negative Winsock number. */
int rr_net_socket(void)
{
    return g_mode == RR_NET_RELAY ? rr_relay_socket() : (g_mode == RR_NET_LAN ? rr_net_lan_socket() : -1);
}

int rr_net_close(int fd)
{
    if (fd < 0) {
        return RR_WSAENOTSOCK;
    }
    return g_mode == RR_NET_RELAY ? rr_relay_close_sock(fd) : rr_net_lan_close_fd(fd);
}

/* Closes a socket of the LAN transport directly, whatever mode is active now: wsock32.c closes a socket
 * that was made in LAN mode before the game changed transport, and the relay's descriptor numbers
 * (0..63) must not be taken for the old LAN socket (platform/net.h). */
int rr_net_lan_close(int fd)
{
    return rr_net_lan_close_fd(fd);
}

int rr_net_bind(int fd, uint32_t ip, uint16_t port)
{
    if (fd < 0) {
        return RR_WSAENOTSOCK;
    }
    return g_mode == RR_NET_RELAY ? rr_relay_bind(fd, ip, port) : rr_net_lan_bind(fd, ip, port);
}

int rr_net_connect(int fd, uint32_t ip, uint16_t port)
{
    if (fd < 0) {
        return RR_WSAENOTSOCK;
    }
    if (g_mode == RR_NET_RELAY) {
        /* the relay reaches the virtual 10.77/16 and the own machine; other addresses do not exist */
        return rr_relay_connect(fd, ip, port);
    }
    return rr_net_lan_connect(fd, ip, port);
}

int rr_net_local(int fd, uint32_t *ip, uint16_t *port)
{
    if (fd < 0) {
        return RR_WSAENOTSOCK;
    }
    return g_mode == RR_NET_RELAY ? rr_relay_local(fd, ip, port) : rr_net_lan_local(fd, ip, port);
}

int rr_net_broadcast_allowed(int fd, int on)
{
    if (fd < 0) {
        return RR_WSAENOTSOCK;
    }
    return g_mode == RR_NET_RELAY ? rr_relay_broadcast(fd, on) : rr_net_lan_broadcast(fd, on);
}

/* ip 0 = the connected peer. In LAN mode ip 0xffffffff is the game's discovery broadcast:
 * it goes out to 255.255.255.255 AND the directed broadcast of every up interface. */
int rr_net_send(int fd, const void *data, int len, uint32_t ip, uint16_t port)
{
    if (fd < 0) {
        return RR_WSAENOTSOCK;
    }
    if (g_mode == RR_NET_RELAY) {
        return rr_relay_send(fd, data, len, ip, port);
    }
    if (g_mode != RR_NET_LAN) {
        return RR_WSAENOTSOCK;
    }
    if (ip == 0) {
        return rr_net_lan_send_conn(fd, data, len); /* connected socket: the peer was set by connect */
    }
    if (ip == 0xffffffffu) {
        return rr_net_lan_send_all(fd, data, len, port); /* broadcast: every address, each once */
    }
    return rr_net_lan_send(fd, data, len, ip, port);
}

int rr_net_recv(int fd, void *buf, int cap, uint32_t *ip, uint16_t *port)
{
    if (fd < 0) {
        return RR_WSAENOTSOCK;
    }
    return g_mode == RR_NET_RELAY ? rr_relay_recv(fd, buf, cap, ip, port) : rr_net_lan_recv(fd, buf, cap, ip, port);
}

int rr_net_pending(int fd)
{
    if (fd < 0) {
        return RR_WSAENOTSOCK;
    }
    return g_mode == RR_NET_RELAY ? rr_relay_pending(fd) : rr_net_lan_pending(fd);
}

/* The player list of the last LIST answer; the count is 0 while nothing was received yet. */
int rr_net_players(RrNetPlayer *out, int max)
{
    return g_mode == RR_NET_RELAY ? rr_relay_players(out, max) : 0;
}

void rr_net_lobby(const char *code)
{
    if (g_mode == RR_NET_RELAY) {
        rr_relay_lobby(code);
    }
}

void rr_net_refresh_players(void)
{
    if (g_mode == RR_NET_RELAY) {
        rr_relay_refresh_players();
    }
}

void rr_net_status(RrNetStatus *out)
{
    if (!out) {
        return;
    }
    if (g_mode == RR_NET_RELAY) {
        rr_relay_status(out);
        return;
    }
    memset(out, 0, sizeof *out);
    out->state = g_mode == RR_NET_LAN ? 2 : 0;
    out->ip = g_mode == RR_NET_LAN ? rr_net_own_ip() : 0;
    out->ping_ms = -1;
    out->online = 0;
}

/* ---- clock / randomness ---- */
uint64_t rr_net_mono_ns(void)
{
#ifdef _WIN32
    static LARGE_INTEGER freq;
    LARGE_INTEGER t;
    if (!freq.QuadPart) {
        QueryPerformanceFrequency(&freq);
    }
    QueryPerformanceCounter(&t);
    if (freq.QuadPart <= 0) {
        return 0;
    }
    return (uint64_t)(t.QuadPart / freq.QuadPart) * 1000000000ull +
           (uint64_t)(t.QuadPart % freq.QuadPart) * 1000000000ull / (uint64_t)freq.QuadPart;
#else
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + (uint64_t)ts.tv_nsec;
#endif
}

#ifndef _WIN32
/* Android: getrandom() only exists from API 28 and minSdk is 26, so the device node is read. */
static void urandom_fill(uint8_t *p, size_t len)
{
    FILE *f = fopen("/dev/urandom", "rb");
    size_t got = f ? fread(p, 1, len, f) : 0;
    if (f) {
        fclose(f);
    }
    if (got != len) {
        abort(); /* no randomness, no session: a predictable S would let anyone take over a game */
    }
}
#endif

/* OS randomness only; a predictable session number would let anyone take over a game. */
void rr_net_random(void *out, size_t len)
{
    uint8_t *p = (uint8_t *)out;
#ifdef _WIN32
    while (len) {
        ULONG take = len > 0x10000u ? 0x10000u : (ULONG)len;
        if (BCryptGenRandom(NULL, p, take, BCRYPT_USE_SYSTEM_PREFERRED_RNG) != 0) {
            abort();
        }
        p += take;
        len -= take;
    }
#elif defined(__ANDROID__)
    urandom_fill(p, len);
#else
    while (len) {
        ssize_t r = getrandom(p, len, 0);
        if (r > 0) {
            p += r;
            len -= (size_t)r;
        } else if (r < 0 && errno == EINTR) {
            continue;
        } else {
            urandom_fill(p, len);
            return;
        }
    }
#endif
}

/* "host", "host:port" or "[v6]:port"; default port 7995. 0 ok, -1 bad address or port. */
int rr_net_parse_hostport(const char *s, char *host, size_t hcap, uint16_t *port)
{
    const char *colon = NULL, *p;
    size_t n;
    unsigned long v = 0;
    if (port) {
        *port = 7995;
    }
    if (!s || !hcap) {
        return -1;
    }
    while (*s == ' ') {
        s++;
    }
    if (*s == '[') {
        const char *e = strchr(s, ']');
        if (!e) {
            return -1;
        }
        n = (size_t)(e - s - 1);
        if (n == 0 || n >= hcap) {
            return -1;
        }
        memcpy(host, s + 1, n);
        host[n] = 0;
        if (e[1] == ':') {
            colon = e + 1;
        } else if (e[1] != 0) {
            return -1;
        }
    } else {
        const char *first = strchr(s, ':');
        if (first && first == strrchr(s, ':')) {
            colon = first;
        }
        n = colon ? (size_t)(colon - s) : strlen(s);
        while (n && s[n - 1] == ' ') {
            n--;
        }
        if (n == 0 || n >= hcap) {
            return -1;
        }
        memcpy(host, s, n);
        host[n] = 0;
    }
    if (colon) {
        colon++;
        for (p = colon; *p; p++) {
            if (*p < '0' || *p > '9') {
                return -1;
            }
            v = v * 10u + (unsigned long)(*p - '0');
            if (v > 65535u) {
                return -1;
            }
        }
        if (p == colon) {
            return -1;
        }
        if (port) {
            *port = (uint16_t)v;
        }
    }
    return 0;
}

static int is_loop(uint32_t ip)
{
    return (ip >> 24) == 127u;
}

/* ---- LAN sockets ---- */
#ifdef _WIN32
static int g_wsa_ready;
static int g_wsa_users; /* rr_net_lan_open() minus rr_net_lan_close_all(): the LAN transport or each relay start/thread */

static void ensure_wsa(void)
{
    WSADATA d;
    if (!g_wsa_ready && WSAStartup(MAKEWORD(2, 2), &d) == 0) {
        g_wsa_ready = 1;
    }
}

static int wsa_fail(int err)
{
    switch (err) {
    case WSAEWOULDBLOCK: return RR_WSAEWOULDBLOCK;
    case WSAEINTR: return RR_WSAEINTR;
    case WSAEACCES: return RR_WSAEACCES;
    case WSAEFAULT: return RR_WSAEFAULT;
    case WSAEINVAL: return RR_WSAEINVAL;
    case WSAEMFILE: return RR_WSAEMFILE;
    case WSAEMSGSIZE: return RR_WSAEMSGSIZE;
    case WSAENETDOWN: return RR_WSAENETDOWN;
    case WSAENETUNREACH: return RR_WSAENETUNREACH;
    case WSAECONNRESET: return RR_WSAECONNRESET;
    case WSAENOBUFS: return RR_WSAENOBUFS;
    case WSAEADDRINUSE: return RR_WSAEADDRINUSE;
    case WSAEADDRNOTAVAIL: return RR_WSAEADDRNOTAVAIL;
    case WSAENOTSOCK: return RR_WSAENOTSOCK;
    case WSAEHOSTUNREACH: return RR_WSAEHOSTUNREACH;
    case WSAENETRESET: return RR_WSAENETRESET;
    }
    return RR_WSAEINVAL;
}

int rr_net_lan_open(void)
{
    ensure_wsa();
    if (g_wsa_ready) {
        g_wsa_users++;
    }
    return g_wsa_ready ? 0 : -1;
}

/* One open balances one close: an old relay thread that exits after a new start must not take
 * Winsock down under it (each start opened its own count, every thread closes exactly one). */
void rr_net_lan_close_all(void)
{
    if (g_wsa_users > 0) {
        g_wsa_users--;
    }
    if (g_wsa_users == 0 && g_wsa_ready) {
        WSACleanup();
        g_wsa_ready = 0;
    }
}

int rr_net_lan_socket(void)
{
    SOCKET s;
    if (!g_wsa_ready) {
        ensure_wsa(); /* not counted: matches no close */
        if (!g_wsa_ready) {
            return -1;
        }
    }
    s = WSASocketW(AF_INET, SOCK_DGRAM, IPPROTO_UDP, NULL, 0, WSA_FLAG_OVERLAPPED);
    if (s == INVALID_SOCKET) {
        return -1;
    }
    {
#ifndef SIO_UDP_CONNRESET
#define SIO_UDP_CONNRESET _WSAIOW(IOC_VENDOR, 12)
#endif
        /* Windows reports ICMP port-unreachable as WSAECONNRESET on the next receive. */
        DWORD off = 0;
        (void)ioctlsocket(s, SIO_UDP_CONNRESET, &off);
    }
    {
        u_long nb = 1;
        (void)ioctlsocket(s, FIONBIO, &nb);
    }
    SetHandleInformation((HANDLE)s, HANDLE_FLAG_INHERIT, 0);
    return (int)(intptr_t)s;
}

int rr_net_lan_close_fd(int fd)
{
    if (fd < 0 || closesocket((SOCKET)(intptr_t)fd) != 0) {
        return RR_WSAENOTSOCK;
    }
    return 0;
}

static void win_addr(struct sockaddr_in *a, uint32_t ip, uint16_t port)
{
    memset(a, 0, sizeof *a);
    a->sin_family = AF_INET;
    a->sin_port = htons(port);
    a->sin_addr.s_addr = htonl(ip);
}

int rr_net_lan_bind(int fd, uint32_t ip, uint16_t port)
{
    struct sockaddr_in a;
    int err;
    win_addr(&a, ip, port);
    if (bind((SOCKET)(intptr_t)fd, (struct sockaddr *)&a, sizeof a) != 0) {
        err = WSAGetLastError();
        if (err == WSAEADDRNOTAVAIL) {
            err = WSAEADDRINUSE; /* a foreign address on a taken port collides like an existing bind */
        }
        return wsa_fail(err);
    }
    return 0;
}

int rr_net_lan_connect(int fd, uint32_t ip, uint16_t port)
{
    struct sockaddr_in a;
    win_addr(&a, ip, port);
    if (connect((SOCKET)(intptr_t)fd, (struct sockaddr *)&a, sizeof a) != 0) {
        return wsa_fail(WSAGetLastError());
    }
    return 0;
}

int rr_net_lan_local(int fd, uint32_t *ip, uint16_t *port)
{
    struct sockaddr_in a;
    int len = sizeof a;
    memset(&a, 0, sizeof a);
    if (getsockname((SOCKET)(intptr_t)fd, (struct sockaddr *)&a, &len) != 0 || len < (int)sizeof a) {
        return RR_WSAEINVAL;
    }
    if (ip) {
        *ip = ntohl(a.sin_addr.s_addr);
    }
    if (port) {
        *port = ntohs(a.sin_port);
    }
    return 0;
}

int rr_net_lan_broadcast(int fd, int on)
{
    BOOL v = on ? TRUE : FALSE;
    if (setsockopt((SOCKET)(intptr_t)fd, SOL_SOCKET, SO_BROADCAST, (const char *)&v, sizeof v) != 0) {
        return wsa_fail(WSAGetLastError());
    }
    return 0;
}

int rr_net_lan_send_conn(int fd, const void *data, int len)
{
    if (len < 0 || send((SOCKET)(intptr_t)fd, (const char *)data, len, 0) != len) {
        return wsa_fail(WSAGetLastError());
    }
    return 0;
}

int rr_net_lan_send(int fd, const void *data, int len, uint32_t ip, uint16_t port)
{
    struct sockaddr_in a;
    win_addr(&a, ip, port);
    if (len < 0) {
        return RR_WSAEMSGSIZE;
    }
    if (sendto((SOCKET)(intptr_t)fd, (const char *)data, len, 0, (const struct sockaddr *)&a, sizeof a) != len) {
        return wsa_fail(WSAGetLastError());
    }
    return 0;
}

/* A too small buffer truncates the datagram and reports WSAEMSGSIZE (the rest is discarded). */
int rr_net_lan_recv(int fd, void *buf, int cap, uint32_t *ip, uint16_t *port)
{
    struct sockaddr_in a;
    int alen = sizeof a;
    int r;
    memset(&a, 0, sizeof a);
    if (cap < 0) {
        cap = 0;
    }
    r = recvfrom((SOCKET)(intptr_t)fd, (char *)buf, cap, 0, (struct sockaddr *)&a, &alen);
    if (r < 0) {
        int e = WSAGetLastError();
        return e == WSAEMSGSIZE ? RR_WSAEMSGSIZE : wsa_fail(e);
    }
    if (ip) {
        *ip = (alen >= (int)sizeof a) ? ntohl(a.sin_addr.s_addr) : 0;
    }
    if (port) {
        *port = (alen >= (int)sizeof a) ? ntohs(a.sin_port) : 0;
    }
    return r;
}

/* Windows FIONREAD counts every queued datagram together (a 3 + 5 byte pair reads as 8);
 * the game wants the size of the FIRST one, so peek it without removing it. */
int rr_net_lan_pending(int fd)
{
    static _Thread_local uint8_t peekbuf[65536];
    int r = recvfrom((SOCKET)(intptr_t)fd, (char *)peekbuf, (int)sizeof peekbuf, MSG_PEEK, NULL, NULL);
    if (r < 0) {
        int e = WSAGetLastError();
        if (e == WSAEWOULDBLOCK || e == WSAECONNRESET) {
            return 0;
        }
        return e == WSAEMSGSIZE ? 0 : wsa_fail(e);
    }
    return r;
}

/* WSAPoll: wait for the socket to become readable; 1 ready, 0 timeout/error. */
int rr_net_lan_poll(int fd, int ms)
{
    WSAPOLLFD p;
    p.fd = (SOCKET)(intptr_t)fd;
    p.events = POLLRDNORM;
    p.revents = 0;
    return WSAPoll(&p, 1, ms) > 0;
}
#else
static int err_fail(int e)
{
    switch (e) {
    case EAGAIN: return RR_WSAEWOULDBLOCK;
#ifdef EWOULDBLOCK
#if EWOULDBLOCK != EAGAIN
    case EWOULDBLOCK: return RR_WSAEWOULDBLOCK;
#endif
#endif
    case EINTR: return RR_WSAEINTR;
    case EACCES: return RR_WSAEACCES;
    case EFAULT: return RR_WSAEFAULT;
    case EINVAL: return RR_WSAEINVAL;
#ifdef EMFILE
    case EMFILE: return RR_WSAEMFILE;
#endif
    case EMSGSIZE: return RR_WSAEMSGSIZE;
    case ENETDOWN: return RR_WSAENETDOWN;
    case ENETUNREACH: return RR_WSAENETUNREACH;
    case ECONNRESET: return RR_WSAECONNRESET;
    case ENOBUFS: return RR_WSAENOBUFS;
    case EADDRINUSE: return RR_WSAEADDRINUSE;
    case EADDRNOTAVAIL: return RR_WSAEADDRNOTAVAIL;
    case EBADF: case ENOTSOCK: return RR_WSAENOTSOCK;
    case EHOSTUNREACH: case EHOSTDOWN: return RR_WSAEHOSTUNREACH;
    case ENETRESET: case ENOPROTOOPT: case EPROTONOSUPPORT: return RR_WSAENETRESET;
    }
    return RR_WSAEINVAL;
}

int rr_net_lan_open(void)
{
    return 0;
}

void rr_net_lan_close_all(void)
{
}

int rr_net_lan_socket(void)
{
    int s = socket(AF_INET, SOCK_DGRAM, 0);
    int fl;
    if (s < 0) {
        return -1;
    }
    fl = fcntl(s, F_GETFL, 0);
    if (fl < 0 || fcntl(s, F_SETFL, fl | O_NONBLOCK) != 0) {
        close(s);
        return -1;
    }
#if defined(FD_CLOEXEC)
    (void)fcntl(s, F_SETFD, FD_CLOEXEC);
#endif
    return s;
}

int rr_net_lan_close_fd(int fd)
{
    if (fd < 0 || close(fd) != 0) {
        return RR_WSAENOTSOCK;
    }
    return 0;
}

static void posix_addr(struct sockaddr_in *a, uint32_t ip, uint16_t port)
{
    memset(a, 0, sizeof *a);
    a->sin_family = AF_INET;
    a->sin_port = htons(port);
    a->sin_addr.s_addr = htonl(ip);
}

int rr_net_lan_bind(int fd, uint32_t ip, uint16_t port)
{
    struct sockaddr_in a;
    int e;
    posix_addr(&a, ip, port);
    if (bind(fd, (struct sockaddr *)&a, sizeof a) != 0) {
        e = errno;
        return e == EADDRNOTAVAIL ? RR_WSAEADDRINUSE : err_fail(e);
    }
    return 0;
}

int rr_net_lan_connect(int fd, uint32_t ip, uint16_t port)
{
    struct sockaddr_in a;
    posix_addr(&a, ip, port);
    if (connect(fd, (struct sockaddr *)&a, sizeof a) != 0) {
        return err_fail(errno);
    }
    return 0;
}

int rr_net_lan_local(int fd, uint32_t *ip, uint16_t *port)
{
    struct sockaddr_in a;
    socklen_t len = sizeof a;
    memset(&a, 0, sizeof a);
    if (getsockname(fd, (struct sockaddr *)&a, &len) != 0 || len < sizeof a) {
        return RR_WSAEINVAL;
    }
    if (ip) {
        *ip = ntohl(a.sin_addr.s_addr);
    }
    if (port) {
        *port = ntohs(a.sin_port);
    }
    return 0;
}

int rr_net_lan_broadcast(int fd, int on)
{
    int v = on ? 1 : 0;
    if (setsockopt(fd, SOL_SOCKET, SO_BROADCAST, &v, sizeof v) != 0) {
        return err_fail(errno);
    }
    return 0;
}

int rr_net_lan_send_conn(int fd, const void *data, int len)
{
    ssize_t r;
    int e;
    if (len < 0) {
        return RR_WSAEMSGSIZE;
    }
    r = send(fd, data, (size_t)len, 0);
    if (r == len) {
        return 0;
    }
    e = r < 0 ? errno : EMSGSIZE;
    return err_fail(e);
}

int rr_net_lan_send(int fd, const void *data, int len, uint32_t ip, uint16_t port)
{
    struct sockaddr_in a;
    ssize_t r;
    int e;
    posix_addr(&a, ip, port);
    if (len < 0) {
        return RR_WSAEMSGSIZE;
    }
    r = sendto(fd, data, (size_t)len, 0, (struct sockaddr *)&a, sizeof a);
    if (r == len) {
        return 0;
    }
    e = r < 0 ? errno : EMSGSIZE;
    return err_fail(e);
}

int rr_net_lan_recv(int fd, void *buf, int cap, uint32_t *ip, uint16_t *port)
{
    struct sockaddr_in a;
    socklen_t alen = sizeof a;
    ssize_t r;
    memset(&a, 0, sizeof a);
    if (cap < 0) {
        cap = 0;
    }
    /* MSG_TRUNC: the result is the real datagram length even when the buffer is too small */
    r = recvfrom(fd, buf, (size_t)cap, MSG_TRUNC, (struct sockaddr *)&a, &alen);
    if (r < 0) {
        return err_fail(errno);
    }
    if (ip) {
        *ip = (alen >= sizeof a) ? ntohl(a.sin_addr.s_addr) : 0;
    }
    if (port) {
        *port = (alen >= sizeof a) ? ntohs(a.sin_port) : 0;
    }
    return r > (ssize_t)cap ? RR_WSAEMSGSIZE : (int)r;
}

int rr_net_lan_pending(int fd)
{
    int n = 0;
    if (ioctl(fd, FIONREAD, &n) != 0) {
        return RR_WSAENOTSOCK;
    }
    return n;
}

int rr_net_lan_poll(int fd, int ms)
{
    struct pollfd p;
    p.fd = fd;
    p.events = POLLIN;
    p.revents = 0;
    return poll(&p, 1, ms) > 0;
}
#endif

/* ---- host addresses, broadcast, own host name ---- */
static uint32_t g_cached_dflt;
static int g_have_dflt;

/* The default-route address: gethostbyname(own name). A UDP connect sends nothing and shows
 * which local address routing picks. Falls back to the first non-loopback interface, then
 * 127.0.0.1 (retried when no interface was up yet). */
static uint32_t default_ip(void)
{
    if (!g_have_dflt) {
        int s = rr_net_lan_socket();
        if (s >= 0) {
            uint32_t ip = 0;
            if (rr_net_lan_connect(s, 0xc6000201u /* 198.0.2.1, TEST-NET-2, never a real host */, 9) == 0 &&
                rr_net_lan_local(s, &ip, NULL) == 0 && ip && !is_loop(ip)) {
                g_cached_dflt = ip;
                g_have_dflt = 1;
            }
            rr_net_lan_close_fd(s);
        }
    }
    if (!g_have_dflt) {
        uint32_t ips[8];
        int n = rr_net_iface_ips(ips, 8);
        if (n > 0) {
            g_cached_dflt = ips[0];
            g_have_dflt = 1;
        }
    }
    return g_have_dflt ? g_cached_dflt : 0x7f000001u;
}

uint32_t rr_net_own_ip(void)
{
    if (rr_relay_active()) {
        RrNetStatus st;
        rr_net_status(&st);
        if (st.state == 2) {
            return st.ip ? st.ip : 0x0a4d0001u;
        }
        return 0;
    }
    return rr_net_mode() == RR_NET_LAN ? default_ip() : 0;
}

#ifdef _WIN32
int rr_net_iface_ips(uint32_t *ips, int max)
{
    ULONG size = 16 * 1024;
    IP_ADAPTER_ADDRESSES *list = NULL, *ad;
    int n = 0, tries;
    for (tries = 0; tries < 4; tries++) {
        list = (IP_ADAPTER_ADDRESSES *)malloc(size);
        if (!list) {
            return 0;
        }
        if (GetAdaptersAddresses(AF_INET, GAA_FLAG_SKIP_ANYCAST | GAA_FLAG_SKIP_MULTICAST | GAA_FLAG_SKIP_DNS_SERVER,
                                 NULL, list, &size) == NO_ERROR) {
            break;
        }
        free(list);
        list = NULL;
    }
    if (!list) {
        return 0;
    }
    for (ad = list; ad && n < max; ad = ad->Next) {
        IP_ADAPTER_UNICAST_ADDRESS *u;
        if (ad->OperStatus != IfOperStatusUp || ad->IfType == IF_TYPE_SOFTWARE_LOOPBACK) {
            continue;
        }
        for (u = ad->FirstUnicastAddress; u && n < max; u = u->Next) {
            if (u->Address.lpSockaddr && u->Address.lpSockaddr->sa_family == AF_INET) {
                uint32_t ip = ntohl(((struct sockaddr_in *)u->Address.lpSockaddr)->sin_addr.s_addr);
                if (ip && !is_loop(ip)) {
                    ips[n++] = ip;
                }
            }
        }
    }
    free(list);
    return n;
}

/* 1 when name is this host (its DNS name or the full computer name, compared case-insensitively). */
int rr_net_is_own_hostname(const char *name, uint32_t dflt)
{
    char buf[256];
    (void)dflt;
    if (name[0] == 0) {
        return 0;
    }
    if (gethostname(buf, (int)sizeof buf) != 0) {
        buf[0] = 0;
    }
    buf[sizeof buf - 1] = 0;
    if (_stricmp(buf, name) == 0) {
        return 1;
    }
    {
        char shortn[256];
        size_t k = strcspn(buf, ".");
        if (k > 0 && k < sizeof shortn) {
            memcpy(shortn, buf, k);
            shortn[k] = 0;
            if (_stricmp(shortn, name) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int rr_net_iface_broadcasts(uint32_t *ips, int max)
{
    ULONG size = 16 * 1024;
    IP_ADAPTER_ADDRESSES *list = NULL, *ad;
    int n = 0, tries, i;
    for (tries = 0; tries < 4; tries++) {
        list = (IP_ADAPTER_ADDRESSES *)malloc(size);
        if (!list) {
            return 0;
        }
        if (GetAdaptersAddresses(AF_INET, GAA_FLAG_SKIP_ANYCAST | GAA_FLAG_SKIP_MULTICAST | GAA_FLAG_SKIP_DNS_SERVER,
                                 NULL, list, &size) == NO_ERROR) {
            break;
        }
        free(list);
        list = NULL;
    }
    if (!list) {
        return 0;
    }
    for (ad = list; ad && n < max; ad = ad->Next) {
        IP_ADAPTER_UNICAST_ADDRESS *u;
        if (ad->OperStatus != IfOperStatusUp || ad->IfType == IF_TYPE_SOFTWARE_LOOPBACK) {
            continue;
        }
        for (u = ad->FirstUnicastAddress; u && n < max; u = u->Next) {
            if (u->Address.lpSockaddr && u->Address.lpSockaddr->sa_family == AF_INET) {
                uint32_t ip = ntohl(((struct sockaddr_in *)u->Address.lpSockaddr)->sin_addr.s_addr);
                uint32_t plen = u->OnLinkPrefixLength;
                uint32_t mask, bc;
                if (!ip || is_loop(ip) || plen == 0 || plen > 30) {
                    continue;
                }
                mask = 0xffffffffu << (32 - plen);
                bc = ip | ~mask;
                for (i = 0; i < n && ips[i] != bc; i++) {
                }
                if (i == n && bc != 0xffffffffu) {
                    ips[n++] = bc;
                }
            }
        }
    }
    free(list);
    return n;
}
#else
int rr_net_iface_ips(uint32_t *ips, int max)
{
    struct ifaddrs *list = NULL, *ifa;
    int n = 0;
    if (getifaddrs(&list) != 0) {
        return 0;
    }
    for (ifa = list; ifa && n < max; ifa = ifa->ifa_next) {
        uint32_t ip;
        int i;
        if (!ifa->ifa_addr || ifa->ifa_addr->sa_family != AF_INET || !(ifa->ifa_flags & IFF_UP) ||
            (ifa->ifa_flags & IFF_LOOPBACK)) {
            continue;
        }
        ip = ntohl(((struct sockaddr_in *)ifa->ifa_addr)->sin_addr.s_addr);
        for (i = 0; i < n && ips[i] != ip; i++) {
        }
        if (i == n && ip && !is_loop(ip)) {
            ips[n++] = ip;
        }
    }
    freeifaddrs(list);
    return n;
}

int rr_net_is_own_hostname(const char *name, uint32_t dflt)
{
    char buf[256];
    int have = gethostname(buf, sizeof buf) == 0;
    (void)dflt;
    buf[sizeof buf - 1] = 0;
    if (have && buf[0] && strcasecmp(buf, name) == 0) {
        return 1;
    }
    return 0;
}

int rr_net_iface_broadcasts(uint32_t *ips, int max)
{
    struct ifaddrs *list = NULL, *ifa;
    int n = 0;
    if (getifaddrs(&list) != 0) {
        return 0;
    }
    for (ifa = list; ifa && n < max; ifa = ifa->ifa_next) {
        uint32_t ip, mask, bc;
        int i;
        if (!ifa->ifa_addr || ifa->ifa_addr->sa_family != AF_INET || !ifa->ifa_netmask ||
            !(ifa->ifa_flags & IFF_UP) || !(ifa->ifa_flags & IFF_BROADCAST)) {
            continue;
        }
        ip = ntohl(((struct sockaddr_in *)ifa->ifa_addr)->sin_addr.s_addr);
        mask = ntohl(((struct sockaddr_in *)ifa->ifa_netmask)->sin_addr.s_addr);
        if (!ip || is_loop(ip) || mask == 0xffffffffu || mask == 0) {
            continue;
        }
        bc = ip | ~mask;
        for (i = 0; i < n && ips[i] != bc; i++) {
        }
        if (i == n && bc != 0xffffffffu) {
            ips[n++] = bc;
        }
    }
    freeifaddrs(list);
    return n;
}
#endif

/* Addresses gethostbyname(own name) returns (big-endian words): default route, then the others. */
int rr_net_host_ips(uint32_t *be_ips, int max)
{
    uint32_t ips[16];
    int n, i, k = 0;
    uint32_t dflt = default_ip();
    if (k < max) {
        be_ips[k++] = htonl(dflt);
    }
    n = rr_net_iface_ips(ips, 16);
    for (i = 0; i < n && k < max; i++) {
        if (ips[i] != dflt) {
            be_ips[k++] = htonl(ips[i]);
        }
    }
    return k;
}

/* Directed broadcasts of the up interfaces (no limited broadcast, no duplicates). */
int rr_net_broadcasts(uint32_t *ips, int max)
{
    return rr_net_iface_broadcasts(ips, max);
}

/* The game's broadcast: 255.255.255.255 (one interface only on Windows) AND every interface's
 * directed broadcast, each address once. Returns 0 when something was sent. */
int rr_net_lan_send_all(int fd, const void *data, int len, uint16_t port)
{
    uint32_t bcs[24];
    int n = rr_net_iface_broadcasts(bcs, 23), i, sent = 0;
    int r = rr_net_lan_send(fd, data, len, 0xffffffffu, port);
    if (r == 0) {
        sent++;
    }
    for (i = 0; i < n; i++) {
        if (rr_net_lan_send(fd, data, len, bcs[i], port) == 0) {
            sent++;
        }
    }
    /* report the first failure only when nothing went out */
    return sent ? 0 : r;
}

/* gethostbyname support: numeric dotted quad, then the own host name, else a real lookup. */
int rr_net_resolve(const char *name, uint32_t *host_ip)
{
    struct addrinfo hints, *res = NULL;
    int ok = 0;
    if (name && name[0]) {
        unsigned a, b, c, d;
        char tail;
        if (sscanf(name, "%u.%u.%u.%u%c", &a, &b, &c, &d, &tail) == 4 && a < 256 && b < 256 && c < 256 && d < 256) {
            *host_ip = (a << 24) | (b << 16) | (c << 8) | d;
            return 1;
        }
        if (strcmp(name, "localhost") == 0) {
            *host_ip = 0x7f000001u;
            return 1;
        }
        if (rr_net_is_own_hostname(name, 0)) {
            *host_ip = default_ip();
            return 1;
        }
    }
    memset(&hints, 0, sizeof hints);
    hints.ai_family = AF_INET;
    hints.ai_socktype = SOCK_DGRAM;
    if (name && getaddrinfo(name, NULL, &hints, &res) == 0 && res) {
        const struct sockaddr_in *sa = (const struct sockaddr_in *)res->ai_addr;
        *host_ip = ntohl(sa->sin_addr.s_addr);
        freeaddrinfo(res);
        ok = 1;
    }
    return ok;
}
