/* Audit regression tests for the RELAY transport (platform/net_relay.c):
 *  1  UDP proxy in front of the real relay: drops the first HELLO, and delays every packet by
 *     700 ms. The client must connect in both cases (HELLO retries keep the nonce; any try's
 *     CHALLENGE is accepted).
 *  2  a stalled DNS lookup (5 s test hook): rr_net_stop() returns in < 100 ms and a following
 *     rr_net_start() connects; when the old lookup finally returns it must have no effect.
 *  3  player list: pages are staged; a lost page keeps the previous published list.
 *  4  refusals: wrong password / bad name stay FAILED and silent; full / too many retry every
 *     5 s; an unanswered attempt is always "The server does not answer" and retries every 1 s.
 *  5  a send while reconnecting (after the session was connected once) is a lost datagram (0),
 *     not WSAENETDOWN; before the first WELCOME it is still WSAENETDOWN.
 *  7  rr_net_name() returns the name given to rr_net_start().
 * A small mock relay (raw UDP in this process) provides the scripted answers for 3-5.
 * usage: test_relay_net <roadrash-relay.exe> */
#include "../../platform/net.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#else
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <poll.h>
#include <unistd.h>
#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <sys/wait.h>
#include <time.h>
#include <pthread.h>
#endif

extern int rr_relay_test_resolve_delay_ms; /* test hook in net_relay.c */

static int checks, failures;
#define CHECK(c) do { checks++; if (!(c)) { failures++; fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); } } while (0)

static uint32_t ip4(unsigned a, unsigned b, unsigned c, unsigned d)
{
    return (a << 24) | (b << 16) | (c << 8) | d;
}

static uint64_t now_ms(void)
{
#ifdef _WIN32
    return (uint64_t)GetTickCount64();
#else
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000ull + (uint64_t)ts.tv_nsec / 1000000ull;
#endif
}

static void delay_ms(int ms)
{
#ifdef _WIN32
    Sleep((DWORD)ms);
#else
    struct timespec ts;
    ts.tv_sec = ms / 1000;
    ts.tv_nsec = (long)(ms % 1000) * 1000000L;
    while (nanosleep(&ts, &ts) != 0) {
    }
#endif
}

static uint16_t be16(const uint8_t *p) { return (uint16_t)((unsigned)p[0] << 8 | p[1]); }
static void put_be16(uint8_t *p, uint16_t v) { p[0] = (uint8_t)(v >> 8); p[1] = (uint8_t)v; }
static void put_be32(uint8_t *p, uint32_t v) { p[0] = (uint8_t)(v >> 24); p[1] = (uint8_t)(v >> 16); p[2] = (uint8_t)(v >> 8); p[3] = (uint8_t)v; }

/* ---- raw UDP helpers (plain OS sockets; the transport under test owns the rr_net_* API) ---- */
typedef int rsock;

static rsock raw_open(uint16_t bind_port, uint16_t *got_port)
{
#ifdef _WIN32
    SOCKET s = socket(AF_INET, SOCK_DGRAM, 0);
    struct sockaddr_in a;
    int alen = sizeof a;
    u_long nb = 1;
    if (s == INVALID_SOCKET) {
        return -1;
    }
    memset(&a, 0, sizeof a);
    a.sin_family = AF_INET;
    a.sin_port = htons(bind_port);
    a.sin_addr.s_addr = htonl(0x7f000001u);
    if (bind(s, (struct sockaddr *)&a, sizeof a) != 0 || getsockname(s, (struct sockaddr *)&a, &alen) != 0) {
        closesocket(s);
        return -1;
    }
    ioctlsocket(s, FIONBIO, &nb);
    *got_port = ntohs(a.sin_port);
    return (rsock)(intptr_t)s;
#else
    int s = socket(AF_INET, SOCK_DGRAM, 0);
    struct sockaddr_in a;
    socklen_t alen = sizeof a;
    if (s < 0) {
        return -1;
    }
    memset(&a, 0, sizeof a);
    a.sin_family = AF_INET;
    a.sin_port = htons(bind_port);
    a.sin_addr.s_addr = htonl(0x7f000001u);
    if (bind(s, (struct sockaddr *)&a, sizeof a) != 0 || getsockname(s, (struct sockaddr *)&a, &alen) != 0) {
        close(s);
        return -1;
    }
    fcntl(s, F_SETFL, fcntl(s, F_GETFL, 0) | O_NONBLOCK);
    *got_port = ntohs(a.sin_port);
    return s;
#endif
}

static void raw_close(rsock s)
{
#ifdef _WIN32
    closesocket((SOCKET)(intptr_t)s);
#else
    close(s);
#endif
}

