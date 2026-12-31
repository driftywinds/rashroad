/* Unit tests and recorded-traffic regression for the malformed-datagram filter (hle/net_filter.c).
 * Host-side only: no sockets, no guest memory. filter_samples.txt holds received datagrams from the
 * RR_LOG_NET=1 game logs (see the header of that file). */
#include "../../hle/net_filter.h"
#include <stdio.h>
#include <string.h>
#include <stdint.h>

static int checks, failures;
#define CHECK(c) do { checks++; if (!(c)) { failures++; fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); } } while (0)

static int hexval(int c)
{
    return c >= '0' && c <= '9' ? c - '0' : c >= 'a' && c <= 'f' ? c - 'a' + 10 : c >= 'A' && c <= 'F' ? c - 'A' + 10 : -1;
}

/* Builds a datagram of len bytes: the hex prefix, then zeros. Returns the number of bytes written or -1. */
static int packet(uint8_t *buf, int cap, int len, const char *hex)
{
    int n = 0, got = 0;
    if (len < 0 || len > cap) {
        return -1;
    }
    memset(buf, 0, (size_t)len);
    while (hex[0] && hex[1] && n < 2 * len) {
        int a = hexval(hex[0]), b = hexval(hex[1]);
        if (a < 0 || b < 0) {
            return -1;
        }
        buf[n++] = (uint8_t)(a << 4 | b);
        hex += 2;
        got += 2;
    }
    if (got > 2 * len) {
        return -1;
    }
    return n;
}

static void test_announce(void)
{
    uint8_t b[80];
    /* a real announce of Alice (57 bytes; the log shows its first 48) */
    static const char *hex = "0200fe620a4d00020000000000000000000700000000000000000000000000000000000000416c696365000030e27220";
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    CHECK(rr_net_packet_ok(6995, b, 57));
    CHECK(rr_net_packet_why(6995, b, 57) == NULL);
    /* the 2-byte "RR" that crashed the game, and any other length: the consumer reads 57 bytes whatever
     * arrives (0x0042E200 + 0x00403C6A) */
    b[0] = 'R'; b[1] = 'R';
    CHECK(!rr_net_packet_ok(6995, b, 2));
    CHECK(strcmp(rr_net_packet_why(6995, b, 2), "6995-size") == 0);
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    CHECK(!rr_net_packet_ok(6995, b, 56));
    CHECK(!rr_net_packet_ok(6995, b, 58));
    CHECK(!rr_net_packet_ok(6995, b, 76));
    CHECK(!rr_net_packet_ok(6996, b, 57)); /* an announce is not a join */
    CHECK(!rr_net_packet_ok(40000, b, 57)); /* nor a stream frame (type 2 is unknown there) */
    /* family, port, address */
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    b[1] = 1;
    CHECK(!rr_net_packet_ok(6995, b, 57));
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    b[2] = 0; b[3] = 0;
    CHECK(!rr_net_packet_ok(6995, b, 57));
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    b[4] = 0; b[5] = 0; b[6] = 0; b[7] = 0;
    CHECK(!rr_net_packet_ok(6995, b, 57));
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    b[4] = 224;
    CHECK(!rr_net_packet_ok(6995, b, 57)); /* multicast cannot be a host */
    /* slots available at +17: the game has 8 player slots */
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    CHECK(b[17] == 7);
    b[17] = 8;
    CHECK(rr_net_packet_ok(6995, b, 57));
    b[17] = 0;
    CHECK(rr_net_packet_ok(6995, b, 57));
    b[17] = 9;
    CHECK(!rr_net_packet_ok(6995, b, 57));
    /* state at +18: 3 is the consumer's "do not list" value (0x0042E2A3) */
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    b[18] = 3;
    CHECK(rr_net_packet_ok(6995, b, 57));
    b[18] = 4;
    CHECK(!rr_net_packet_ok(6995, b, 57));
    /* the host name at +37 is a C string inside the 57-byte record */
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    b[37] = 0;
    CHECK(!rr_net_packet_ok(6995, b, 57));
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    memset(b + 37, 'A', 57 - 37); /* no terminator inside the record */
    CHECK(!rr_net_packet_ok(6995, b, 57));
    CHECK(!rr_net_packet_ok(6995, b, 58));
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    b[40] = 0x07; /* a control character in the name */
    CHECK(!rr_net_packet_ok(6995, b, 57));
    CHECK(packet(b, sizeof b, 57, hex) == 48);
    strcpy((char *)b + 37, "Bob"); /* a shorter name is fine */
    CHECK(rr_net_packet_ok(6995, b, 57));
    CHECK(!rr_net_packet_ok(6995, NULL, 57));
    CHECK(!rr_net_packet_ok(6995, b, 0));
}

