/* RELAY transport against the real relay server (relay/ built with cargo by run_tests.ps1).
 * Parent mode: test_relay <relay-exe>. It starts the relay on a free local UDP port with
 * RELAY_PASSWORD=secret, runs a second client process of itself ("child" mode) that joins as
 * Bob, joins as Alice itself, and checks:
 *   - two processes join the relay (WELCOME, virtual 10.77.x.y addresses, connected status, RTT)
 *   - list on 6995 (both sockets bound): directed datagram and broadcast 255.255.255.255:6995
 *   - player list (LIST pages merged, order by address, names, states)
 *   - wrong password text, no server text, unknown host text
 *   - relay restarted: GONE -> "Connection lost, trying again" -> automatic rejoin -> connected
 * Deliveries after GONE are not part of the protocol (a running game loses its address). */
#include "../../platform/net.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>
#include <time.h>
#endif

/* test counters kept by platform/net_relay.c (never used for behaviour) */
extern int rr_relay_test_gone;
extern uint64_t rr_relay_test_welcomes;
extern char rr_relay_test_lost_msg[96];

static int checks, failures;
#define CHECK(c) do { checks++; if (!(c)) { failures++; fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); } } while (0)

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

static uint32_t ip4(unsigned a, unsigned b, unsigned c, unsigned d)
{
    return (a << 24) | (b << 16) | (c << 8) | d;
}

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

/* A free local UDP port: bind port 0 with the LAN transport, read it, close. */
static uint16_t free_port(void)
{
    int s;
    uint16_t port = 0;
    rr_net_start(RR_NET_LAN, NULL, NULL, "port");
    s = rr_net_socket();
    if (s >= 0 && rr_net_bind(s, ip4(127, 0, 0, 1), 0) == 0) {
        rr_net_local(s, NULL, &port);
        rr_net_close(s);
    }
    rr_net_stop();
    return port;
}

static void server_text(char *out, size_t cap, uint16_t port)
{
    snprintf(out, cap, "127.0.0.1:%u", (unsigned)port);
}

/* ---- process handling ---- */
#ifdef _WIN32
typedef struct { HANDLE h; DWORD pid; } Proc;
static Proc g_relay_proc;

/* Environment for the relay: copy of ours without RELAY_* / RUST_LOG, with the three set. */
static char *relay_env(const char *bind, const char *password)
{
    char *old = GetEnvironmentStringsA();
    const char *p = old;
    size_t total = 1;
    char *buf;
    size_t at = 0;
    if (!old) {
        return NULL;
    }
    while (*p) {
        size_t n = strlen(p) + 1;
        if (strncmp(p, "RELAY_BIND=", 11) && strncmp(p, "RELAY_PASSWORD=", 15) && strncmp(p, "RUST_LOG=", 9) &&
            strncmp(p, "RELAY_PASSWORD_FILE=", 20)) {
            total += n;
        }
        p += n;
    }
    total += strlen("RELAY_BIND=") + strlen(bind) + 1;
    total += strlen("RELAY_PASSWORD=") + strlen(password) + 1;
    total += strlen("RUST_LOG=off") + 1;
    buf = (char *)malloc(total + 1);
    if (!buf) {
        FreeEnvironmentStringsA(old);
        return NULL;
    }
    p = old;
    while (*p) {
        size_t n = strlen(p) + 1;
        if (strncmp(p, "RELAY_BIND=", 11) && strncmp(p, "RELAY_PASSWORD=", 15) && strncmp(p, "RUST_LOG=", 9) &&
            strncmp(p, "RELAY_PASSWORD_FILE=", 20)) {
            memcpy(buf + at, p, n);
            at += n;
        }
        p += n;
    }
    at += (size_t)snprintf(buf + at, total - at, "RELAY_BIND=%s", bind) + 1;
    at += (size_t)snprintf(buf + at, total - at, "RELAY_PASSWORD=%s", password) + 1;
    at += (size_t)snprintf(buf + at, total - at, "RUST_LOG=off") + 1;
    buf[at] = 0;
    FreeEnvironmentStringsA(old);
    return buf;
}