/* 1 readable, 0 timeout. */
static int raw_wait(rsock s, int ms)
{
#ifdef _WIN32
    WSAPOLLFD p;
    p.fd = (SOCKET)(intptr_t)s;
    p.events = POLLRDNORM;
    p.revents = 0;
    return WSAPoll(&p, 1, ms) > 0;
#else
    struct pollfd p;
    p.fd = s;
    p.events = POLLIN;
    p.revents = 0;
    return poll(&p, 1, ms) > 0;
#endif
}

static int raw_recv(rsock s, uint8_t *buf, int cap, uint32_t *ip, uint16_t *port)
{
#ifdef _WIN32
    struct sockaddr_in a;
    int alen = sizeof a;
    int r;
    memset(&a, 0, sizeof a);
    r = recvfrom((SOCKET)(intptr_t)s, (char *)buf, cap, 0, (struct sockaddr *)&a, &alen);
    if (r < 0) {
        return -1;
    }
    *ip = ntohl(a.sin_addr.s_addr);
    *port = ntohs(a.sin_port);
    return r;
#else
    struct sockaddr_in a;
    socklen_t alen = sizeof a;
    ssize_t r;
    memset(&a, 0, sizeof a);
    r = recvfrom(s, buf, (size_t)cap, 0, (struct sockaddr *)&a, &alen);
    if (r < 0) {
        return -1;
    }
    *ip = ntohl(a.sin_addr.s_addr);
    *port = ntohs(a.sin_port);
    return (int)r;
#endif
}

static int raw_send(rsock s, const void *buf, int len, uint32_t ip, uint16_t port)
{
    struct sockaddr_in a;
    memset(&a, 0, sizeof a);
    a.sin_family = AF_INET;
    a.sin_port = htons(port);
    a.sin_addr.s_addr = htonl(ip);
#ifdef _WIN32
    return sendto((SOCKET)(intptr_t)s, (const char *)buf, len, 0, (struct sockaddr *)&a, sizeof a) == len;
#else
    return sendto(s, buf, (size_t)len, 0, (struct sockaddr *)&a, sizeof a) == len;
#endif
}

static uint16_t free_port_raw(void)
{
    uint16_t p = 0;
    rsock s = raw_open(0, &p);
    if ((int)s < 0) {
        return 0;
    }
    raw_close(s);
    return p;
}

/* ---- relay server process ---- */
#ifdef _WIN32
typedef struct { HANDLE h; } Proc;
#else
typedef struct { pid_t pid; } Proc;
#endif

static Proc g_relay;

static int relay_spawn(const char *exe, uint16_t port, const char *password)
{
    char bind[64];
    snprintf(bind, sizeof bind, "127.0.0.1:%u", (unsigned)port);
#ifdef _WIN32
    {
        char *old = GetEnvironmentStringsA();
        const char *p = old;
        size_t total = 1, at = 0;
        char *env;
        STARTUPINFOA si;
        PROCESS_INFORMATION pi;
        char cmd[2048];
        if (!old) {
            return -1;
        }
        while (*p) {
            size_t n = strlen(p) + 1;
            if (strncmp(p, "RELAY_BIND=", 11) && strncmp(p, "RELAY_PASSWORD=", 15) && strncmp(p, "RUST_LOG=", 9) &&
                strncmp(p, "RELAY_PASSWORD_FILE=", 20)) {
                total += n;
            }
            p += n;
        }
        total += strlen(bind) + strlen(password) + 64;
        env = (char *)malloc(total);
        if (!env) {
            FreeEnvironmentStringsA(old);
            return -1;
        }
        p = old;
        while (*p) {
            size_t n = strlen(p) + 1;
            if (strncmp(p, "RELAY_BIND=", 11) && strncmp(p, "RELAY_PASSWORD=", 15) && strncmp(p, "RUST_LOG=", 9) &&
                strncmp(p, "RELAY_PASSWORD_FILE=", 20)) {
                memcpy(env + at, p, n);
                at += n;
            }
            p += n;
        }
        at += (size_t)snprintf(env + at, total - at, "RELAY_BIND=%s", bind) + 1;
        at += (size_t)snprintf(env + at, total - at, "RELAY_PASSWORD=%s", password) + 1;
        at += (size_t)snprintf(env + at, total - at, "RUST_LOG=off") + 1;
        env[at] = 0;
        FreeEnvironmentStringsA(old);
        snprintf(cmd, sizeof cmd, "\"%s\"", exe);
        memset(&si, 0, sizeof si);
        si.cb = sizeof si;
        if (!CreateProcessA(NULL, cmd, NULL, NULL, TRUE, 0, env, NULL, &si, &pi)) {
            free(env);
            return -1;
        }
        free(env);
        CloseHandle(pi.hThread);
        g_relay.h = pi.hProcess;
        return 0;
    }
#else
    {
        pid_t pid = fork();
        if (pid < 0) {
            return -1;
        }
        if (pid == 0) {
            setenv("RELAY_BIND", bind, 1);
            setenv("RELAY_PASSWORD", password, 1);
            setenv("RUST_LOG", "off", 1);
            execl(exe, exe, (char *)NULL);
            _exit(127);
        }
        g_relay.pid = pid;
        return 0;
    }
#endif
}