static void test_join(void)
{
    uint8_t b[40];
    static const char *hex = "0200fdd00a4d00030000000000000000000000"; /* Bob's join to 6996: 19 bytes */
    CHECK(packet(b, sizeof b, 19, hex) == 19);
    CHECK(rr_net_packet_ok(6996, b, 19));
    CHECK(!rr_net_packet_ok(6996, b, 18));
    CHECK(!rr_net_packet_ok(6996, b, 20));
    CHECK(!rr_net_packet_ok(6995, b, 19));
    CHECK(!rr_net_packet_ok(40000, b, 19)); /* type 2 is not a stream frame */
    CHECK(packet(b, sizeof b, 19, hex) == 19);
    b[1] = 4;
    CHECK(!rr_net_packet_ok(6996, b, 19));
    CHECK(packet(b, sizeof b, 19, hex) == 19);
    b[2] = 0; b[3] = 0;
    CHECK(!rr_net_packet_ok(6996, b, 19));
    CHECK(packet(b, sizeof b, 19, hex) == 19);
    b[4] = 0;
    CHECK(!rr_net_packet_ok(6996, b, 19));
    CHECK(packet(b, sizeof b, 19, hex) == 19);
    b[10] = 1; /* sin_zero is zero in the join form */
    CHECK(!rr_net_packet_ok(6996, b, 19));
    CHECK(packet(b, sizeof b, 19, hex) == 19);
    b[18] = 1;
    CHECK(!rr_net_packet_ok(6996, b, 19));
}