static int relay_spawn(const char *exe, const char *bind, const char *password)
{
    char *env = relay_env(bind, password);
    STARTUPINFOA si;
    PROCESS_INFORMATION pi;
    char *cmd = (char *)malloc(strlen(exe) + 16);
    if (!env || !cmd) {
        free(env);
        free(cmd);
        return -1;
    }
    sprintf(cmd, "\"%s\"", exe);
    memset(&si, 0, sizeof si);
    si.cb = sizeof si;
    if (!CreateProcessA(NULL, cmd, NULL, NULL, TRUE, 0, env, NULL, &si, &pi)) {
        free(env);
        free(cmd);
        return -1;
    }
    free(env);
    free(cmd);
    CloseHandle(pi.hThread);
    g_relay_proc.h = pi.hProcess;
    g_relay_proc.pid = pi.dwProcessId;
    return 0;
}

static int relay_alive(void)
{
    DWORD code = 0;
    if (!g_relay_proc.h) {
        return 0;
    }
    return GetExitCodeProcess(g_relay_proc.h, &code) && code == STILL_ACTIVE;
}

static void relay_kill(void)
{
    if (g_relay_proc.h) {
        TerminateProcess(g_relay_proc.h, 0);
        WaitForSingleObject(g_relay_proc.h, 5000);
        CloseHandle(g_relay_proc.h);
        g_relay_proc.h = NULL;
    }
}

static int self_exe(char *out, size_t cap)
{
    DWORD n = GetModuleFileNameA(NULL, out, (DWORD)cap);
    return n > 0 && n < cap;
}

typedef struct { HANDLE h; DWORD pid; } ChildProc;

static int child_spawn(const char *self, const char *server, const char *password, const char *name, const char *ipfile,
                       ChildProc *cp)
{
    char cmd[2048];
    STARTUPINFOA si;
    PROCESS_INFORMATION pi;
    snprintf(cmd, sizeof cmd, "\"%s\" child \"%s\" \"%s\" \"%s\" \"%s\"", self, server, password, name, ipfile);
    memset(&si, 0, sizeof si);
    si.cb = sizeof si;
    if (!CreateProcessA(NULL, cmd, NULL, NULL, TRUE, 0, NULL, NULL, &si, &pi)) {
        return -1;
    }
    CloseHandle(pi.hThread);
    cp->h = pi.hProcess;
    cp->pid = pi.dwProcessId;
    return 0;
}

static int child_wait(ChildProc *cp, int ms, int *code)
{
    DWORD c = 0;
    if (WaitForSingleObject(cp->h, (DWORD)ms) != WAIT_OBJECT_0) {
        TerminateProcess(cp->h, 99);
        WaitForSingleObject(cp->h, 2000);
        CloseHandle(cp->h);
        cp->h = NULL;
        *code = -1;
        return -1;
    }
    GetExitCodeProcess(cp->h, &c);
    CloseHandle(cp->h);
    cp->h = NULL;
    *code = (int)c;
    return 0;
}
#else
typedef struct { pid_t pid; } Proc;
static Proc g_relay_proc;

static int relay_spawn(const char *exe, const char *bind, const char *password)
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
    g_relay_proc.pid = pid;
    return 0;
}

static int relay_alive(void)
{
    int status = 0;
    if (!g_relay_proc.pid) {
        return 0;
    }
    {
        pid_t r = waitpid(g_relay_proc.pid, &status, WNOHANG);
        if (r == g_relay_proc.pid) {
            g_relay_proc.pid = 0;
            return 0;
        }
    }
    return 1;
}

static void relay_kill(void)
{
    int status = 0;
    if (g_relay_proc.pid) {
        kill(g_relay_proc.pid, SIGTERM);
        waitpid(g_relay_proc.pid, &status, 0);
        g_relay_proc.pid = 0;
    }
}

static int self_exe(char *out, size_t cap)
{
    ssize_t n = readlink("/proc/self/exe", out, cap - 1);
    if (n <= 0 || (size_t)n >= cap) {
        return 0;
    }
    out[n] = 0;
    return 1;
}

typedef struct { pid_t pid; } ChildProc;

static int child_spawn(const char *self, const char *server, const char *password, const char *name, const char *ipfile,
                       ChildProc *cp)
{
    pid_t pid = fork();
    if (pid < 0) {
        return -1;
    }
    if (pid == 0) {
        execl(self, self, "child", server, password, name, ipfile, (char *)NULL);
        _exit(127);
    }
    cp->pid = pid;
    return 0;
}