static void relay_kill(void)
{
#ifdef _WIN32
    if (g_relay.h) {
        TerminateProcess(g_relay.h, 0);
        WaitForSingleObject(g_relay.h, 5000);
        CloseHandle(g_relay.h);
        g_relay.h = NULL;
    }
#else
    if (g_relay.pid) {
        int st = 0;
        kill(g_relay.pid, SIGTERM);
        waitpid(g_relay.pid, &st, 0);
        g_relay.pid = 0;
    }
#endif
}

/* ---- UDP proxy in front of the real relay ---- */
typedef struct {
    int mode; /* 1 drop the first HELLO, 2 delay every packet 700 ms */
    uint16_t listen_port, relay_port;
    volatile int stop;
    int running;
    int dropped, delayed;
#ifdef _WIN32
    HANDLE th;
#else
    pthread_t th;
#endif
} Proxy;

static Proxy g_proxy;

static void proxy_loop(void)
{
    rsock s;
    uint16_t lp = 0;
    uint32_t cip = 0;
    uint16_t cport = 0;
    int have_client = 0;
    struct { uint8_t d[600]; int n; uint32_t ip; uint16_t port; uint64_t at; } q[16];
    int qn = 0;
    s = raw_open(g_proxy.listen_port, &lp);
    if ((int)s < 0) {
        return;
    }
    while (!g_proxy.stop) {
        uint8_t buf[600];
        uint32_t ip = 0;
        uint16_t port = 0;
        int n, i;
        if (raw_wait(s, 2)) {
            while ((n = raw_recv(s, buf, (int)sizeof buf, &ip, &port)) >= 0) {
                if (ip == ip4(127, 0, 0, 1) && port == g_proxy.relay_port) {
                    if (have_client) {
                        if (g_proxy.mode == 2 && qn < 16) {
                            memcpy(q[qn].d, buf, (size_t)n);
                            q[qn].n = n;
                            q[qn].ip = cip;
                            q[qn].port = cport;
                            q[qn].at = now_ms() + 700;
                            qn++;
                            g_proxy.delayed++;
                        } else {
                            raw_send(s, buf, n, cip, cport);
                        }
                    }
                } else {
                    cip = ip;
                    cport = port;
                    have_client = 1;
                    if (g_proxy.mode == 1 && n >= 5 && buf[4] == 0x01 && !g_proxy.dropped) {
                        g_proxy.dropped = 1; /* drop the first HELLO only */
                    } else if (g_proxy.mode == 2 && qn < 16) {
                        memcpy(q[qn].d, buf, (size_t)n);
                        q[qn].n = n;
                        q[qn].ip = ip4(127, 0, 0, 1);
                        q[qn].port = g_proxy.relay_port;
                        q[qn].at = now_ms() + 700;
                        qn++;
                        g_proxy.delayed++;
                    } else {
                        raw_send(s, buf, n, ip4(127, 0, 0, 1), g_proxy.relay_port);
                    }
                }
            }
        }
        for (i = 0; i < qn;) {
            if (now_ms() >= q[i].at) {
                raw_send(s, q[i].d, q[i].n, q[i].ip, q[i].port);
                q[i] = q[qn - 1];
                qn--;
            } else {
                i++;
            }
        }
    }
    raw_close(s);
}
#ifdef _WIN32
static DWORD WINAPI proxy_thread(LPVOID a)
{
    (void)a;
    proxy_loop();
    return 0;
}
#else
static void *proxy_thread(void *a)
{
    (void)a;
    proxy_loop();
    return NULL;
}
#endif

static int proxy_start(int mode, uint16_t relay_port)
{
    memset(&g_proxy, 0, sizeof g_proxy);
    g_proxy.mode = mode;
    g_proxy.relay_port = relay_port;
    g_proxy.listen_port = free_port_raw();
    if (!g_proxy.listen_port) {
        return -1;
    }
#ifdef _WIN32
    g_proxy.th = CreateThread(NULL, 0, proxy_thread, NULL, 0, NULL);
    return g_proxy.th ? 0 : -1;
#else
    return pthread_create(&g_proxy.th, NULL, proxy_thread, NULL) == 0 ? 0 : -1;
#endif
}

static void proxy_stop(void)
{
    g_proxy.stop = 1;
#ifdef _WIN32
    WaitForSingleObject(g_proxy.th, 2000);
    CloseHandle(g_proxy.th);
#else
    pthread_join(g_proxy.th, NULL);
#endif
}

