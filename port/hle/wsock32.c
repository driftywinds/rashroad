/* WSOCK32: no networking is available. WSAStartup reports WSASYSNOTREADY and
 * every socket operation fails with WSANOTINITIALISED; byte-order helpers are
 * real. No host socket is ever created. */
#include "k32_internal.h"

#define WSASYSNOTREADY 10091
#define WSANOTINITIALISED 10093
#define SOCKET_ERROR (-1)
#define INVALID_SOCKET 0xffffffffu

static _Thread_local int g_wsa_error = WSANOTINITIALISED;

void hle_wsock32_WSAStartup(Cpu *c)
{
    g_wsa_error = WSASYSNOTREADY;
    hle_ret(c, WSASYSNOTREADY, 2);
}

void hle_wsock32_WSACleanup(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, WSANOTINITIALISED, 0);
}

void hle_wsock32_WSAGetLastError(Cpu *c)
{
    hle_ret(c, (uint32_t)g_wsa_error, 0);
}

void hle_wsock32_socket(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, INVALID_SOCKET, 3);
}

void hle_wsock32_bind(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 3);
}

void hle_wsock32_connect(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 3);
}

void hle_wsock32_closesocket(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 1);
}

void hle_wsock32_ioctlsocket(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 3);
}

void hle_wsock32_getsockname(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 3);
}

void hle_wsock32_setsockopt(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 5);
}

void hle_wsock32_recv(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 4);
}

void hle_wsock32_recvfrom(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 6);
}

void hle_wsock32_send(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 4);
}

void hle_wsock32_sendto(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 6);
}

void hle_wsock32_gethostbyname(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, 0, 1);
}

void hle_wsock32_gethostname(Cpu *c)
{
    g_wsa_error = WSANOTINITIALISED;
    hle_ret(c, (uint32_t)SOCKET_ERROR, 2);
}

void hle_wsock32_htonl(Cpu *c)
{
    uint32_t v = karg(c, 0);
    hle_ret(c, (v >> 24) | ((v >> 8) & 0xff00u) | ((v << 8) & 0xff0000u) | (v << 24), 1);
}

void hle_wsock32_htons(Cpu *c)
{
    uint32_t v = karg(c, 0) & 0xffffu;
    hle_ret(c, ((v & 0xffu) << 8) | ((v >> 8) & 0xffu), 1);
}

void hle_wsock32_ntohs(Cpu *c)
{
    uint32_t v = karg(c, 0) & 0xffffu;
    hle_ret(c, ((v & 0xffu) << 8) | ((v >> 8) & 0xffu), 1);
}
