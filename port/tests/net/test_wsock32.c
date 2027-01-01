/* Guest-level tests of hle/wsock32.c through dispatch(), like tests/audio/test_xinput.c: the 19
 * WSOCK32 imports are registered at fixed stub addresses and called with a guest stack. Bytes of
 * WSADATA, sockaddr_in and hostent are checked exactly. RR_NET is forced to "lan" (default). */
#include "../audio/support.h"
#include "../../platform/net.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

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
#define SA_A 0x18002100u
#define SA_B 0x18002120u
#define SA_C 0x18002140u
#define SA_D 0x18002160u
#define SA_OUT 0x18002180u
#define SA_LEN 0x180021A0u
#define BUF 0x18002200u
#define RXBUF 0x18002400u
#define ARG 0x18002600u
#define STR 0x18002800u
#define LENBUF 0x18002900u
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

static void set_env(const char *kv)
{
#ifdef _WIN32
    _putenv(kv);
#else
    char tmp[128];
    snprintf(tmp, sizeof tmp, "%s", kv);
    {
        char *eq = strchr(tmp, '=');
        if (eq) {
            *eq = 0;
            setenv(tmp, eq + 1, 1);
        }
    }
#endif
}

/* Guest sockaddr_in for 127.0.0.1:port (port host order), 16 bytes LE. */
static void make_sa(uint32_t at, uint16_t port, uint32_t ip)
{
    uint8_t b[16];
    memset(b, 0, sizeof b);
    b[0] = 2; b[1] = 0;
    b[2] = (uint8_t)(port >> 8); b[3] = (uint8_t)port;
    b[4] = (uint8_t)(ip >> 24); b[5] = (uint8_t)(ip >> 16); b[6] = (uint8_t)(ip >> 8); b[7] = (uint8_t)ip;
    vt_zero(at, 16);
    memcpy(g_mem + at, b, 16);
}

static uint16_t sa_port(uint32_t at)
{
    return (uint16_t)((g_mem[at + 2] << 8) | g_mem[at + 3]);
}

static uint32_t sa_ip(uint32_t at)
{
    return (uint32_t)g_mem[at + 4] << 24 | (uint32_t)g_mem[at + 5] << 16 | (uint32_t)g_mem[at + 6] << 8 | g_mem[at + 7];
}

static uint32_t geterr(Cpu *c)
{
    return vt_call0(c, FN_LASTERR);
}

static int wait_fionread(Cpu *c, uint32_t s, uint32_t want)
{
    int i;
    for (i = 0; i < 1000; i++) {
        vt_zero(ARG, 4);
        (void)vt_call3(c, FN_IOCTL, s, 0x4004667Fu, ARG);
        if (rd32(ARG) == want) {
            return 1;
        }
        hle_sleep_blocking(1);
    }
    return 0;
}

/* A well-formed connected-stream datagram for the malformed-datagram filter (wsock32.c now
 * drops arbitrary payloads on a game socket, as the 1996 game would fault on them): type 5
 * is exactly 76 bytes. */
#define STREAM_LEN 76
static void stream_pkt(uint32_t addr, uint8_t tag)
{
    int k;
    memset(g_mem + addr, 0, STREAM_LEN);
    g_mem[addr] = 5;
    g_mem[addr + 3] = tag;
    for (k = 4; k < STREAM_LEN; k++) {
        g_mem[addr + k] = (uint8_t)(tag + k);
    }
}

static uint32_t do_bind(Cpu *c, uint32_t s, uint16_t port, uint32_t ip)
{
    make_sa(SA_A, port, ip);
    return vt_call3(c, FN_BIND, s, SA_A, 16);
}

