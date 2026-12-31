/* The host's choice of race counts for everybody (net_race.c). */
#ifndef RR_NET_RACE_H
#define RR_NET_RACE_H
#include "../runtime/cpu.h"
#include <stdint.h>

/* wide.c: before the game calls one of its own functions. */
void rr_net_race_call(uint32_t target);
/* user32.c: once per look at the messages, on the game's window thread, with the guest lock held. */
void rr_net_race_follow(Cpu *c);

#endif