static int child_wait(ChildProc *cp, int ms, int *code)
{
    int status = 0, waited = 0;
    for (;;) {
        pid_t r = waitpid(cp->pid, &status, WNOHANG);
        if (r == cp->pid) {
            *code = WIFEXITED(status) ? WEXITSTATUS(status) : (-1);
            return 0;
        }
        if (waited >= ms) {
            kill(cp->pid, SIGKILL);
            waitpid(cp->pid, &status, 0);
            *code = -1;
            return -1;
        }
        delay_ms(10);
        waited += 10;
    }
}
#endif

/* ---- child: the second client (Bob), a scripted receiver on port 6995 ---- */
static int child_main(int argc, char **argv)
{
    const char *server, *password, *name, *ipfile;
    RrNetStatus st;
    int s, i, got_direct = 0, got_bcast = 0, rc = 4;
    FILE *f;
    if (argc < 6) {
        fprintf(stderr, "child: bad args\n");
        return 2;
    }
    server = argv[2];
    password = argv[3];
    name = argv[4];
    ipfile = argv[5];
    (void)argc;
    if (rr_net_start(RR_NET_RELAY, server, password, name) != 0) {
        fprintf(stderr, "child: rr_net_start failed\n");
        return 2;
    }
    if (!wait_connected(10000)) {
        rr_net_status(&st);
        fprintf(stderr, "child: not connected: state %d '%s'\n", st.state, st.message);
        rr_net_stop();
        return 3;
    }
    rr_net_status(&st);
    printf("child: up ip=%08x online=%d ping=%d\n", (unsigned)st.ip, st.online, st.ping_ms);
    fflush(stdout);
    s = rr_net_socket();
    if (s < 0 || rr_net_bind(s, 0, 6995) != 0) {
        fprintf(stderr, "child: cannot bind 6995\n");
        rr_net_stop();
        return 4;
    }
    f = fopen(ipfile, "w");
    if (!f) {
        fprintf(stderr, "child: cannot write %s\n", ipfile);
        rr_net_stop();
        return 4;
    }
    fprintf(f, "%08x\n", (unsigned)st.ip);
    fclose(f);
    for (i = 0; i < 600 && !(got_direct && got_bcast); i++) {
        char b[64];
        uint32_t ip = 0;
        uint16_t port = 0;
        int r = rr_net_recv(s, b, (int)sizeof b, &ip, &port);
        if (r > 0) {
            printf("child: got %d from %08x:%u [%.*s]\n", r, (unsigned)ip, (unsigned)port, r, b);
            fflush(stdout);
            if (r == 6 && memcmp(b, "direct", 6) == 0) {
                got_direct = 1;
            }
            if (r == 5 && memcmp(b, "bcast", 5) == 0) {
                got_bcast = 1;
            }
        } else {
            delay_ms(10);
        }
    }
    rr_net_close(s);
    rr_net_stop();
    rc = (got_direct && got_bcast) ? 0 : 4;
    if (rc) {
        fprintf(stderr, "child: direct=%d bcast=%d\n", got_direct, got_bcast);
    }
    return rc;
}

