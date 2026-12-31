/* LAN transport tests over 127.0.0.1 (real UDP sockets): bind, conflict, local port, connected
 * filter, truncation, FIONREAD = next datagram only, would-block, broadcast permission, and
 * closing a socket while another host thread polls it. Host-side only (platform/net.h). */
#include "../../platform/net.h"
#include <stdio.h>
#include <string.h>
#include <stdint.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <pthread.h>
#include <time.h>
#endif

static int checks, failures;
#define CHECK(c) do { checks++; if (!(c)) { failures++; fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); } } while (0)

static uint32_t ip4(unsigned a, unsigned b, unsigned c, unsigned d)
{
    return (a << 24) | (b << 16) | (c << 8) | d;
}

#ifdef _WIN32
static void delay_ms(int ms) { Sleep((DWORD)ms); }
#else
static void delay_ms(int ms)
{
    struct timespec ts;
    ts.tv_sec = ms / 1000;
    ts.tv_nsec = (long)(ms % 1000) * 1000000L;
    while (nanosleep(&ts, &ts) != 0) {
    }
}
#endif

/* Polls rr_net_pending until the expected byte count shows up (loopback delivery is async). */
static int wait_pending(int fd, int want, int ms)
{
    int i;
    for (i = 0; i < ms; i++) {
        int p = rr_net_pending(fd);
        if (p == want) {
            return 1;
        }
        delay_ms(1);
    }
    return 0;
}

static volatile int g_poll_stop;
static volatile int g_poll_errors;
static volatile int g_poll_last;
#ifdef _WIN32
static DWORD WINAPI poll_thread(void *arg)
#else
static void *poll_thread(void *arg)
#endif
{
    int fd = *(int *)arg;
    while (!g_poll_stop) {
        int p = rr_net_pending(fd);
        if (p < 0) {
            g_poll_last = p;
            /* Windows: a call blocked while another thread closes the socket fails with
             * WSAENOTSOCK, or WSAEINTR when the close interrupts it */
            if (p != -10038 && p != -10004) {
                g_poll_errors++;
            }
            break;
        }
        if (p > 0) {
            char b[64];
            (void)rr_net_recv(fd, b, (int)sizeof b, NULL, NULL);
        }
        delay_ms(1);
    }
#ifdef _WIN32
    return 0;
#else
    return NULL;
#endif
}

