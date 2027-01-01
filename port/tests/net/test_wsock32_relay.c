/* wsock32 in RELAY mode, guest level through dispatch(): RR_NET=relay:127.0.0.1:<port> is read
 * by the weak default rr_net_choose inside hle_wsock32_WSAStartup, which waits for the relay.
 * Checks: gethostname is RR_NET_NAME; gethostbyname(own name) is the virtual 10.77.x.y address;
 * a datagram broadcast to 255.255.255.255:6995 reaches a second process (the same exe, "child"
 * mode, a plain rr_net_* client on 6995); FIONREAD is the next datagram only; a too small
 * receive buffer gives SOCKET_ERROR + WSAEMSGSIZE with the prefix delivered.
 * usage: test_wsock32_relay <roadrash-relay.exe>   (child mode is internal) */
#include "../audio/support.h"
#include "../../platform/net.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <process.h>
#else
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>
#include <time.h>
#endif

#define FN_STARTUP 0xF0041000u
#define FN_CLEANUP 0xF0041004u
#define FN_LASTERR 0xF0041008u
#define FN_SOCKET 0xF004100Cu
#define FN_BIND 0xF0041010u
#define FN_CONNECT 0xF0041014u
#define FN_CLOSE 0xF0041018u
#define FN_IOCTL 0xF004101Cu
#define FN_GETSOCKNAME 0xF0041020u
#define FN_SETSOCKOPT 0xF0041024u
#define FN_RECV 0xF0041028u
#define FN_RECVFROM 0xF004102Cu
#define FN_SEND 0xF0041030u
#define FN_SENDTO 0xF0041034u
#define FN_GHBN 0xF0041038u
#define FN_GHN 0xF004103Cu
#define FN_HTONL 0xF0041040u
#define FN_HTONS 0xF0041044u
#define FN_NTOHS 0xF0041048u

#define WSDATA_ADDR 0x18002000u
#define SA_ADDR 0x18002100u
#define SA_OUT 0x18002120u
#define ARG 0x18002140u
#define BUF 0x18002200u
#define RXBUF 0x18002400u
#define NAME 0x18002A00u

extern void hle_wsock32_WSAStartup(Cpu *c);
extern void hle_wsock32_WSACleanup(Cpu *c);
extern void hle_wsock32_WSAGetLastError(Cpu *c);
extern void hle_wsock32_socket(Cpu *c);
extern void hle_wsock32_bind(Cpu *c);
extern void hle_wsock32_connect(Cpu *c);
extern void hle_wsock32_closesocket(Cpu *c);
extern void hle_wsock32_ioctlsocket(Cpu *c);
extern void hle_wsock32_getsockname(Cpu *c);
extern void hle_wsock32_setsockopt(Cpu *c);
extern void hle_wsock32_recv(Cpu *c);
extern void hle_wsock32_recvfrom(Cpu *c);
extern void hle_wsock32_send(Cpu *c);
extern void hle_wsock32_sendto(Cpu *c);
extern void hle_wsock32_gethostbyname(Cpu *c);
extern void hle_wsock32_gethostname(Cpu *c);
extern void hle_wsock32_htonl(Cpu *c);
extern void hle_wsock32_htons(Cpu *c);
extern void hle_wsock32_ntohs(Cpu *c);

#define INVALID_SOCKET 0xffffffffu
#define SOCKET_ERROR 0xffffffffu

static int checks, failures;
#define CHECK(c) do { checks++; if (!(c)) { failures++; fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); } } while (0)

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

static void set_env(const char *kv)
{
#ifdef _WIN32
    _putenv(kv);
#else
    char tmp[160], *eq;
    snprintf(tmp, sizeof tmp, "%s", kv);
    eq = strchr(tmp, '=');
    if (eq) {
        *eq = 0;
        setenv(tmp, eq + 1, 1);
    }
#endif
}

static void make_sa_port(uint32_t at, uint16_t port, uint32_t ip)
{
    uint8_t b[16];
    memset(b, 0, sizeof b);
    b[0] = 2;
    b[2] = (uint8_t)(port >> 8);
    b[3] = (uint8_t)port;
    b[4] = (uint8_t)(ip >> 24);
    b[5] = (uint8_t)(ip >> 16);
    b[6] = (uint8_t)(ip >> 8);
    b[7] = (uint8_t)ip;
    if (at == 0xffffffffu) {
        /* broadcast target: not in guest memory, use a host buffer via SA_ADDR */
    }
    vt_zero(at, 16);
    memcpy(g_mem + at, b, 16);
}