static void test_stream(void)
{
    uint8_t b[300];
    /* type 1 handshake (76 bytes): the C string at +3, "SIDLE Copyright ..." (RIDDLE in reply) */
    static const char *t1 = "0100005349444c4520436f70797269676874202863292031393936206279205061707972757320442e472c20496e6300";
    CHECK(packet(b, sizeof b, 76, t1) == 48);
    CHECK(rr_net_packet_ok(40000, b, 76));
    CHECK(!rr_net_packet_ok(40000, b, 75));
    CHECK(!rr_net_packet_ok(40000, b, 77));
    memset(b, 'A', 76); /* no terminator */
    b[0] = 1;
    CHECK(!rr_net_packet_ok(40000, b, 76));
    memset(b, 0, 76);
    b[0] = 1;
    b[3] = 0;
    CHECK(!rr_net_packet_ok(40000, b, 76)); /* empty handshake string */
    /* type 4 first frame: size at +3 (19 in the log sample) */
    memset(b, 0, sizeof b);
    b[0] = 4;
    b[3] = 19;
    CHECK(rr_net_packet_ok(40000, b, 76));
    b[3] = 0;
    CHECK(!rr_net_packet_ok(40000, b, 76));
    b[3] = 0; b[4] = 0x20; b[5] = 1; /* 0x12000 = 73728 > 0x2000: larger than the reassembly ring */
    CHECK(!rr_net_packet_ok(40000, b, 76));
    b[3] = 0; b[4] = 0x20; b[5] = 0; /* 0x2000 exactly */
    CHECK(rr_net_packet_ok(40000, b, 76));
    CHECK(!rr_net_packet_ok(40000, b, 74)); /* not the type-4 length */
    /* type 5 (71 bytes at +3) and type 9 (213 bytes at +3) */
    memset(b, 0, sizeof b);
    b[0] = 3;
    CHECK(!rr_net_packet_ok(40000, b, 76)); /* unknown type: 3 is not in the dispatch table */
    b[0] = 5;
    CHECK(rr_net_packet_ok(40000, b, 76));
    CHECK(!rr_net_packet_ok(40000, b, 75));
    b[0] = 9;
    CHECK(rr_net_packet_ok(40000, b, 218));
    CHECK(!rr_net_packet_ok(40000, b, 217));
    CHECK(!rr_net_packet_ok(40000, b, 219));
    /* type 6 ack/control: exactly 6 */
    memset(b, 0, sizeof b);
    b[0] = 6;
    CHECK(rr_net_packet_ok(40000, b, 6));
    CHECK(!rr_net_packet_ok(40000, b, 5));
    CHECK(!rr_net_packet_ok(40000, b, 7));
    CHECK(!rr_net_packet_ok(40000, b, 76));
    /* type 10: p[1] bitmask, 24-byte records from +2; 3 records fill the 76-byte frame, 4 do not */
    memset(b, 0, sizeof b);
    b[0] = 10;
    b[1] = 0x07;
    CHECK(rr_net_packet_ok(40000, b, 76));
    b[1] = 0x0F;
    CHECK(!rr_net_packet_ok(40000, b, 76));
    b[1] = 0xFF;
    CHECK(!rr_net_packet_ok(40000, b, 76));
    b[1] = 0x00;
    CHECK(rr_net_packet_ok(40000, b, 76));
    CHECK(!rr_net_packet_ok(40000, b, 75));
    /* lengths the receive loop cannot take: empty, 256 (error path 0x004014BF), and 0xff+1 */
    CHECK(!rr_net_packet_ok(40000, b, 0));
    CHECK(!rr_net_packet_ok(40000, b, 256));
    CHECK(!rr_net_packet_ok(40000, b, 300));
    CHECK(!rr_net_packet_ok(40000, NULL, 76));
    /* the discovery/join ports are not stream ports */
    b[0] = 1;
    CHECK(!rr_net_packet_ok(6995, b, 76));
    CHECK(!rr_net_packet_ok(6996, b, 76));
}

static void test_samples(const char *path)
{
    static uint8_t b[300];
    char line[1024];
    FILE *f = fopen(path, "r");
    int total = 0, bad = 0;
    if (!f) {
        fprintf(stderr, "missing %s\n", path);
        failures++;
        return;
    }
    while (fgets(line, sizeof line, f)) {
        int port = 0, len = 0;
        char hex[700];
        if (line[0] == '#' || line[0] == '\n' || line[0] == '\r') {
            continue;
        }
        hex[0] = 0;
        if (sscanf(line, "%d %d %699s", &port, &len, hex) != 3) {
            continue;
        }
        if (packet(b, sizeof b, len, hex) < 0) {
            fprintf(stderr, "bad sample line: %s", line);
            failures++;
            continue;
        }
        total++;
        if (!rr_net_packet_ok((uint16_t)port, b, len)) {
            bad++;
            if (bad <= 5) {
                fprintf(stderr, "recorded packet rejected: port %d len %d: %s", port, len, line);
            }
        }
    }
    fclose(f);
    printf("net_filter samples: %d recorded packets, %d rejected\n", total, bad);
    checks++;
    if (bad || total < 100) {
        failures++;
        fprintf(stderr, "FAIL samples: %d rejected of %d\n", bad, total);
    }
}

int main(int argc, char **argv)
{
    test_announce();
    test_join();
    test_stream();
    test_samples(argc > 1 ? argv[1] : "filter_samples.txt");
    printf("test_net_filter: %d checks, %d failures\n", checks, failures);
    return failures ? 1 : 0;
}
