/* Private interface between net.c (LAN sockets, dispatch) and net_relay.c (relay client). */
#ifndef RR_PLATFORM_NET_INTERNAL_H
#define RR_PLATFORM_NET_INTERNAL_H
#include <stddef.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

/* Negative Winsock error numbers used as socket call results. */
#define RR_WSAEACCES (-10013)
#define RR_WSAEFAULT (-10014)
#define RR_WSAEINVAL (-10022)
#define RR_WSAEMFILE (-10024)
#define RR_WSAEWOULDBLOCK (-10035)
#define RR_WSAENOTSOCK (-10038)
#define RR_WSAEDESTADDRREQ (-10039)
#define RR_WSAEMSGSIZE (-10040)
#define RR_WSAEADDRINUSE (-10048)
#define RR_WSAEADDRNOTAVAIL (-10049)
#define RR_WSAENETDOWN (-10050)
#define RR_WSAENETUNREACH (-10051)
#define RR_WSAENETRESET (-10052)
#define RR_WSAECONNRESET (-10054)
#define RR_WSAENOBUFS (-10055)
#define RR_WSAEISCONN (-10056)
#define RR_WSAECONNREFUSED (-10061)
#define RR_WSAEHOSTUNREACH (-10065)
#define RR_WSAEINTR (-10004)

/* net.c */
int rr_net_lan_open(void);
void rr_net_lan_close_all(void);
int rr_net_lan_socket(void);                                  /* -1 on failure */
int rr_net_lan_close_fd(int fd);
int rr_net_lan_bind(int fd, uint32_t ip, uint16_t port);
int rr_net_lan_connect(int fd, uint32_t ip, uint16_t port);
int rr_net_lan_local(int fd, uint32_t *ip, uint16_t *port);
int rr_net_lan_broadcast(int fd, int on);
int rr_net_lan_send(int fd, const void *data, int len, uint32_t ip, uint16_t port);
int rr_net_lan_send_conn(int fd, const void *data, int len);
int rr_net_lan_recv(int fd, void *buf, int cap, uint32_t *ip, uint16_t *port);
int rr_net_lan_pending(int fd);
int rr_net_lan_send_all(int fd, const void *data, int len, uint16_t port);   /* 255.255.255.255 + directed broadcasts */
int rr_net_lan_poll(int fd, int ms);
int rr_net_iface_broadcasts(uint32_t *ips, int max);            /* host order, no duplicates */
int rr_net_iface_ips(uint32_t *ips, int max);                   /* up, no loopback */
int rr_net_is_own_hostname(const char *name, uint32_t dflt);
int rr_net_host_ips(uint32_t *be_ips, int max);
int rr_net_resolve(const char *name, uint32_t *ip);
int rr_net_resolve(const char *name, uint32_t *host_ip);
const char *rr_net_name(void);        /* 1 found */
uint64_t rr_net_mono_ns(void);
int rr_net_parse_hostport(const char *s, char *host, size_t hcap, uint16_t *port);
void rr_net_random(void *out, size_t len);

/* net_relay.c */
int rr_relay_start(const char *server, const char *password, const char *name);
int rr_relay_socket(void);
int rr_relay_close_sock(int fd);
int rr_relay_bind(int fd, uint32_t ip, uint16_t port);
int rr_relay_connect(int fd, uint32_t ip, uint16_t port);
int rr_relay_local(int fd, uint32_t *ip, uint16_t *port);
int rr_relay_broadcast(int fd, int on);
int rr_relay_send(int fd, const void *data, int len, uint32_t ip, uint16_t port);
int rr_relay_recv(int fd, void *buf, int cap, uint32_t *ip, uint16_t *port);
int rr_relay_pending(int fd);
void rr_relay_status(RrNetStatus *out);
int rr_relay_players(RrNetPlayer *out, int max);
void rr_relay_refresh_players(void);
int rr_relay_active(void);
void rr_relay_stop(void);

#ifdef __cplusplus
}
#endif
#endif