/* ---- relay process ---- */
static intptr_t g_relay_pid_or_handle;

static int relay_spawn(const char *exe, uint16_t port)
{
    char bind[64];
    snprintf(bind, sizeof bind, "127.0.0.1:%u", (unsigned)port);
#ifdef _WIN32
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
    total += strlen(bind) + 64;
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
    at += (size_t)snprintf(env + at, total - at, "RELAY_PASSWORD=") + 1; /* no password */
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
    g_relay_pid_or_handle = (intptr_t)pi.hProcess;
    return 0;
#else
    pid_t pid = fork();
    if (pid < 0) {
        return -1;
    }
    if (pid == 0) {
        setenv("RELAY_BIND", bind, 1);
        setenv("RELAY_PASSWORD", "", 1);
        setenv("RUST_LOG", "off", 1);
        execl(exe, exe, (char *)NULL);
        _exit(127);
    }
    g_relay_pid_or_handle = (intptr_t)pid;
    return 0;
#endif
}

static void relay_kill(void)
{
    if (!g_relay_pid_or_handle) {
        return;
    }
#ifdef _WIN32
    {
        HANDLE h = (HANDLE)g_relay_pid_or_handle;
        TerminateProcess(h, 0);
        WaitForSingleObject(h, 5000);
        CloseHandle(h);
    }
#else
    {
        pid_t pid = (pid_t)g_relay_pid_or_handle;
        int st = 0;
        kill(pid, SIGTERM);
        waitpid(pid, &st, 0);
    }
#endif
    g_relay_pid_or_handle = 0;
}

/* ---- child process (plain rr_net_* client on 6995) ---- */
static int child_main(int argc, char **argv)
{
    const char *server, *readyfile;
    uint32_t guest_ip;
    RrNetStatus st;
    int s, i;
    /* The 6995 discovery socket only takes 57-byte host announces (malformed-datagram filter). */
    char parts[3][57];
    memset(parts, 0, sizeof parts);
    for (i = 0; i < 3; i++) {
        parts[i][0] = 2;        /* sockaddr_in: AF_INET (little-endian u16) */
        parts[i][2] = 0x1b;     /* port 6995, big-endian */
        parts[i][3] = 0x53;
        parts[i][4] = 127;      /* a unicast address the filter accepts */
        parts[i][7] = 1;
        parts[i][17] = 7;       /* slots available */
        parts[i][37] = (char)('A' + i); /* host name at +37 */
    }
    if (argc < 5) {
        return 2;
    }
    server = argv[2];
    guest_ip = (uint32_t)strtoul(argv[3], NULL, 16);
    readyfile = argv[4];
    if (rr_net_start(RR_NET_RELAY, server, NULL, "Kid") != 0) {
        return 2;
    }
    for (i = 0; i < 200; i++) {
        rr_net_status(&st);
        if (st.state == 2) {
            break;
        }
        delay_ms(20);
    }
    rr_net_status(&st);
    if (st.state != 2) {
        fprintf(stderr, "child: not connected: %d '%s'\n", st.state, st.message);
        rr_net_stop();
        return 3;
    }
    s = rr_net_socket();
    if (s < 0 || rr_net_bind(s, 0, 6995) != 0 || rr_net_broadcast_allowed(s, 1) != 0) {
        rr_net_stop();
        return 4;
    }
    {
        FILE *f = fopen(readyfile, "w");
        if (!f) {
            rr_net_stop();
            return 4;
        }
        fprintf(f, "%u\n", (unsigned)st.ip);
        fclose(f);
    }
    for (i = 0; i < 400; i++) {
        char b[64];
        uint32_t ip = 0;
        uint16_t port = 0;
        int r = rr_net_recv(s, b, (int)sizeof b, &ip, &port);
        if (r == 57 && b[37] == 'X') {
            int k;
            for (k = 0; k < 3; k++) {
                (void)rr_net_send(s, parts[k], (int)sizeof parts[k], guest_ip, 6995);
            }
            delay_ms(150);
            rr_net_close(s);
            rr_net_stop();
            return 0;
        }
        if (r < 0) {
            delay_ms(10);
        }
    }
    rr_net_close(s);
    rr_net_stop();
    return 5;
}