/* ---- mock relay: scripted answers for the client tests ---- */
typedef struct {
    volatile int stop;
    int running;
    uint16_t port;
    /* script */
    volatile int refuse_code;   /* on JOIN: answer REFUSED(code) instead of WELCOME */
    volatile int challenge_flags; /* bit 0 of CHALLENGE (password required) */
    volatile int answer_join;   /* 1 = WELCOME, 0 = ignore JOIN */
    volatile int ignore_hello;  /* 1 = drop every HELLO */
    volatile int send_gone;     /* send GONE(S) with the next message addressed to the session */
    volatile int list_mode;     /* 0 none, 1 full list Ann/Ben, 2 partial (one page of 2, then drop), 3 full Cid/Dee */
    /* counters */
    volatile int hello_count, join_count, list_count, gone_sent;
    uint8_t S[8];
    uint32_t client_ip;
    uint16_t client_port;
    int have_client;
    rsock fd;
#ifdef _WIN32
    HANDLE th;
#else
    pthread_t th;
#endif
} Mock;

static Mock g_mock;
#define MOCK_IP 0x0a4d0032u /* 10.77.0.50 */

static void mock_reply(uint8_t *b, int len)
{
    raw_send(g_mock.fd, b, len, g_mock.client_ip, g_mock.client_port);
}

static void mock_challenge(const uint8_t *hello)
{
    uint8_t o[40];
    memcpy(o, "RRL1", 4);
    o[4] = 0x81;
    memcpy(o + 5, hello + 5, 16);
    memset(o + 21, 0x20, 16);
    o[37] = (uint8_t)(g_mock.challenge_flags & 1);
    mock_reply(o, 38);
}

static void mock_welcome(const uint8_t *join)
{
    uint8_t o[40];
    memcpy(o, "RRL1", 4);
    o[4] = 0x82;
    memcpy(o + 5, join + 5, 16); /* N */
    memcpy(o + 21, g_mock.S, 8);
    put_be32(o + 29, MOCK_IP);
    put_be16(o + 33, 1);
    mock_reply(o, 35);
}

static int mock_players(const uint8_t *list, int offset, int total, uint8_t *o)
{
    uint16_t req = be16(list + 13);
    int n = 0;
    memcpy(o, "RRL1", 4);
    o[4] = 0x86;
    memcpy(o + 5, g_mock.S, 8);
    put_be16(o + 13, req);
    put_be16(o + 15, (uint16_t)total);
    put_be16(o + 17, (uint16_t)offset);
    o[19] = 0; /* count, filled below */
    {
        struct { uint8_t ip[4]; uint8_t state; const char *name; } e[2];
        size_t nl;
        if (g_mock.list_mode == 1) {
            e[0].ip[0] = 10; e[0].ip[1] = 77; e[0].ip[2] = 0; e[0].ip[3] = 10; e[0].state = 1; e[0].name = "Ann";
            e[1].ip[0] = 10; e[1].ip[1] = 77; e[1].ip[2] = 0; e[1].ip[3] = 11; e[1].state = 2; e[1].name = "Ben";
            n = 2;
        } else {
            e[0].ip[0] = 10; e[0].ip[1] = 77; e[0].ip[2] = 0; e[0].ip[3] = 12; e[0].state = 1; e[0].name = "Cid";
            e[1].ip[0] = 10; e[1].ip[1] = 77; e[1].ip[2] = 0; e[1].ip[3] = 13; e[1].state = 1; e[1].name = "Dee";
            n = 2;
        }
        if (g_mock.list_mode == 2) {
            /* one page announcing 2 entries but carrying only the first; the page for offset 1
             * is never answered (it is dropped), like a lost UDP page */
            n = 1;
        }
        {
            int p = 20, i;
            for (i = offset; i < n; i++) {
                nl = strlen(e[i].name);
                memcpy(o + p, e[i].ip, 4);
                o[p + 4] = e[i].state;
                o[p + 5] = (uint8_t)nl;
                memcpy(o + p + 6, e[i].name, nl);
                p += 6 + (int)nl;
                o[19]++;
            }
            return p;
        }
    }
}

