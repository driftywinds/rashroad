/* What multiplayer does, for the log: always on while a network is running, no switch needed (hle/net_log.c). */
#ifndef RR_NET_LOG_H
#define RR_NET_LOG_H
#include <stdint.h>
/* After every multimedia timer callback, guest lock held. wait_ns: how long the lock took to get. */
void rr_net_log_timer(uint32_t callback, uint64_t wait_ns, uint64_t run_ns);
void rr_net_log_packet(int sent, int sock, int len);
/* From here on the log is written by a thread of its own: a line can take milliseconds to reach the disk, and
 * the game's network tick must not wait for that. */
void rr_net_log_start(void);
void rr_net_log_flush(void); /* waits (at most a second) until everything is written */
#endif
