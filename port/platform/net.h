/* Host-side network transports for the WSOCK32 HLE layer (LAN = real UDP sockets, RELAY = virtual
 * LAN over a relay server, relay/PROTOCOL.md). No guest memory or guest lock is touched here, so
 * every function is safe from any host thread. Socket calls return 0 on success, or a negative
 * Winsock error number (-10038 ...); rr_net_socket returns a descriptor >= 0 or 0 on failure. */
#ifndef RR_PLATFORM_NET_H
#define RR_PLATFORM_NET_H
#include <stddef.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef enum { RR_NET_OFF = 0, RR_NET_LAN = 1, RR_NET_RELAY = 2 } RrNetMode;

/* Starts a transport (stop the active one first). server is host or host:port, or NULL for the
 * default port; password/name may be NULL. RELAY starts its client thread and returns at once.
 * Binding/sending is refused until the relay says WELCOME. Returns 0 when started. */
int rr_net_start(RrNetMode mode, const char *server, const char *password, const char *name);
/* Sends LEAVE and joins the relay thread; safe when off. */
void rr_net_stop(void);
RrNetMode rr_net_mode(void);

typedef struct {
    int state;           /* 0 off, 1 connecting, 2 connected, 3 failed */
    char message[96];    /* one sentence for the player, empty when connected */
    uint32_t ip;         /* host order */
    int online;
    int ping_ms;         /* -1 until a PONG arrived */
    char lobby[17];      /* the private lobby's code; empty = the public lobby */
    int lobby_state;     /* 0 in it, 1 asked for, 2 the server does not know lobbies (too old) */
} RrNetStatus;
void rr_net_status(RrNetStatus *out);

typedef struct {
    uint32_t ip;
    int state;           /* relay: 0 idle, 1 browsing, 2 hosting, 3 playing */
    char name[33];
} RrNetPlayer;
/* Copies the last player list received (RELAY); returns the number of entries. */
int rr_net_players(RrNetPlayer *out, int max);
void rr_net_refresh_players(void);
/* RELAY: moves into the private lobby with this code (6..16 characters A-Z 0-9), or with "" into the
 * public one. Only players in the same lobby see and reach each other. Kept until the next start. */
void rr_net_lobby(const char *code);
/* Random bytes from the operating system. */
void rr_net_random(void *out, size_t len);

/* UDP socket calls with Winsock semantics. ip/port are host order. */
int rr_net_socket(void);
int rr_net_close(int fd);
int rr_net_lan_close(int fd); /* a LAN socket, whichever transport is active now */
int rr_net_bind(int fd, uint32_t ip, uint16_t port);
int rr_net_connect(int fd, uint32_t ip, uint16_t port);
int rr_net_local(int fd, uint32_t *ip, uint16_t *port);
int rr_net_broadcast_allowed(int fd, int on);
int rr_net_send(int fd, const void *data, int len, uint32_t ip, uint16_t port); /* ip 0 = connected peer */
int rr_net_recv(int fd, void *buf, int cap, uint32_t *ip, uint16_t *port);
int rr_net_pending(int fd); /* bytes of the next datagram, 0 when none (FIONREAD) */
uint32_t rr_net_own_ip(void);
/* The player name given to rr_net_start (<= 32 UTF-8 bytes, never NULL; empty before any start). */
const char *rr_net_name(void);

/* LAN only: resolves name (NULL = own host) to one IPv4 address; 0 not found, -1 lookup failed. */
int rr_net_resolve(const char *name, uint32_t *ip);
/* LAN only: host adapter addresses as big-endian IPv4 words (as gethostbyname returns them),
 * loopback excluded. Returns the count copied. */
int rr_net_host_ips(uint32_t *be_ips, int max);

#ifdef __cplusplus
}
#endif
#endif