#ifdef _WIN32
typedef HANDLE Child;
#else
typedef pid_t Child;
#endif

static int child_spawn(const char *self, const char *server, const char *iphex, const char *readyfile, Child *cp)
{
    char cmd[2048];
#ifdef _WIN32
    STARTUPINFOA si;
    PROCESS_INFORMATION pi;
    snprintf(cmd, sizeof cmd, "\"%s\" child \"%s\" \"%s\" \"%s\"", self, server, iphex, readyfile);
    memset(&si, 0, sizeof si);
    si.cb = sizeof si;
    if (!CreateProcessA(NULL, cmd, NULL, NULL, TRUE, 0, NULL, NULL, &si, &pi)) {
        return -1;
    }
    CloseHandle(pi.hThread);
    *cp = pi.hProcess;
    return 0;
#else
    pid_t pid = fork();
    (void)cmd;
    if (pid < 0) {
        return -1;
    }
    if (pid == 0) {
        execl(self, self, "child", server, iphex, readyfile, (char *)NULL);
        _exit(127);
    }
    *cp = pid;
    return 0;
#endif
}

static int child_wait(Child *cp, int *code)
{
#ifdef _WIN32
    DWORD c = 0;
    if (WaitForSingleObject(*cp, 8000) != WAIT_OBJECT_0) {
        TerminateProcess(*cp, 99);
        CloseHandle(*cp);
        *code = -1;
        return -1;
    }
    GetExitCodeProcess(*cp, &c);
    CloseHandle(*cp);
    *code = (int)c;
    return 0;
#else
    int status = 0, waited = 0;
    for (;;) {
        pid_t r = waitpid(*cp, &status, WNOHANG);
        if (r == *cp) {
            *code = WIFEXITED(status) ? WEXITSTATUS(status) : -1;
            return 0;
        }
        if (waited > 8000) {
            kill(*cp, SIGKILL);
            waitpid(*cp, &status, 0);
            *code = -1;
            return -1;
        }
        delay_ms(10);
        waited += 10;
    }
#endif
}

static void self_path(char *out, size_t cap)
{
#ifdef _WIN32
    GetModuleFileNameA(NULL, out, (DWORD)cap);
#else
    {
        ssize_t n = readlink("/proc/self/exe", out, cap - 1);
        if (n <= 0) {
            snprintf(out, cap, "%s", "test_wsock32_relay");
        } else {
            out[n] = 0;
        }
    }
#endif
}

/* Reads the unsigned value the child wrote into its ready file. */
static int read_ready_ip(const char *path, uint32_t *ip)
{
    FILE *f = fopen(path, "r");
    unsigned v = 0;
    if (!f) {
        return 0;
    }
    if (fscanf(f, "%u", &v) != 1) {
        fclose(f);
        return 0;
    }
    fclose(f);
    *ip = (uint32_t)v;
    return 1;
}

static uint16_t free_port(void)
{
    int s;
    uint16_t port = 0;
    rr_net_start(RR_NET_LAN, NULL, NULL, "port");
    s = rr_net_socket();
    if (s >= 0 && rr_net_bind(s, (127u << 24) | 1u, 0) == 0) {
        rr_net_local(s, NULL, &port);
        rr_net_close(s);
    }
    rr_net_stop();
    return port;
}