int main(int argc, char **argv)
{
    char self[1024], server[64], bind[64], ipfile[1024], text[96];
    uint16_t port;
    ChildProc cp;
    int code = -1, i, s;
    RrNetStatus st;
    RrNetPlayer pl[16];
    int n;
    uint32_t child_ip = 0, own_ip, old_ip;

    if (argc >= 2 && strcmp(argv[1], "child") == 0) {
        return child_main(argc, argv);
    }
    if (argc < 2) {
        fprintf(stderr, "usage: test_relay <relay-exe>\n");
        return 2;
    }
    if (!self_exe(self, sizeof self)) {
        fprintf(stderr, "cannot find own exe path\n");
        return 2;
    }
    port = free_port();
    if (!port) {
        fprintf(stderr, "no free UDP port\n");
        return 2;
    }
    server_text(server, sizeof server, port);
    snprintf(bind, sizeof bind, "127.0.0.1:%u", (unsigned)port);
    snprintf(ipfile, sizeof ipfile, "%srr_net_test_%08x.txt",
             getenv("TEMP") ? getenv("TEMP") : (getenv("TMP") ? getenv("TMP") : "/tmp/"), (unsigned)port);
    remove(ipfile);

    /* 1. relay with a password */
    if (relay_spawn(argv[1], bind, "secret") != 0) {
        fprintf(stderr, "cannot start relay %s\n", argv[1]);
        return 2;
    }
    delay_ms(500);
    CHECK(relay_alive());
    if (!relay_alive()) {
        relay_kill();
        return 2;
    }

    /* 2. child client (Bob) and our client (Alice) */
    CHECK(child_spawn(self, server, "secret", "Bob", ipfile, &cp) == 0);
    CHECK(rr_net_start(RR_NET_RELAY, server, "secret", "Alice") == 0);
    CHECK(rr_net_mode() == RR_NET_RELAY);
    CHECK(wait_connected(8000));
    rr_net_status(&st);
    printf("parent: up ip=%08x online=%d state=%d '%s'\n", (unsigned)st.ip, st.online, st.state, st.message);
    CHECK(st.state == 2 && (st.ip >> 16) == 0x0a4d); /* 10.77.0.0/16, the relay picks the address */
    own_ip = st.ip;
    for (i = 0; i < 50 && st.ping_ms < 0; i++) {
        delay_ms(20);
        rr_net_status(&st);
    }
    CHECK(st.ping_ms >= 0); /* RTT from PONG */
    CHECK(st.message[0] == 0);

    /* 3. wait for Bob's address, then listen on 6995 (flag bit 0) */
    for (i = 0; i < 500 && child_ip == 0; i++) {
        FILE *f = fopen(ipfile, "r");
        if (f) {
            unsigned v = 0;
            if (fscanf(f, "%x", &v) == 1) {
                child_ip = v;
            }
            fclose(f);
        }
        if (!child_ip) {
            delay_ms(10);
        }
    }
    CHECK(child_ip != 0 && child_ip != own_ip && (child_ip >> 16) == 0x0a4d);
    s = rr_net_socket();
    CHECK(s >= 0);
    CHECK(rr_net_bind(s, 0, 6995) == 0);
    CHECK(rr_net_broadcast_allowed(s, 1) == 0);
    delay_ms(400); /* both PINGs with flag 0 have reached the relay */

    /* 4. player list */
    rr_net_refresh_players();
    n = 0;
    for (i = 0; i < 150; i++) {
        RrNetPlayer probe[16];
        int k, have2 = 0;
        n = rr_net_players(probe, 16);
        for (k = 0; k < n; k++) {
            if (probe[k].ip == own_ip || probe[k].ip == child_ip) {
                have2++;
            }
        }
        if (n >= 2 && have2 == 2) {
            break;
        }
        delay_ms(20);
        rr_net_refresh_players();
    }
    n = rr_net_players(pl, 16);
    CHECK(n == 2);
    if (n >= 2) {
        int ia = -1, ib = -1, k;
        for (k = 0; k < n; k++) {
            printf("parent: player %08x state %d name '%s'\n", (unsigned)pl[k].ip, pl[k].state, pl[k].name);
            if (pl[k].ip == own_ip) ia = k;
            if (pl[k].ip == child_ip) ib = k;
            CHECK(pl[k].state >= 1 && pl[k].state <= 3); /* listening on 6995: browsing/hosting/playing */
            if (k > 0) CHECK(pl[k - 1].ip < pl[k].ip); /* order: by virtual ip */
        }
        CHECK(ia >= 0 && ib >= 0);
        if (ia >= 0) CHECK(strcmp(pl[ia].name, "Alice") == 0);
        if (ib >= 0) CHECK(strcmp(pl[ib].name, "Bob") == 0);
        CHECK(ia < ib); /* Alice joined first: lower address */
    }
    CHECK(rr_net_players(NULL, 0) == 0);

    /* 5. directed datagram to Bob's 6995, then the broadcast */
    CHECK(rr_net_send(s, "direct", 6, child_ip, 6995) == 0);
    delay_ms(100);
    CHECK(rr_net_send(s, "bcast", 5, 0xffffffffu, 6995) == 0);
    CHECK(child_wait(&cp, 8000, &code) == 0);
    CHECK(code == 0);
    printf("parent: child exit code %d\n", code);

    /* 6. a queued datagram for us arrives when Bob is gone: loopback to our own address */
    CHECK(rr_net_send(s, "self", 4, own_ip, 6995) == 0);
    for (i = 0; i < 50 && rr_net_pending(s) == 0; i++) {
        delay_ms(10);
    }
    CHECK(rr_net_pending(s) == 4); /* own virtual address is delivered locally, not by the relay */
    {
        char b[16];
        uint32_t from = 0;
        uint16_t fromp = 0;
        CHECK(rr_net_recv(s, b, sizeof b, &from, &fromp) == 4 && memcmp(b, "self", 4) == 0);
        CHECK(from == own_ip && fromp == 6995);
    }
    CHECK(rr_net_send(s, "loop", 4, ip4(127, 0, 0, 1), 6995) == 0);
    for (i = 0; i < 50 && rr_net_pending(s) == 0; i++) {
        delay_ms(10);
    }
    CHECK(rr_net_pending(s) == 4);
    CHECK(rr_net_recv(s, text, sizeof text, NULL, NULL) == 4);
    CHECK(rr_net_close(s) == 0);

    /* 7. wrong password */
    rr_net_stop();
    CHECK(rr_net_start(RR_NET_RELAY, server, "wrong", "Eve") == 0);
    CHECK(wait_state(3, 8000, &st));
    printf("parent: wrong password -> state %d '%s'\n", st.state, st.message);
    CHECK(st.state == 3 && strcmp(st.message, "Wrong password") == 0);
    rr_net_stop();

    /* 8. relay restart while connected: the new relay does not know the session, answers GONE,
     * the client shows "Connection lost, trying again" (briefly: state 1) and joins again. The
     * rejoin is so fast on a local relay that polling can miss state 1, so the transition is
     * checked through the client's own counters. */
    CHECK(rr_net_start(RR_NET_RELAY, server, "secret", "Alice") == 0);
    CHECK(wait_connected(8000));
    rr_net_status(&st);
    old_ip = st.ip;
    {
        int gone_before = rr_relay_test_gone;
        uint64_t welcome_before = rr_relay_test_welcomes;
        rr_relay_test_lost_msg[0] = 0;
        relay_kill();
        delay_ms(200);
        CHECK(relay_spawn(argv[1], bind, "secret") == 0);
        delay_ms(500);
        CHECK(relay_alive());
        for (i = 0; i < 400 && rr_relay_test_gone <= gone_before; i++) {
            rr_net_refresh_players();
            delay_ms(20);
        }
        printf("parent: after relay restart gone=%d (was %d), lost message '%s'\n", rr_relay_test_gone, gone_before,
               rr_relay_test_lost_msg);
        CHECK(rr_relay_test_gone > gone_before);
        CHECK(strcmp(rr_relay_test_lost_msg, "Connection lost, trying again") == 0);
        CHECK(wait_connected(8000));
        CHECK(rr_relay_test_welcomes > welcome_before); /* WELCOME of the new session */
    }
    rr_net_status(&st);
    printf("parent: rejoined ip=%08x\n", (unsigned)st.ip);
    CHECK(st.state == 2 && st.ip == old_ip); /* a running game needs the same address */
    s = rr_net_socket();
    CHECK(s >= 0 && rr_net_bind(s, 0, 6995) == 0);
    {
        /* after the rejoin a directed datagram works again: send to our own new address */
        uint32_t ip2 = st.ip;
        int ok = rr_net_send(s, "again", 5, ip2, 6995);
        for (i = 0; i < 100 && rr_net_pending(s) == 0; i++) {
            delay_ms(10);
        }
        CHECK(ok == 0 && rr_net_pending(s) == 5);
        if (rr_net_pending(s) == 5) {
            CHECK(rr_net_recv(s, text, sizeof text, NULL, NULL) == 5);
        }
        CHECK(rr_net_close(s) == 0);
    }
    rr_net_stop();
    relay_kill();

    /* 9. no relay on this port: the join retries end with "The server does not answer" */
    {
        uint16_t dead = free_port();
        CHECK(dead != 0 && dead != port);
        snprintf(server, sizeof server, "127.0.0.1:%u", (unsigned)dead);
        CHECK(rr_net_start(RR_NET_RELAY, server, NULL, "Nobody") == 0);
        CHECK(wait_state(3, 12000, &st));
        printf("parent: no server -> state %d '%s'\n", st.state, st.message);
        CHECK(st.state == 3 && strcmp(st.message, "The server does not answer") == 0);
        rr_net_stop();
    }

    /* 10. unknown host name: DNS error text (the lookup happens in the relay thread) */
    CHECK(rr_net_start(RR_NET_RELAY, "no-such-host.invalid:7995", NULL, "X") == 0);
    CHECK(wait_state(3, 10000, &st));
    printf("parent: unknown host -> state %d '%s'\n", st.state, st.message);
    CHECK(st.state == 3 && strcmp(st.message, "The server's address was not found") == 0);
    rr_net_stop();
    CHECK(rr_net_mode() == RR_NET_OFF);

    remove(ipfile);
    printf("test_relay: %d checks, %d failures\n", checks, failures);
    return failures ? 1 : 0;
}