int main(void)
{
    int A, B, C, D, E, F, G, H;
    uint32_t ip, lip;
    uint16_t lb, lc, ld, le;
    char buf[64];
    int r;

    CHECK(rr_net_mode() == RR_NET_OFF);
    CHECK(rr_net_socket() == -1);
    CHECK(rr_net_start(RR_NET_LAN, NULL, NULL, "Tester") == 0);
    CHECK(rr_net_mode() == RR_NET_LAN);
    CHECK(rr_net_own_ip() != 0);
    {
        RrNetStatus st;
        memset(&st, 0x5a, sizeof st);
        rr_net_status(&st);
        CHECK(st.state == 2 && st.ip == rr_net_own_ip());
    }

    /* bind to an ephemeral port, then a second bind on the same port conflicts */
    A = rr_net_socket();
    CHECK(A >= 0);
    CHECK(rr_net_bind(A, ip4(127, 0, 0, 1), 0) == 0);
    CHECK(rr_net_local(A, &lip, &lb) == 0);
    CHECK(lip == ip4(127, 0, 0, 1) && lb != 0);
    B = rr_net_socket();
    CHECK(B >= 0);
    CHECK(rr_net_bind(B, ip4(127, 0, 0, 1), lb) == -10048);
    CHECK(rr_net_close(B) == 0);
    CHECK(rr_net_close(B) == -10038);
    CHECK(rr_net_pending(B) == -10038);

    /* second receiver */
    C = rr_net_socket();
    CHECK(C >= 0 && rr_net_bind(C, ip4(127, 0, 0, 1), 0) == 0);
    CHECK(rr_net_local(C, &lip, &lc) == 0 && lc != 0 && lc != lb);

    /* nothing yet: would-block, pending 0, and the error codes tell them apart */
    CHECK(rr_net_pending(C) == 0);
    CHECK(rr_net_recv(C, buf, sizeof buf, &ip, &le) == -10035);

    /* first datagram */
    CHECK(rr_net_send(A, "abc", 3, ip4(127, 0, 0, 1), lc) == 0);
    CHECK(wait_pending(C, 3, 1000));
    memset(buf, 0, sizeof buf);
    CHECK(rr_net_recv(C, buf, sizeof buf, &ip, &le) == 3);
    CHECK(memcmp(buf, "abc", 3) == 0 && ip == ip4(127, 0, 0, 1) && le == lb);
    CHECK(rr_net_recv(C, buf, sizeof buf, &ip, &le) == -10035);

    /* pending is the NEXT datagram only: 3 then 5 bytes */
    CHECK(rr_net_send(A, "abc", 3, ip4(127, 0, 0, 1), lc) == 0);
    CHECK(rr_net_send(A, "defgh", 5, ip4(127, 0, 0, 1), lc) == 0);
    CHECK(wait_pending(C, 3, 1000));
    /* a too small buffer truncates and reports WSAEMSGSIZE; the rest is discarded */
    memset(buf, 0, sizeof buf);
    CHECK(rr_net_recv(C, buf, 2, &ip, &le) == -10040);
    CHECK(buf[0] == 'a' && buf[1] == 'b' && buf[2] == 0);
    CHECK(rr_net_pending(C) == 5);
    memset(buf, 0, sizeof buf);
    CHECK(rr_net_recv(C, buf, sizeof buf, &ip, &le) == 5);
    CHECK(memcmp(buf, "defgh", 5) == 0 && le == lb);

    /* a connected socket receives from its peer only */
    D = rr_net_socket();
    CHECK(D >= 0 && rr_net_connect(D, ip4(127, 0, 0, 1), lb) == 0);
    CHECK(rr_net_local(D, &lip, &ld) == 0 && ld != 0);
    E = rr_net_socket();
    CHECK(E >= 0 && rr_net_bind(E, ip4(127, 0, 0, 1), 0) == 0);
    CHECK(rr_net_local(E, &lip, &le) == 0);
    CHECK(rr_net_send(E, "nope", 4, ip4(127, 0, 0, 1), ld) >= 0);
    delay_ms(60);
    CHECK(rr_net_pending(D) == 0);
    CHECK(rr_net_recv(D, buf, sizeof buf, &ip, &le) == -10035);
    /* the connected socket's send goes to its peer without an address */
    CHECK(rr_net_send(D, "fromD", 5, 0, 0) == 0);
    CHECK(wait_pending(A, 5, 1000));
    CHECK(rr_net_recv(A, buf, sizeof buf, &ip, &le) == 5 && memcmp(buf, "fromD", 5) == 0 && le == ld);

    /* broadcast needs SO_BROADCAST permission */
    F = rr_net_socket();
    CHECK(F >= 0 && rr_net_bind(F, ip4(127, 0, 0, 1), 0) == 0);
    r = rr_net_send(F, "b", 1, 0xffffffffu, 9);
    CHECK(r == -10013);
    CHECK(rr_net_broadcast_allowed(F, 1) == 0);
    CHECK(rr_net_send(F, "b", 1, 0xffffffffu, 9) == 0);

    /* close while another thread polls */
    G = rr_net_socket();
    CHECK(G >= 0 && rr_net_bind(G, ip4(127, 0, 0, 1), 0) == 0);
    g_poll_stop = 0;
    g_poll_errors = 0;
    {
#ifdef _WIN32
        HANDLE th;
#else
        pthread_t th;
#endif
#ifdef _WIN32
        th = CreateThread(NULL, 0, poll_thread, &G, 0, NULL);
        CHECK(th != NULL);
#else
        CHECK(pthread_create(&th, NULL, poll_thread, &G) == 0);
#endif
        delay_ms(10);
        CHECK(rr_net_close(G) == 0);
        delay_ms(10);
        g_poll_stop = 1;
#ifdef _WIN32
        WaitForSingleObject(th, 2000);
        CloseHandle(th);
#else
        pthread_join(th, NULL);
#endif
        if (g_poll_errors) { fprintf(stderr, "poll after close returned %d\n", g_poll_last); }
        CHECK(g_poll_errors == 0);
    }

    /* the remaining sockets close cleanly */
    H = rr_net_socket();
    CHECK(H >= 0);
    CHECK(rr_net_close(H) == 0);
    CHECK(rr_net_close(A) == 0 && rr_net_close(C) == 0 && rr_net_close(D) == 0 && rr_net_close(E) == 0 && rr_net_close(F) == 0);

    /* The game's own-address routine 0x456b50 binds the address gethostbyname(hostname)
     * returned. On a real LAN that is this machine's interface address (default_ip). */
    {
        uint32_t own = rr_net_own_ip();
        int I = rr_net_socket();
        CHECK(own != 0 && I >= 0 && rr_net_bind(I, own, 0) == 0);
        CHECK(rr_net_close(I) == 0);
    }

    rr_net_stop();
    CHECK(rr_net_mode() == RR_NET_OFF);
    CHECK(rr_net_socket() == -1);
    rr_net_stop(); /* safe when off */
    CHECK(rr_net_close(-1) == -10038);

    printf("test_lan: %d checks, %d failures\n", checks, failures);
    return failures ? 1 : 0;
}
