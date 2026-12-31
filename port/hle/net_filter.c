/* Malformed-datagram filter for the game's UDP receive paths.
 *
 * Why: the 1996 game hands every received datagram to fixed-size parsers. On the discovery socket the
 * consumer reads 57 bytes whatever the datagram length (a 2-byte "RR" from a stranger made it fault at
 * guest address 0x24601ef0, guest eip 0x00402202); on the connected sockets the type dispatch reads
 * fields by fixed offsets with no length test at all. On a public relay every player is reachable, so a
 * bad datagram from any of them is dropped here instead.
 *
 * The rules follow the generated receive code (port/generated, game addresses):
 *
 *  Port 6995 - discovery broadcast announce (57 bytes on the wire).
 *    0x0042E200 (lobby-list consumer) calls 0x00403C6A with length 0x39 = 57 and a 64-byte stack buffer,
 *    then only tests the return value against zero; the datagram length is never compared. A shorter
 *    datagram leaves the rest of the buffer stale and is parsed as a full announce - the crash above.
 *    The announce is a sockaddr_in (family 2, port big-endian at +2, IPv4 at +4, 8 zero bytes) followed by
 *    fields: +16 0, +17 slots available (0..8 players), +18 state (3 = skipped by 0x0042E2A3), +37 the
 *    host name, a C string inside the 57-byte record that 0x0042E200 copies whole to the lobby list.
 *
 *  Port 6996 - join request (19 bytes on the wire).
 *    0x004430CC calls 0x00402D97 (0x00457630) with length 0x13 = 19; the reply carries the joiner's
 *    sockaddr_in. Only that form (family 2, port, IPv4, zero padding) is accepted.
 *
 *  Any other port - the connected game sockets (0x00457030, FIONREAD then recv into a 256-byte buffer;
 *    0x00476F60..0x00476FCA: a read count of 256 is an error path 0x004014BF, a shorter one has a NUL
 *    written at buf[count] and 0x00476BC0(idx, buf) is called).
 *    Type dispatch 0x00476BC0: 1 -> 0x478C20, 4/5/9 -> 0x476170, 6 -> 0x475F60, 10 -> 0x450170, other
 *    ignored. The table at 0x00476D10 gives the lengths: 1,4,5,10 = 0x4C (76), 6 = 6, 9 = 0xDA (218).
 *    There is no length test on the socket path, so the exact wire length is required here.
 *    Type 1 (0x478C20) is the handshake and carries its C string at +3 ("SIDLE ..." / "RIDDLE ...").
 *    Type 4 (0x476170): the first frame carries the stream size at +3; the reassembly ring is 0x2000
 *    bytes per player (0x00476750: 0x5D0060 + player*0x2000), so a size above 0x2000 cannot be stored.
 *    Type 10 (0x450170): p[1] is a bitmask, one 24-byte record per set bit starting at +2 (the loop at
 *    0x004501C0 reads 2 + 24*i for every bit, up to 8*24+2 = 194 bytes though the datagram is 76): at
 *    most 3 records fit the 76-byte frame.
 *    Types 4/5/9 carry a reassembled byte stream, not records: a string may be split across frames, so
 *    no NUL-terminator rule is applied to their payload (it would reject real traffic).
 *
 * The filter is deliberately one-sided: it only drops what the game would mishandle. A datagram that is
 * merely odd but harmless (an unknown type, a full host) is forwarded or dropped by the rules above only
 * where the game's own parsing would read past the datagram.
 */
#include "net_filter.h"
#include <string.h>

#define ANNOUNCE_PORT 6995
#define ANNOUNCE_LEN 57
#define ANNOUNCE_NAME 37
#define ANNOUNCE_PLAYERS 8
#define ANNOUNCE_STATE_MAX 3 /* values seen: 0; 3 is the "do not list" state of 0x0042E2A3 */
#define JOIN_PORT 6996
#define JOIN_LEN 19
#define STREAM_MAX 255 /* 256 sets the error path 0x004014BF */
#define STREAM_RING_MAX 0x2000u
#define STREAM_TYPE10_MAX 3

static unsigned u16be(const uint8_t *p)
{
    return (unsigned)p[0] << 8 | (unsigned)p[1];
}

static uint32_t u32le(const uint8_t *p)
{
    return (uint32_t)p[0] | (uint32_t)p[1] << 8 | (uint32_t)p[2] << 16 | (uint32_t)p[3] << 24;
}

/* A unicast IPv4 address a host could really announce: not 0.0.0.0, not the directed broadcast,
 * not multicast (224/4), not class E. Loopback and private ranges are accepted: two copies of the
 * game on one machine confidentially talk over 127.0.0.1 or a LAN address. */