int main(void)
{
    Cpu *c;
    uint32_t r, sA, sB, sC, sD, portA = 0, portB = 0, portC = 0;
    uint32_t he, list;
    char hn[0x50];

    set_env("RR_NET=lan");
    set_env("RR_NET_NAME=UnitTester");
    vt_runtime_init();
    c = vt_cpu();
    VT_CHECK(rr_register_hle(FN_STARTUP, hle_wsock32_WSAStartup, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_CLEANUP, hle_wsock32_WSACleanup, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_LASTERR, hle_wsock32_WSAGetLastError, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_SOCKET, hle_wsock32_socket, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_BIND, hle_wsock32_bind, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_CONNECT, hle_wsock32_connect, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_CLOSE, hle_wsock32_closesocket, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_IOCTL, hle_wsock32_ioctlsocket, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_GETSOCKNAME, hle_wsock32_getsockname, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_SETSOCKOPT, hle_wsock32_setsockopt, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_RECV, hle_wsock32_recv, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_RECVFROM, hle_wsock32_recvfrom, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_SEND, hle_wsock32_send, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_SENDTO, hle_wsock32_sendto, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_GHBN, hle_wsock32_gethostbyname, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_GHN, hle_wsock32_gethostname, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_HTONL, hle_wsock32_htonl, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_HTONS, hle_wsock32_htons, "WSOCK32") == 0);
    VT_CHECK(rr_register_hle(FN_NTOHS, hle_wsock32_ntohs, "WSOCK32") == 0);

    /* ---- before WSAStartup: everything gives 10093; byte-order helpers work anyway ---- */
    VT_CHECK(geterr(c) == 10093u);
    VT_CHECK(vt_call3(c, FN_SOCKET, 2, 2, 0) == INVALID_SOCKET);
    VT_CHECK(geterr(c) == 10093u);
    VT_CHECK(do_bind(c, 0, 0, 0) == SOCKET_ERROR);
    VT_CHECK(geterr(c) == 10093u);
    VT_CHECK(vt_call1(c, FN_GHBN, 0) == 0);
    VT_CHECK(geterr(c) == 10093u);
    /* Before WSAStartup an empty name is the local host, as Winsock takes it: the game's own-address routine
     * (0x456B50) calls gethostbyname with its still empty name and reads the result without a NULL check
     * (crash at 0x456BA7, guest-addr 0xc); it gets loopback, then socket() fails with WSANOTINITIALISED. */
    vt_zero(STR, 4);
    he = vt_call1(c, FN_GHBN, STR);
    VT_CHECK(he != 0);
    if (he) {
        uint32_t a = rd32(rd32(he + 12)); /* h_addr_list[0] */
        VT_CHECK(g_mem[a] == 127 && g_mem[a + 1] == 0 && g_mem[a + 2] == 0 && g_mem[a + 3] == 1);
        VT_CHECK(geterr(c) == 0);
    }
    vt_puts(STR, "no-such-host.invalid");
    VT_CHECK(vt_call1(c, FN_GHBN, STR) == 0);
    VT_CHECK(geterr(c) == 10093u);
    VT_CHECK(vt_call1(c, FN_HTONS, 6995) == 0x531bu);
    VT_CHECK(vt_call1(c, FN_NTOHS, 0x531bu) == 6995u);
    VT_CHECK(vt_call1(c, FN_HTONL, 0x01020304u) == 0x04030201u);
    VT_CHECK(vt_call0(c, FN_CLEANUP) == SOCKET_ERROR);
    VT_CHECK(geterr(c) == 10093u);

    /* ---- WSAStartup: WSADATA is 400 bytes, little-endian Winsock 1.1 layout ---- */
    vt_zero(WSDATA_ADDR, 400);
    VT_CHECK(vt_call2(c, FN_STARTUP, 0x101, WSDATA_ADDR) == 0);
    VT_CHECK(rd16(WSDATA_ADDR + 0) == 0x0101u);
    VT_CHECK(rd16(WSDATA_ADDR + 2) == 0x0101u);
    VT_CHECK(strncmp((const char *)g_mem + WSDATA_ADDR + 4, "Road Rash Winsock 1.1", 21) == 0);
    VT_CHECK(g_mem[WSDATA_ADDR + 4 + 21] == 0);           /* szDescription is NUL-terminated */
    VT_CHECK(strcmp((const char *)g_mem + WSDATA_ADDR + 261, "Running") == 0);
    VT_CHECK(rd16(WSDATA_ADDR + 390) > 0);                /* iMaxSockets */
    VT_CHECK(rd16(WSDATA_ADDR + 392) == 2048u);           /* iMaxUdpDg */
    VT_CHECK(rd32(WSDATA_ADDR + 396) == 0);               /* lpVendorInfo */
    VT_CHECK(g_mem[WSDATA_ADDR + 399] == 0);
    VT_CHECK(geterr(c) == 0);

    /* ---- socket(): AF_IPX is refused with 10047; UDP works and gets a small handle ---- */
    VT_CHECK(vt_call3(c, FN_SOCKET, 6, 2, 1000) == INVALID_SOCKET);
    VT_CHECK(geterr(c) == 10047u);
    VT_CHECK(vt_call3(c, FN_SOCKET, 1, 2, 0) == INVALID_SOCKET);
    VT_CHECK(vt_call3(c, FN_SOCKET, 2, 1, 0) == INVALID_SOCKET);
    VT_CHECK(vt_call3(c, FN_SOCKET, 0xffffffffu, 2, 0) == INVALID_SOCKET);
    VT_CHECK(geterr(c) == 10047u);
    VT_CHECK(vt_call1(c, FN_CLOSE, 0xffffffffu) == SOCKET_ERROR);
    VT_CHECK(geterr(c) == 10038u); /* not a socket handle */

    sA = vt_call3(c, FN_SOCKET, 2, 2, 0);
    VT_CHECK(sA >= 0 && sA < 64);
    sB = vt_call3(c, FN_SOCKET, 2, 2, 0x11);
    VT_CHECK(sB >= 0 && sB != sA);

    /* ---- bind, getsockname: exact 16-byte sockaddr_in ---- */
    VT_CHECK(do_bind(c, sA, 0, 0x7f000001u) == 0);
    vt_zero(SA_OUT, 16);
    vt_zero(SA_LEN, 4);
    vt_zero(ARG, 4);
    wr32(SA_LEN, 16);
    /* write slen as a dword at ARG to pass it: getsockname(s, sa, &slen) */
    VT_CHECK(vt_call3(c, FN_GETSOCKNAME, sA, SA_OUT, ARG) == SOCKET_ERROR); /* ARG is 0: bad pointer */
    VT_CHECK(geterr(c) == 10014u);
    {
        uint8_t b[16];
        wr32(SA_LEN, 16);
        /* the third argument must point to a dword holding 16 */
        vt_zero(ARG, 4);
        wr32(ARG, 16);
        VT_CHECK(vt_call3(c, FN_GETSOCKNAME, sA, SA_OUT, ARG) == 0);
        portA = sa_port(SA_OUT);
        VT_CHECK(portA != 0);
        VT_CHECK(rd32(ARG) == 16);
        memset(b, 0, sizeof b);
        b[0] = 2; b[1] = 0;
        b[2] = (uint8_t)(portA >> 8); b[3] = (uint8_t)portA;
        b[4] = 127; b[5] = 0; b[6] = 0; b[7] = 1;
        VT_CHECK(memcmp(g_mem + SA_OUT, b, 16) == 0);
    }
    /* a second bind on the same port/address conflicts: WSAEADDRINUSE 10048 */
    VT_CHECK(do_bind(c, sB, (uint16_t)portA, 0x7f000001u) == SOCKET_ERROR);
    VT_CHECK(geterr(c) == 10048u);
    VT_CHECK(vt_call1(c, FN_CLOSE, sB) == 0);

    /* C on another ephemeral port */
    sC = vt_call3(c, FN_SOCKET, 2, 2, 0);
    VT_CHECK(sC >= 0 && do_bind(c, sC, 0, 0x7f000001u) == 0);
    vt_zero(ARG, 4);
    wr32(ARG, 16);
    VT_CHECK(vt_call3(c, FN_GETSOCKNAME, sC, SA_OUT, ARG) == 0);
    portC = sa_port(SA_OUT);
    VT_CHECK(portC != 0 && portC != portA);

    /* ---- sendto / recvfrom (game-shaped datagrams: the filter drops arbitrary payloads) ---- */
    stream_pkt(BUF, 0x41);
    make_sa(SA_B, (uint16_t)portC, 0x7f000001u);
    VT_CHECK(vt_call6(c, FN_SENDTO, sA, BUF, STREAM_LEN, 0, SA_B, 16) == STREAM_LEN);
    VT_CHECK(wait_fionread(c, sC, STREAM_LEN));
    memset(g_mem + RXBUF, 0, 128);
    make_sa(SA_OUT, 0, 0);
    vt_zero(ARG, 4);
    wr32(ARG, 16);
    VT_CHECK(vt_call6(c, FN_RECVFROM, sC, RXBUF, 128, 0, SA_OUT, ARG) == STREAM_LEN);
    VT_CHECK(g_mem[RXBUF] == 5 && g_mem[RXBUF + 3] == 0x41);
    VT_CHECK(rd32(ARG) == 16);
    VT_CHECK(rd16(SA_OUT) == 2 && sa_ip(SA_OUT) == 0x7f000001u && sa_port(SA_OUT) == portA);
    VT_CHECK(g_mem[SA_OUT + 8] == 0 && g_mem[SA_OUT + 15] == 0); /* sin_zero */
    /* nothing left: would-block 10035 */
    VT_CHECK(vt_call6(c, FN_RECVFROM, sC, RXBUF, 16, 0, SA_OUT, ARG) == SOCKET_ERROR);
    VT_CHECK(geterr(c) == 10035u);

    /* FIONREAD is the next datagram only: first one, then the second */
    stream_pkt(BUF, 0x42);
    VT_CHECK(vt_call6(c, FN_SENDTO, sA, BUF, STREAM_LEN, 0, SA_B, 16) == STREAM_LEN);
    stream_pkt(BUF, 0x43);
    VT_CHECK(vt_call6(c, FN_SENDTO, sA, BUF, STREAM_LEN, 0, SA_B, 16) == STREAM_LEN);
    VT_CHECK(wait_fionread(c, sC, STREAM_LEN));
    /* a too small buffer: SOCKET_ERROR, WSAEMSGSIZE 10040, the prefix is delivered */
    memset(g_mem + RXBUF, 0, 32);
    VT_CHECK(vt_call6(c, FN_RECVFROM, sC, RXBUF, 2, 0, SA_OUT, ARG) == SOCKET_ERROR);
    VT_CHECK(geterr(c) == 10040u);
    VT_CHECK(g_mem[RXBUF] == 5 && g_mem[RXBUF + 1] == 0 && g_mem[RXBUF + 2] == 0);
    VT_CHECK(rd32(ARG) == 16); /* the source address is filled even then */
    VT_CHECK(wait_fionread(c, sC, STREAM_LEN));
    VT_CHECK(vt_call6(c, FN_RECVFROM, sC, RXBUF, 128, 0, SA_OUT, ARG) == STREAM_LEN);
    VT_CHECK(g_mem[RXBUF] == 5 && g_mem[RXBUF + 3] == 0x43);

    /* ---- connect: only the peer is received; send() uses the connected peer ---- */
    sD = vt_call3(c, FN_SOCKET, 2, 2, 0);
    VT_CHECK(sD >= 0);
    make_sa(SA_D, (uint16_t)portA, 0x7f000001u);
    VT_CHECK(vt_call3(c, FN_CONNECT, sD, SA_D, 16) == 0);
    {
        uint32_t sE;
        vt_zero(ARG, 4);
        wr32(ARG, 16);
        VT_CHECK(vt_call3(c, FN_GETSOCKNAME, sD, SA_OUT, ARG) == 0);
        portB = sa_port(SA_OUT);
        VT_CHECK(portB != 0);
        sE = vt_call3(c, FN_SOCKET, 2, 2, 0);
        VT_CHECK(sE >= 0 && do_bind(c, sE, 0, 0x7f000001u) == 0);
        stream_pkt(BUF, 0x44);
        make_sa(SA_B, (uint16_t)portB, 0x7f000001u);
        VT_CHECK(vt_call6(c, FN_SENDTO, sE, BUF, STREAM_LEN, 0, SA_B, 16) == STREAM_LEN);
        hle_sleep_blocking(30);
        vt_zero(ARG, 4);
        VT_CHECK(vt_call3(c, FN_IOCTL, sD, 0x4004667Fu, ARG) == 0);
        VT_CHECK(rd32(ARG) == 0); /* not from the peer: filtered */
        /* the connected socket's send() goes to its peer without an address */
        stream_pkt(BUF, 0x45);
        VT_CHECK(vt_call4(c, FN_SEND, sD, BUF, STREAM_LEN, 0) == STREAM_LEN);
        VT_CHECK(wait_fionread(c, sA, STREAM_LEN));
        VT_CHECK(vt_call6(c, FN_RECVFROM, sA, RXBUF, 128, 0, SA_OUT, ARG) == STREAM_LEN);
        VT_CHECK(g_mem[RXBUF] == 5 && g_mem[RXBUF + 3] == 0x45 && sa_port(SA_OUT) == portB);
        /* recv() on the connected socket (no source address): the peer sends, the socket reads */
        stream_pkt(BUF, 0x46);
        sB = vt_call3(c, FN_SOCKET, 2, 2, 0);
        VT_CHECK(sB >= 0 && do_bind(c, sB, 0, 0x7f000001u) == 0);
        make_sa(SA_B, (uint16_t)portB, 0x7f000001u);
        VT_CHECK(vt_call6(c, FN_SENDTO, sA, BUF, STREAM_LEN, 0, SA_B, 16) == STREAM_LEN);
        VT_CHECK(wait_fionread(c, sD, STREAM_LEN));
        memset(g_mem + RXBUF, 0, 128);
        VT_CHECK(vt_call4(c, FN_RECV, sD, RXBUF, 128, 0) == STREAM_LEN);
        VT_CHECK(g_mem[RXBUF] == 5 && g_mem[RXBUF + 3] == 0x46);
        VT_CHECK(vt_call4(c, FN_RECV, sD, RXBUF, 16, 0) == SOCKET_ERROR);
        VT_CHECK(geterr(c) == 10035u);
        VT_CHECK(vt_call1(c, FN_CLOSE, sE) == 0);
    }

    /* ---- FIONBIO and unknown ioctl commands ---- */
    wr32(ARG, 1);
    VT_CHECK(vt_call3(c, FN_IOCTL, sA, 0x8004667Eu, ARG) == 0);
    VT_CHECK(geterr(c) == 0);
    VT_CHECK(vt_call3(c, FN_IOCTL, sA, 0x12345678u, ARG) == SOCKET_ERROR);
    VT_CHECK(geterr(c) == 10022u);

    /* ---- setsockopt(SO_BROADCAST): without permission a broadcast is refused with 10013 ---- */
    VT_CHECK(vt_call6(c, FN_SENDTO, sB, BUF, 4, 0, SA_C, 0) == SOCKET_ERROR); /* bad salen */
    {
        uint32_t sF, sG;
        sF = vt_call3(c, FN_SOCKET, 2, 2, 0);
        VT_CHECK(sF >= 0 && do_bind(c, sF, 0, 0x7f000001u) == 0);
        make_sa(SA_C, 9, 0xffffffffu);
        memcpy(g_mem + BUF, "bc", 2);
        VT_CHECK(vt_call6(c, FN_SENDTO, sF, BUF, 2, 0, SA_C, 16) == SOCKET_ERROR);
        VT_CHECK(geterr(c) == 10013u);
        wr32(ARG, 1);
        VT_CHECK(vt_call5(c, FN_SETSOCKOPT, sF, 0xffffu, 0x20u, ARG, 4) == 0);
        VT_CHECK(geterr(c) == 0);
        VT_CHECK(vt_call6(c, FN_SENDTO, sF, BUF, 2, 0, SA_C, 16) == 2);
        VT_CHECK(vt_call5(c, FN_SETSOCKOPT, sF, 0xffffu, 0x20u, ARG, 3) == SOCKET_ERROR);
        VT_CHECK(geterr(c) == 10014u); /* optlen too small: WSAEFAULT */
        sG = vt_call3(c, FN_SOCKET, 2, 2, 0);
        VT_CHECK(sG >= 0 && do_bind(c, sG, 0, 0x7f000001u) == 0);
        VT_CHECK(vt_call1(c, FN_CLOSE, sG) == 0);
        VT_CHECK(vt_call1(c, FN_CLOSE, sF) == 0);
    }

    /* ---- gethostname / gethostbyname: hostent pointers into guest memory ---- */
    memset(g_mem + NAME, 0xcc, 0x50);
    VT_CHECK(vt_call2(c, FN_GHN, NAME, 0x50) == 0);
    snprintf(hn, sizeof hn, "%s", (const char *)g_mem + NAME);
    VT_CHECK(hn[0] != 0 && strlen(hn) < 0x50);
    VT_CHECK(geterr(c) == 0);
    VT_CHECK(vt_call2(c, FN_GHN, NAME, 0x50) == 0);
    he = vt_call1(c, FN_GHBN, NAME);
    VT_CHECK(he != 0);
    if (he) {
        uint32_t hname = rd32(he);
        /* Winsock 1.1 HOSTENT: h_addrtype/h_length are SHORT, h_addr_list is at +12. The game
         * reads [hostent+12] as h_addr_list (translated 0x456b9c..0x456ba5). */
        VT_CHECK(rd16(he + 8) == 2 && rd16(he + 10) == 4);
        VT_CHECK(rd32(he + 8) == (2u | (4u << 16)));
        VT_CHECK(hname >= 0x10000u && strcmp((const char *)g_mem + hname, hn) == 0);
        VT_CHECK(rd32(he + 4) != 0 && rd32(rd32(he + 4)) == 0); /* empty alias list */
        list = rd32(he + 12);
        VT_CHECK(list != 0 && rd32(list) != 0);
        VT_CHECK((list & 3u) == 0 && (rd32(he + 4) & 3u) == 0); /* pointer arrays 4-byte aligned */
        if (list && rd32(list)) {
            uint32_t a = rd32(list); /* h_addr_list[0] points at the 4 network-order bytes */
            uint32_t ip = (uint32_t)g_mem[a] << 24 | (uint32_t)g_mem[a + 1] << 16 | (uint32_t)g_mem[a + 2] << 8 | g_mem[a + 3];
            VT_CHECK(ip != 0);
        }
    }
    /* localhost is 127.0.0.1 in network byte order */
    vt_puts(STR, "localhost");
    he = vt_call1(c, FN_GHBN, STR);
    VT_CHECK(he != 0);
    if (he) {
        uint32_t a = rd32(rd32(he + 12)); /* h_addr_list[0] */
        VT_CHECK(g_mem[a] == 127 && g_mem[a + 1] == 0 && g_mem[a + 2] == 0 && g_mem[a + 3] == 1);
    }
    /* an empty name is not found without any DNS lookup */
    vt_zero(STR, 4);
    VT_CHECK(vt_call1(c, FN_GHBN, STR) == 0);
    VT_CHECK(geterr(c) == 11001u);
    VT_CHECK(vt_call1(c, FN_GHBN, 0x10) == 0);
    VT_CHECK(geterr(c) == 10014u);

    /* ---- close / reference counting ---- */
    VT_CHECK(vt_call1(c, FN_CLOSE, sA) == 0 && geterr(c) == 0);
    VT_CHECK(vt_call1(c, FN_CLOSE, sA) == SOCKET_ERROR && geterr(c) == 10038u);
    VT_CHECK(vt_call1(c, FN_CLOSE, sC) == 0 && vt_call1(c, FN_CLOSE, sD) == 0 && vt_call1(c, FN_CLOSE, sB) == 0);
    VT_CHECK(vt_call3(c, FN_SOCKET, 2, 2, 0) >= 0);
    /* a second WSAStartup is counted; the first WSACleanup keeps the network alive */
    VT_CHECK(vt_call2(c, FN_STARTUP, 0x101, WSDATA_ADDR) == 0);
    VT_CHECK(vt_call3(c, FN_SOCKET, 2, 2, 0) >= 0);
    VT_CHECK(vt_call0(c, FN_CLEANUP) == 0);
    VT_CHECK(geterr(c) == 0);
    r = vt_call3(c, FN_SOCKET, 2, 2, 0);
    VT_CHECK(r >= 0);
    VT_CHECK(vt_call1(c, FN_CLOSE, r) == 0);
    VT_CHECK(vt_call0(c, FN_CLEANUP) == 0);
    VT_CHECK(vt_call3(c, FN_SOCKET, 2, 2, 0) == INVALID_SOCKET);
    VT_CHECK(geterr(c) == 10093u);
    VT_CHECK(vt_call0(c, FN_CLEANUP) == SOCKET_ERROR);
    VT_CHECK(geterr(c) == 10093u);

    /* audit 10: a socket made in LAN mode records its transport. When the transport changes (to off here),
     * closesocket of that socket closes the LAN socket itself (through rr_net_lan_close), not a relay
     * descriptor of the same number: rr_net_close under OFF would be a LAN close by number too, so this
     * checks that the socket record remembers the mode and the close still succeeds under another mode */
    {
        extern int rr_relay_close_sock(int fd);
        extern int rr_relay_pending(int fd);
        extern void rr_wsock32_transport_changed(void);
        uint32_t sL, sL2;
        set_env("RR_NET=lan");
        rr_net_stop();
        rr_wsock32_transport_changed();
        VT_CHECK(vt_call2(c, FN_STARTUP, 0x101, WSDATA_ADDR) == 0);
        sL = vt_call3(c, FN_SOCKET, 2, 2, 0);
        sL2 = vt_call3(c, FN_SOCKET, 2, 2, 0);
        VT_CHECK(sL >= 0 && sL2 >= 0 && sL != sL2);
        VT_CHECK(rr_net_mode() == RR_NET_LAN);
        /* the transport is stopped and the mode forgotten without closing the game's socket records */
        rr_net_stop();
        VT_CHECK(rr_net_mode() == RR_NET_OFF);
        VT_CHECK(vt_call1(c, FN_CLOSE, sL) == 0 && geterr(c) == 0);
        VT_CHECK(vt_call1(c, FN_CLOSE, sL2) == 0 && geterr(c) == 0);
        VT_CHECK(vt_call0(c, FN_CLEANUP) == 0);
        /* a descriptor the relay does not have is refused by the relay layer, not indexed */
        VT_CHECK(rr_relay_close_sock(64) == -10038);
        VT_CHECK(rr_relay_pending(-1) == -10038);
    }

    /* audit 11 (the log line itself) is checked by tests/net_ui/run_tests.ps1 on the log a short run writes
     * with RR_LOG_NET unset: no packet bytes, LAN addresses as a.x.x.d; the lines of the first packets stay. */
    printf("test_wsock32: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