static void mock_loop(void)
{
    while (!g_mock.stop) {
        uint8_t buf[1300];
        uint32_t ip = 0;
        uint16_t port = 0;
        int n;
        if (!raw_wait(g_mock.fd, 2)) {
            continue;
        }
        while ((n = raw_recv(g_mock.fd, buf, (int)sizeof buf, &ip, &port)) >= 0) {
            if (n < 5 || memcmp(buf, "RRL1", 4) != 0) {
                continue;
            }
            g_mock.client_ip = ip;
            g_mock.client_port = port;
            g_mock.have_client = 1;
            if (g_mock.send_gone && n >= 13 && buf[4] != 0x01 && buf[4] != 0x02) {
                uint8_t o[16];
                memcpy(o, "RRL1", 4);
                o[4] = 0x88;
                memcpy(o + 5, g_mock.S, 8);
                mock_reply(o, 13);
                g_mock.send_gone = 0;
                g_mock.gone_sent++;
                continue;
            }
            switch (buf[4]) {
            case 0x01: /* HELLO */
                g_mock.hello_count++;
                if (g_mock.ignore_hello) {
                    break;
                }
                mock_challenge(buf);
                break;
            case 0x02: /* JOIN */
                g_mock.join_count++;
                if (!g_mock.answer_join) {
                    break;
                }
                if (g_mock.refuse_code) {
                    uint8_t o[24];
                    memcpy(o, "RRL1", 4);
                    o[4] = 0x83;
                    memcpy(o + 5, buf + 5, 16);
                    o[21] = (uint8_t)g_mock.refuse_code;
                    mock_reply(o, 22);
                } else {
                    mock_welcome(buf);
                }
                break;
            case 0x03: { /* PING */
                uint8_t o[24];
                memcpy(o, "RRL1", 4);
                o[4] = 0x84;
                memcpy(o + 5, buf + 5, 8);
                memcpy(o + 13, buf + 13, 4);
                put_be16(o + 17, 1);
                mock_reply(o, 19);
                break;
            }
            case 0x05: { /* LIST */
                uint8_t o[600];
                int off = (int)be16(buf + 15);
                int len;
                g_mock.list_count++;
                if (g_mock.list_mode == 0) {
                    break;
                }
                if (g_mock.list_mode == 2 && off != 0) {
                    break; /* the follow-up page is lost */
                }
                len = mock_players(buf, off, 2, o);
                mock_reply(o, len);
                break;
            }
            default:
                break;
            }
        }
    }
}
#ifdef _WIN32
static DWORD WINAPI mock_thread(LPVOID a)
{
    (void)a;
    mock_loop();
    return 0;
}
#else
static void *mock_thread(void *a)
{
    (void)a;
    mock_loop();
    return NULL;
}
#endif

static int mock_start(void)
{
    uint16_t port = 0;
    memset(&g_mock, 0, sizeof g_mock);
    g_mock.answer_join = 1;
    memcpy(g_mock.S, "\x01\x02\x03\x04\x05\x06\x07\x08", 8);
    g_mock.fd = raw_open(0, &port);
    if ((int)g_mock.fd < 0) {
        return -1;
    }
    g_mock.port = port;
#ifdef _WIN32
    g_mock.th = CreateThread(NULL, 0, mock_thread, NULL, 0, NULL);
    return g_mock.th ? 0 : -1;
#else
    return pthread_create(&g_mock.th, NULL, mock_thread, NULL) == 0 ? 0 : -1;
#endif
}

static void mock_stop(void)
{
    g_mock.stop = 1;
#ifdef _WIN32
    WaitForSingleObject(g_mock.th, 2000);
    CloseHandle(g_mock.th);
#else
    pthread_join(g_mock.th, NULL);
#endif
    raw_close(g_mock.fd);
}

static void mock_addr(char *out, size_t cap)
{
    snprintf(out, cap, "127.0.0.1:%u", (unsigned)g_mock.port);
}

/* ---- helpers on the client ---- */
static int wait_connected(int ms)
{
    RrNetStatus st;
    int i;
    for (i = 0; i < ms; i += 20) {
        rr_net_status(&st);
        if (st.state == 2) {
            return 1;
        }
        delay_ms(20);
    }
    return 0;
}

static int wait_state(int want, int ms, RrNetStatus *out)
{
    RrNetStatus st;
    int i;
    for (i = 0; i < ms; i += 20) {
        rr_net_status(&st);
        if (st.state == want) {
            if (out) {
                *out = st;
            }
            return 1;
        }
        delay_ms(20);
    }
    if (out) {
        rr_net_status(out);
    }
    return 0;
}

