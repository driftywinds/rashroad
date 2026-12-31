/* Falls, getting back on the bike and health of the other riders (net_fall.c). */
#ifndef RR_NET_FALL_H
#define RR_NET_FALL_H
#include "../runtime/cpu.h"
#include <stdint.h>

#define RR_RACE_LEN 76 /* a race datagram: 10, a bit for each used place, three places of 24 bytes */

/* wide.c: before the game calls 0x450170 (reads a race datagram) or 0x453ea0 (a race begins). */
void rr_net_fall_call(Cpu *c, uint32_t target);

/* wsock32.c (weak there): milliseconds for the two below. */
uint32_t rr_net_fall_now(void) __attribute__((weak));
/* wsock32.c: a race datagram has gone out on this socket; what may not get lost is kept for sending again. */
void rr_net_fall_sent(int sock, const uint8_t *data, int len, uint32_t now_ms) __attribute__((weak));
/* 1 when out is to be sent again now. Call until it gives 0. */
int rr_net_fall_due(int sock, uint32_t now_ms, uint8_t out[RR_RACE_LEN]) __attribute__((weak));

/* The parts below are shared with tests/net_ui. */
typedef struct {
    uint32_t fall, back, health; /* game time of the last one taken */
    uint8_t known;               /* bit 0 fall, bit 1 back, bit 2 health */
} RrRiderNews;
/* 1 when a record of kind 3 (fall), 4 (back on the bike) or 5 (health) is new, 0 for a copy or a late one. */
int rr_fall_is_new(RrRiderNews *n, int kind, uint32_t when);
/* The records of these kinds in a datagram, as a datagram of their own. 0 when there are none. */
int rr_fall_extract(const uint8_t in[RR_RACE_LEN], uint8_t out[RR_RACE_LEN]);

#endif
