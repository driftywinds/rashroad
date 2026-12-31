/* Malformed-datagram filter for the game's UDP receive paths (the 1996 game trusts the wire; a garbage
 * datagram made it fault, see docs in net_filter.c). Pure: no guest memory, no sockets, no host state.
 *
 * rr_net_packet_ok(local_port, p, len) is 1 when the datagram may be handed to the game, 0 when it
 * must be dropped as if it had never arrived. local_port is the port of the receiving socket:
 * 6995 = the discovery socket, 6996 = the join listener, anything else = one of the connected game
 * sockets (the game's own stream protocol). */
#ifndef RR_NET_FILTER_H
#define RR_NET_FILTER_H
#include <stdint.h>

int rr_net_packet_ok(uint16_t local_port, const uint8_t *p, int len);
/* Why rr_net_packet_ok would reject this datagram: a short static rule name ("6995-size", ...) for a
 * "logged once per type" line in wsock32.c, or NULL when the datagram is accepted. */
const char *rr_net_packet_why(uint16_t local_port, const uint8_t *p, int len);

#endif