int main(int argc, char **argv)
{
    RrNetStatus st;
    uint16_t relay_port, proxy_port;
    char srv[80];
    int i, s;
    uint32_t lip = 0;
    uint16_t lport = 0;

    if (argc < 2) {
        fprintf(stderr, "usage: test_relay_net <roadrash-relay.exe>\n");
        return 2;
    }
#ifdef _WIN32
    {
        WSADATA wd;
        if (WSAStartup(MAKEWORD(2, 2), &wd) != 0) {
            fprintf(stderr, "WSAStartup failed\n");
            return 2;
        }
    }
#endif
    relay_port = free_port_raw();
    CHECK(relay_port != 0);

    /* ---- 1a. proxy drops the first HELLO: the retry uses the same nonce and connects ---- */
    CHECK(relay_spawn(argv[1], relay_port, "secret") == 0);
    delay_ms(500);
    CHECK(proxy_start(1, relay_port) == 0);
    delay_ms(50);
    {
        char paddr[80];
        snprintf(paddr, sizeof paddr, "127.0.0.1:%u", (unsigned)g_proxy.listen_port);
        CHECK(rr_net_start(RR_NET_RELAY, paddr, "secret", "Alice") == 0);
        CHECK(strcmp(rr_net_name(), "Alice") == 0); /* item 7 */
        CHECK(wait_connected(9000));
        rr_net_status(&st);
        printf("item1a dropped-first-HELLO: state %d ip %08x dropped=%d\n", st.state, (unsigned)st.ip, g_proxy.dropped);
        CHECK(st.state == 2 && (st.ip >> 16) == 0x0a4d);
        CHECK(g_proxy.dropped == 1);
        rr_net_stop();
    }
    proxy_stop();

    /* ---- 1c. private lobby: confirmed, and an open one for the next start ---- */
    snprintf(srv, sizeof srv, "127.0.0.1:%u", (unsigned)relay_port);
    CHECK(rr_net_start(RR_NET_RELAY, srv, "secret", "Alice") == 0);
    CHECK(wait_connected(5000));
    rr_net_status(&st);
    CHECK(st.lobby[0] == 0 && st.lobby_state == 0);
    rr_net_lobby("K7QF2M");
    rr_net_status(&st);
    CHECK(strcmp(st.lobby, "K7QF2M") == 0 && st.lobby_state == 1);
    for (i = 0; i < 100 && st.lobby_state == 1; i++) {
        delay_ms(20);
        rr_net_status(&st);
    }
    CHECK(st.lobby_state == 0);
    rr_net_stop();

    /* ---- 1b. proxy delays every packet by 700 ms: retries and late answers still connect ---- */
    CHECK(proxy_start(2, relay_port) == 0);
    delay_ms(50);
    {
        char paddr[80];
        snprintf(paddr, sizeof paddr, "127.0.0.1:%u", (unsigned)g_proxy.listen_port);
        CHECK(rr_net_start(RR_NET_RELAY, paddr, "secret", "Alice") == 0);
        CHECK(wait_connected(12000));
        rr_net_status(&st);
        printf("item1b delayed-700ms: state %d ip %08x delayed=%d\n", st.state, (unsigned)st.ip, g_proxy.delayed);
        CHECK(st.state == 2 && (st.ip >> 16) == 0x0a4d);
        CHECK(g_proxy.delayed > 0);
        rr_net_stop();
    }
    proxy_stop();
    relay_kill();
    printf("item1 OK\n");

    /* ---- 2. stopped DNS lookup: stop returns at once; the new start is not disturbed ---- */
    rr_relay_test_resolve_delay_ms = 5000;
    snprintf(srv, sizeof srv, "127.0.0.1:%u", (unsigned)free_port_raw());
    CHECK(rr_net_start(RR_NET_RELAY, srv, NULL, "Stall") == 0);
    delay_ms(150);
    {
        uint64_t t0 = now_ms(), dt;
        rr_net_stop();
        dt = now_ms() - t0;
        printf("item2 stop during DNS stall took %llu ms\n", (unsigned long long)dt);
        CHECK(dt < 100);
    }
    rr_relay_test_resolve_delay_ms = 0;
    CHECK(mock_start() == 0);
    mock_addr(srv, sizeof srv);
    CHECK(rr_net_start(RR_NET_RELAY, srv, NULL, "Fresh") == 0);
    CHECK(wait_connected(5000));
    rr_net_status(&st);
    CHECK(st.state == 2 && st.ip == MOCK_IP);
    delay_ms(5300); /* the old lookup has returned by now and must have no effect */
    rr_net_status(&st);
    CHECK(st.state == 2 && st.ip == MOCK_IP);
    s = rr_net_socket();
    CHECK(s >= 0 && rr_net_bind(s, 0, 6995) == 0);
    CHECK(rr_net_send(s, "still-here", 10, MOCK_IP, 6995) == 0);
    for (i = 0; i < 50 && rr_net_pending(s) == 0; i++) {
        delay_ms(10);
    }
    CHECK(rr_net_pending(s) == 10); /* own virtual address is delivered locally */
    CHECK(rr_net_close(s) == 0);
    CHECK(rr_net_players(NULL, 0) == 0);
    rr_net_stop();
    mock_stop();
    printf("item2 OK\n");

    /* ---- 4. refusals and failure texts ---- */
    /* 4a. wrong password: permanent, silent */
    CHECK(mock_start() == 0);
    g_mock.refuse_code = 1;
    mock_addr(srv, sizeof srv);
    {
        int h0, j0;
        uint64_t t0 = now_ms();
        CHECK(rr_net_start(RR_NET_RELAY, srv, "pw", "Bad") == 0);
        CHECK(wait_state(3, 5000, &st));
        CHECK(strcmp(st.message, "Wrong password") == 0);
        printf("item4a wrong password: state %d '%s' after %llu ms\n", st.state, st.message, (unsigned long long)(now_ms() - t0));
        delay_ms(200);
        h0 = g_mock.hello_count;
        j0 = g_mock.join_count;
        delay_ms(2500);
        CHECK(g_mock.hello_count == h0 && g_mock.join_count == j0); /* nothing more is sent */
        rr_net_status(&st);
        CHECK(st.state == 3 && strcmp(st.message, "Wrong password") == 0);
        rr_net_stop();
    }
    mock_stop();

    /* 4b. bad name (REFUSED 5): permanent, silent */
    CHECK(mock_start() == 0);
    g_mock.refuse_code = 5;
    mock_addr(srv, sizeof srv);
    {
        int h0, j0;
        CHECK(rr_net_start(RR_NET_RELAY, srv, "pw", "Bad") == 0);
        CHECK(wait_state(3, 5000, &st));
        CHECK(strcmp(st.message, "The server does not accept this name") == 0);
        delay_ms(200);
        h0 = g_mock.hello_count;
        j0 = g_mock.join_count;
        delay_ms(2000);
        CHECK(g_mock.hello_count == h0 && g_mock.join_count == j0);
        CHECK(wait_state(3, 10, &st) && strcmp(st.message, "The server does not accept this name") == 0);
        rr_net_stop();
    }
    mock_stop();

    /* 4c. relay full (REFUSED 2): retried every 5 s, message kept until connected */
    CHECK(mock_start() == 0);
    g_mock.refuse_code = 2;
    mock_addr(srv, sizeof srv);
    {
        int h0;
        uint64_t t0;
        CHECK(rr_net_start(RR_NET_RELAY, srv, "pw", "Busy") == 0);
        CHECK(wait_state(3, 5000, &st));
        CHECK(strcmp(st.message, "The server is full") == 0);
        t0 = now_ms();
        h0 = g_mock.hello_count;
        delay_ms(3000);
        CHECK(g_mock.hello_count == h0); /* no retry in the first 3 s */
        for (i = 0; i < 200 && g_mock.hello_count == h0; i++) {
            delay_ms(20);
        }
        printf("item4c full: retry HELLO after %llu ms\n", (unsigned long long)(now_ms() - t0));
        CHECK(g_mock.hello_count > h0);
        CHECK(now_ms() - t0 >= 4500 && now_ms() - t0 <= 7000);
        rr_net_status(&st);
        CHECK(st.state == 3 && strcmp(st.message, "The server is full") == 0); /* kept while retrying */
        g_mock.refuse_code = 0; /* the relay accepts the next attempt */
        CHECK(wait_connected(8000));
        rr_net_status(&st);
        CHECK(st.state == 2 && st.message[0] == 0);
        rr_net_stop();
    }
    mock_stop();

    /* 4d. CHALLENGE asking for a password, then JOIN never answered: "does not answer" */
    CHECK(mock_start() == 0);
    g_mock.challenge_flags = 1;
    g_mock.answer_join = 0;
    mock_addr(srv, sizeof srv);
    {
        CHECK(rr_net_start(RR_NET_RELAY, srv, "pw", "Quiet") == 0);
        CHECK(wait_state(3, 11000, &st));
        printf("item4d join unanswered after password challenge: '%s'\n", st.message);
        CHECK(strcmp(st.message, "The server does not answer") == 0);
        rr_net_stop();
    }
    mock_stop();

    /* 4e. silent relay: "does not answer" and retried every 1 s; message kept */
    CHECK(mock_start() == 0);
    g_mock.ignore_hello = 1;
    mock_addr(srv, sizeof srv);
    {
        int h0;
        uint64_t t0;
        CHECK(rr_net_start(RR_NET_RELAY, srv, NULL, "Quiet") == 0);
        CHECK(wait_state(3, 12000, &st));
        CHECK(strcmp(st.message, "The server does not answer") == 0);
        t0 = now_ms();
        h0 = g_mock.hello_count;
        for (i = 0; i < 150 && g_mock.hello_count == h0; i++) {
            delay_ms(20);
        }
        printf("item4e silent: retry HELLO after %llu ms\n", (unsigned long long)(now_ms() - t0));
        CHECK(g_mock.hello_count > h0);
        CHECK(now_ms() - t0 >= 700 && now_ms() - t0 <= 2600);
        rr_net_status(&st);
        CHECK(st.state == 3 && strcmp(st.message, "The server does not answer") == 0);
        rr_net_stop();
    }
    mock_stop();
    printf("item4 OK\n");

    /* ---- 3. player list: staged pages, lost page keeps the old list ---- */
    CHECK(mock_start() == 0);
    mock_addr(srv, sizeof srv);
    {
        RrNetPlayer pl[16];
        int n = 0, seen;
        CHECK(rr_net_start(RR_NET_RELAY, srv, NULL, "Lister") == 0);
        CHECK(wait_connected(5000));
        /* binding own virtual address (game 0x456b50) works; another client's does not */
        {
            int so = rr_net_socket();
            CHECK(so >= 0 && rr_net_bind(so, MOCK_IP, 0) == 0);
            CHECK(rr_net_close(so) == 0);
            so = rr_net_socket();
            CHECK(so >= 0 && rr_net_bind(so, MOCK_IP + 1, 0) == -10049);
            (void)rr_net_close(so);
        }
        g_mock.list_mode = 1;
        rr_net_refresh_players();
        for (i = 0; i < 200; i++) {
            n = rr_net_players(pl, 16);
            if (n == 2 && strcmp(pl[0].name, "Ann") == 0 && strcmp(pl[1].name, "Ben") == 0) {
                break;
            }
            delay_ms(20);
        }
        CHECK(n == 2 && strcmp(pl[0].name, "Ann") == 0 && strcmp(pl[1].name, "Ben") == 0);
        /* partial page: one of two entries announced, the page for offset 1 is lost */
        g_mock.list_mode = 2;
        seen = g_mock.list_count;
        rr_net_refresh_players();
        for (i = 0; i < 200 && g_mock.list_count < seen + 2; i++) {
            n = rr_net_players(pl, 16);
            delay_ms(20);
        }
        delay_ms(200);
        n = rr_net_players(pl, 16);
        CHECK(n == 2 && strcmp(pl[0].name, "Ann") == 0 && strcmp(pl[1].name, "Ben") == 0); /* old list unchanged */
        /* a complete new list replaces the published one in one step */
        g_mock.list_mode = 3;
        for (i = 0; i < 300; i++) {
            rr_net_refresh_players();
            n = rr_net_players(pl, 16);
            if (n == 2 && strcmp(pl[0].name, "Cid") == 0 && strcmp(pl[1].name, "Dee") == 0) {
                break;
            }
            delay_ms(20);
        }
        printf("item3 list: n=%d [%s, %s]\n", n, n > 0 ? pl[0].name : "-", n > 1 ? pl[1].name : "-");
        CHECK(n == 2 && strcmp(pl[0].name, "Cid") == 0 && strcmp(pl[1].name, "Dee") == 0);
        rr_net_stop();
        CHECK(rr_net_players(pl, 16) == 0); /* cleared on stop */
    }
    mock_stop();
    printf("item3 OK\n");

    /* ---- 5. send while reconnecting is a lost datagram; before WELCOME it is NETDOWN ---- */
    CHECK(mock_start() == 0);
    g_mock.ignore_hello = 1;
    mock_addr(srv, sizeof srv);
    CHECK(rr_net_start(RR_NET_RELAY, srv, NULL, "Sender") == 0);
    s = rr_net_socket();
    CHECK(s >= 0 && rr_net_bind(s, 0, 6995) == 0);
    CHECK(rr_net_send(s, "early", 5, MOCK_IP, 6995) == -10050); /* never connected: NETDOWN */
    CHECK(rr_net_close(s) == 0);
    rr_net_stop();
    mock_stop();

    CHECK(mock_start() == 0);
    mock_addr(srv, sizeof srv);
    CHECK(rr_net_start(RR_NET_RELAY, srv, NULL, "Sender") == 0);
    CHECK(wait_connected(5000));
    s = rr_net_socket();
    CHECK(s >= 0 && rr_net_bind(s, 0, 6995) == 0);
    CHECK(rr_net_send(s, "up", 2, MOCK_IP, 6995) == 0);
    g_mock.send_gone = 1;
    g_mock.ignore_hello = 1; /* stay in "reconnecting" for a moment */
    rr_net_refresh_players(); /* the LIST triggers GONE from the mock */
    CHECK(wait_state(1, 3000, &st));
    printf("item5 reconnecting: state %d '%s', send -> %d\n", st.state, st.message, rr_net_send(s, "lost", 4, MOCK_IP, 6995));
    CHECK(strcmp(st.message, "Connection lost, trying again") == 0);
    CHECK(rr_net_send(s, "lost", 4, MOCK_IP, 6995) == 0); /* treated as a lost UDP datagram */
    g_mock.ignore_hello = 0; /* the relay answers again: the client rejoins by itself */
    CHECK(wait_connected(8000));
    CHECK(rr_net_send(s, "back", 4, MOCK_IP, 6995) == 0);
    CHECK(rr_net_close(s) == 0);
    rr_net_stop();
    mock_stop();
    printf("item5 OK\n");

    (void)lip;
    (void)lport;
    (void)proxy_port;
    printf("test_relay_net: %d checks, %d failures\n", checks, failures);
    return failures ? 1 : 0;
}