static int unicast(const uint8_t *ip)
{
    unsigned a = ip[0];
    if (a == 0 || a >= 224) {
        return 0;
    }
    if (ip[0] == 255 && ip[1] == 255 && ip[2] == 255 && ip[3] == 255) {
        return 0;
    }
    return 1;
}

/* The 57-byte announce of the discovery socket (port 6995). */
static const char *announce_why(const uint8_t *p, int len)
{
    int i;
    if (len != ANNOUNCE_LEN) {
        return "6995-size";
    }
    if (p[0] != 0x02 || p[1] != 0x00) {
        return "6995-family"; /* AF_INET as a little-endian u16 at the start of the sockaddr_in */
    }
    if (u16be(p + 2) == 0) {
        return "6995-port";
    }
    if (!unicast(p + 4)) {
        return "6995-ip";
    }
    if (p[17] > ANNOUNCE_PLAYERS) {
        return "6995-players"; /* "N slots available": at most the game's 8 player slots */
    }
    if (p[18] > ANNOUNCE_STATE_MAX) {
        return "6995-state";
    }
    /* The host name is a C string at +37 in the 57-byte record that 0x0042E200 copies whole and the
     * lobby list shows. It must be non-empty, printable (no control characters) and terminated
     * inside the record, or every reader runs on into the next lobby record. */
    for (i = ANNOUNCE_NAME; i < len; i++) {
        if (p[i] == 0) {
            return i == ANNOUNCE_NAME ? "6995-name" : NULL;
        }
        if (p[i] < 0x20u || p[i] == 0x7fu) {
            return "6995-name";
        }
    }
    return "6995-name"; /* no terminator inside the 57 bytes */
}

/* The 19-byte join request of port 6996 (a sockaddr_in plus 3 zero bytes). */
static const char *join_why(const uint8_t *p, int len)
{
    int i;
    if (len != JOIN_LEN) {
        return "6996-size";
    }
    if (p[0] != 0x02 || p[1] != 0x00) {
        return "6996-family";
    }
    if (u16be(p + 2) == 0) {
        return "6996-port";
    }
    if (!unicast(p + 4)) {
        return "6996-ip";
    }
    for (i = 8; i < JOIN_LEN; i++) {
        if (p[i] != 0) {
            return "6996-padding"; /* sin_zero and the three trailing bytes are zero in the form */
        }
    }
    return NULL;
}

/* One connected-stream datagram (the game's own reliable-stream protocol). */
static const char *stream_why(const uint8_t *p, int len)
{
    if (len < 1 || len > STREAM_MAX) {
        return "stream-size";
    }
    switch (p[0]) {
    case 1: /* handshake, 0x478C20: a C string at +3 */
        if (len != 76) {
            return "1-len";
        }
        if (p[3] == 0) {
            return "1-string";
        }
        {
            int i;
            for (i = 4; i < len && p[i] != 0; i++) {
            }
            if (i == len) {
                return "1-string";
            }
        }
        return NULL;
    case 4: /* first data frame, 0x476170: stream size at +3, 63 data bytes at +11 */
        if (len != 76) {
            return "4-len";
        }
        {
            uint32_t size = u32le(p + 3);
            if (size == 0 || size > STREAM_RING_MAX) {
                return "4-size"; /* the per-player reassembly ring is 0x2000 bytes (0x00476750) */
            }
        }
        return NULL;
    case 5: /* data frame: 71 bytes at +3 */
        return len == 76 ? NULL : "5-len";
    case 6: /* ack / control */
        return len == 6 ? NULL : "6-len";
    case 9: /* three-sequence data frame: 213 bytes at +3 */
        return len == 218 ? NULL : "9-len";
    case 10: /* racer-state batch: p[1] bitmask, 24-byte records at +2 */
        if (len != 76) {
            return "10-len";
        }
        {
            unsigned m = p[1], n = 0;
            while (m) {
                n += m & 1u;
                m >>= 1;
            }
            if (n > STREAM_TYPE10_MAX) {
                return "10-count"; /* 2 + 24*n > 76: the rest of the mask would read stale bytes */
            }
        }
        return NULL;
    default:
        return "stream-type";
    }
}

const char *rr_net_packet_why(uint16_t local_port, const uint8_t *p, int len)
{
    if (!p || len <= 0) {
        return "null";
    }
    if (local_port == ANNOUNCE_PORT) {
        return announce_why(p, len);
    }
    if (local_port == JOIN_PORT) {
        return join_why(p, len);
    }
    return stream_why(p, len);
}

int rr_net_packet_ok(uint16_t local_port, const uint8_t *p, int len)
{
    return rr_net_packet_why(local_port, p, len) == NULL;
}