int main(int argc, char **argv)
{
    Cpu *c;
    uint16_t port;
    char server[80], readyfile[600];
    char iphex[16];
    Child ch;
    int code = -1, s, i, r;
    uint32_t vt_ip = 0, be_ip = 0, child_ip = 0;
    char hn[0x50];

    if (argc >= 2 && strcmp(argv[1], "child") == 0) {
        return child_main(argc, argv);
    }
    if (argc < 2) {
        fprintf(stderr, "usage: test_wsock32_relay <roadrash-relay.exe>\n");
        return 2;
    }
    port = free_port();
    if (!port) {
        return 2;
    }
    snprintf(server, sizeof server, "127.0.0.1:%u", (unsigned)port);
    snprintf(readyfile, sizeof readyfile, "%srr_wsock32_relay_%u.ready",
             getenv("TEMP") ? getenv("TEMP") : (getenv("TMP") ? getenv("TMP") : "/tmp/"), (unsigned)port);
    remove(readyfile);
    set_env("RR_NET_NAME=Guest01");
    {
        char kv[160];
        snprintf(kv, sizeof kv, "RR_NET=relay:%s", server);
        set_env(kv);
    }
    set_env("RR_LOG_NET=0");
    if (relay_spawn(argv[1], port) != 0) {
        fprintf(stderr, "cannot start relay\n");
        return 2;
    }
    delay_ms(500);

    vt_runtime_init();
    c = vt_cpu();
    CHECK(rr_register_hle(FN_STARTUP, hle_wsock32_WSAStartup, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_CLEANUP, hle_wsock32_WSACleanup, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_LASTERR, hle_wsock32_WSAGetLastError, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_SOCKET, hle_wsock32_socket, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_BIND, hle_wsock32_bind, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_CONNECT, hle_wsock32_connect, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_CLOSE, hle_wsock32_closesocket, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_IOCTL, hle_wsock32_ioctlsocket, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_GETSOCKNAME, hle_wsock32_getsockname, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_SETSOCKOPT, hle_wsock32_setsockopt, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_RECV, hle_wsock32_recv, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_RECVFROM, hle_wsock32_recvfrom, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_SEND, hle_wsock32_send, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_SENDTO, hle_wsock32_sendto, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_GHBN, hle_wsock32_gethostbyname, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_GHN, hle_wsock32_gethostname, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_HTONL, hle_wsock32_htonl, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_HTONS, hle_wsock32_htons, "WSOCK32") == 0);
    CHECK(rr_register_hle(FN_NTOHS, hle_wsock32_ntohs, "WSOCK32") == 0);

    /* WSAStartup goes through the weak rr_net_choose: RR_NET=relay:...; it waits for WELCOME */
    vt_zero(WSDATA_ADDR, 400);
    CHECK(vt_call2(c, FN_STARTUP, 0x101, WSDATA_ADDR) == 0);
    CHECK(rd16(WSDATA_ADDR) == 0x0101u);

    /* gethostname is the player name given to the transport (RR_NET_NAME) */
    memset(g_mem + NAME, 0xcc, 0x50);
    CHECK(vt_call2(c, FN_GHN, NAME, 0x50) == 0);
    snprintf(hn, sizeof hn, "%s", (const char *)g_mem + NAME);
    printf("wsock32 relay: gethostname '%s'\n", hn);
    CHECK(strcmp(hn, "Guest01") == 0);

    /* gethostbyname(own name) is the virtual address assigned by WELCOME */
    vt_ip = rr_net_own_ip();
    CHECK((vt_ip >> 16) == 0x0a4d);
    {
        uint32_t he = vt_call1(c, FN_GHBN, NAME);
        CHECK(he != 0);
        if (he) {
            uint32_t a = rd32(rd32(he + 12)); /* h_addr_list[0], Winsock 1.1 HOSTENT */
            be_ip = (uint32_t)g_mem[a] << 24 | (uint32_t)g_mem[a + 1] << 16 | (uint32_t)g_mem[a + 2] << 8 | g_mem[a + 3];
        }
    }
    printf("wsock32 relay: own %08x, gethostbyname %08x\n", (unsigned)vt_ip, (unsigned)be_ip);
    CHECK(be_ip == vt_ip);

    /* socket, bind 6995, SO_BROADCAST */
    s = (int)vt_call3(c, FN_SOCKET, 2, 2, 0);
    CHECK(s >= 0);
    make_sa_port(SA_ADDR, 6995, 0);
    CHECK(vt_call3(c, FN_BIND, (uint32_t)s, SA_ADDR, 16) == 0);
    wr32(ARG, 1);
    CHECK(vt_call5(c, FN_SETSOCKOPT, (uint32_t)s, 0xffffu, 0x20u, ARG, 4) == 0);

    /* The game's own-address routine 0x456b50 binds its own virtual address on port 0 and
     * asks getsockname for the port (defect: rr_relay_bind used to refuse that with 10049). */
    {
        int so = (int)vt_call3(c, FN_SOCKET, 2, 2, 0);
        CHECK(so >= 0);
        make_sa_port(SA_ADDR, 0, vt_ip);
        CHECK(vt_call3(c, FN_BIND, (uint32_t)so, SA_ADDR, 16) == 0);
        vt_zero(ARG, 4);
        wr32(ARG, 16);
        CHECK(vt_call3(c, FN_GETSOCKNAME, (uint32_t)so, SA_OUT, ARG) == 0);
        CHECK(rd16(SA_OUT) == 2);
        CHECK(g_mem[SA_OUT + 4] == (uint8_t)(vt_ip >> 24) && g_mem[SA_OUT + 5] == (uint8_t)(vt_ip >> 16) &&
              g_mem[SA_OUT + 6] == (uint8_t)(vt_ip >> 8) && g_mem[SA_OUT + 7] == (uint8_t)vt_ip);
        CHECK(vt_call1(c, FN_CLOSE, (uint32_t)so) == 0);
        /* another client's virtual address is still WSAEADDRNOTAVAIL */
        so = (int)vt_call3(c, FN_SOCKET, 2, 2, 0);
        CHECK(so >= 0);
        make_sa_port(SA_ADDR, 0, vt_ip + 1);
        CHECK(vt_call3(c, FN_BIND, (uint32_t)so, SA_ADDR, 16) == SOCKET_ERROR);
        CHECK(vt_call0(c, FN_LASTERR) == 10049u);
        CHECK(vt_call1(c, FN_CLOSE, (uint32_t)so) == 0);
    }

    /* second process joins on 6995 and waits for a broadcast */
    {
        char self[1024];
        self_path(self, sizeof self);
        snprintf(iphex, sizeof iphex, "%08x", (unsigned)vt_ip);
        CHECK(child_spawn(self, server, iphex, readyfile, &ch) == 0);
    }
    for (i = 0; i < 500 && !read_ready_ip(readyfile, &child_ip); i++) {
        delay_ms(10);
    }
    CHECK(i < 500 && child_ip != 0 && child_ip != vt_ip && (child_ip >> 16) == 0x0a4d);
    delay_ms(400); /* the child's PING with flag bit 0 has reached the relay */

    /* broadcast to 255.255.255.255:6995 from the guest */
    memset(g_mem + BUF, 0, 57);
    g_mem[BUF] = 2;
    g_mem[BUF + 2] = 0x1b;
    g_mem[BUF + 3] = 0x53;
    g_mem[BUF + 4] = 127;
    g_mem[BUF + 7] = 1;
    g_mem[BUF + 17] = 7;
    g_mem[BUF + 37] = 'X';
    make_sa_port(SA_ADDR, 6995, 0xffffffffu);
    r = (int)vt_call6(c, FN_SENDTO, (uint32_t)s, BUF, 57, 0, SA_ADDR, 16);
    printf("wsock32 relay: broadcast sendto -> %d\n", r);
    CHECK(r == 57);

    /* the child answers with three 57-byte announces to our 6995 */
    for (i = 0; i < 500; i++) {
        vt_zero(ARG, 4);
        (void)vt_call3(c, FN_IOCTL, (uint32_t)s, 0x4004667Fu, ARG);
        if (rd32(ARG) == 57) {
            break;
        }
        delay_ms(10);
    }
    CHECK(rd32(ARG) == 57);
    /* truncation: buffer of 4, datagram of 57 -> SOCKET_ERROR + WSAEMSGSIZE, prefix delivered */
    memset(g_mem + RXBUF, 0, 16);
    vt_zero(SA_OUT, 16);
    wr32(ARG, 16);
    r = (int)vt_call6(c, FN_RECVFROM, (uint32_t)s, RXBUF, 4, 0, SA_OUT, ARG);
    CHECK(r == (int)SOCKET_ERROR);
    CHECK(vt_call0(c, FN_LASTERR) == 10040u);
    CHECK(g_mem[RXBUF] == 2 && g_mem[RXBUF + 1] == 0 && g_mem[RXBUF + 2] == 0x1b && g_mem[RXBUF + 3] == 0x53 && g_mem[RXBUF + 4] == 0);
    CHECK(rd32(ARG) == 16);
    CHECK(rd16(SA_OUT) == 2 && rd32(SA_OUT + 4) == (((child_ip & 0xffu) << 24) | ((child_ip & 0xff00u) << 8) | ((child_ip >> 8) & 0xff00u) | ((child_ip >> 24) & 0xffu)) && rd16(SA_OUT + 2) == (uint16_t)((6995u >> 8) | ((6995u & 0xffu) << 8)));
    /* FIONREAD is the next datagram only: 57, then 57 */
    for (i = 0; i < 200; i++) {
        vt_zero(ARG, 4);
        (void)vt_call3(c, FN_IOCTL, (uint32_t)s, 0x4004667Fu, ARG);
        if (rd32(ARG) == 57) {
            break;
        }
        delay_ms(10);
    }
    CHECK(rd32(ARG) == 57);
    memset(g_mem + RXBUF, 0, 16);
    CHECK((int)vt_call6(c, FN_RECVFROM, (uint32_t)s, RXBUF, 64, 0, SA_OUT, ARG) == 57);
    CHECK(g_mem[RXBUF + 37] == 'B');
    for (i = 0; i < 200; i++) {
        vt_zero(ARG, 4);
        (void)vt_call3(c, FN_IOCTL, (uint32_t)s, 0x4004667Fu, ARG);
        if (rd32(ARG) == 57) {
            break;
        }
        delay_ms(10);
    }
    CHECK(rd32(ARG) == 57);
    memset(g_mem + RXBUF, 0, 16);
    CHECK((int)vt_call6(c, FN_RECVFROM, (uint32_t)s, RXBUF, 64, 0, SA_OUT, ARG) == 57);
    CHECK(g_mem[RXBUF + 37] == 'C');

    CHECK(child_wait(&ch, &code) == 0);
    printf("wsock32 relay: child exit code %d\n", code);
    CHECK(code == 0);
    /* audit 10 (lead's test): the player picks TCP/IP again in the same relay session — WSAStartup is called
     * with a socket still open, 100 times. The open socket is closed with the new turn each time (the old
     * record is forgotten), the relay session goes on, and socket() still works afterwards: the relay's 64
     * virtual sockets are not leaked by a transport change that keeps the same relay. */
    {
        int k, bad = 0, s2 = -1;
        s = (int)vt_call3(c, FN_SOCKET, 2, 2, 0);
        CHECK(s >= 0);
        for (k = 0; k < 100; k++) {
            vt_zero(WSDATA_ADDR, 400);
            if (vt_call2(c, FN_STARTUP, 0x101, WSDATA_ADDR) != 0) {
                bad = 1;
                break;
            }
            if (rr_net_mode() != RR_NET_RELAY) {
                bad = 2;
                break;
            }
            /* keep one socket open across every turn: it is closed by the next WSAStartup (old turn) */
            s = (int)vt_call3(c, FN_SOCKET, 2, 2, 0);
            if (s < 0) {
                bad = 3;
                break;
            }
        }
        CHECK(!bad);
        CHECK(rr_net_mode() == RR_NET_RELAY);
        /* the 100 closes gave their relay socket numbers back: a pool of 64 still has room for a new one */
        s2 = (int)vt_call3(c, FN_SOCKET, 2, 2, 0);
        CHECK(s2 >= 0 && s2 != s);
        if (s >= 0) {
            CHECK(vt_call1(c, FN_CLOSE, (uint32_t)s) == 0);
        }
        if (s2 >= 0) {
            CHECK(vt_call1(c, FN_CLOSE, (uint32_t)s2) == 0);
        }
        printf("wsock32 relay: 100 WSAStartup in one session: bad=%d socket=%d mode=%d\n", bad, s, (int)rr_net_mode());
    }
    /* one cleanup per WSAStartup that succeeded: the first, the 100 again, and this one */
    for (i = 0; i < 101; i++) {
        CHECK(vt_call0(c, FN_CLEANUP) == 0);
    }
    CHECK(rr_net_mode() == RR_NET_OFF);
    relay_kill();
    /* item 6: a relay that does not answer makes WSAStartup stop the transport and return 10091
     * (never continuing without a virtual address) */
    {
        uint64_t t0 = 0;
        uint32_t r;
        t0 = now_ms();
        vt_zero(WSDATA_ADDR, 400);
        r = vt_call2(c, FN_STARTUP, 0x101, WSDATA_ADDR);
        printf("wsock32 relay: WSAStartup with dead relay -> %u after %llu ms, mode %d\n", (unsigned)r,
               (unsigned long long)(now_ms() - t0), (int)rr_net_mode());
        CHECK(r == 10091u);
        CHECK(rr_net_mode() == RR_NET_OFF);
        t0 = now_ms();
        (void)t0;
    }
    remove(readyfile);
    printf("test_wsock32_relay: %d checks, %d failures\n", checks, failures);
    return failures ? 1 : 0;
}
