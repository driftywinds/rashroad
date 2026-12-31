/* hle/net_fall.c without the game: which records are taken, for which rider, and what is sent again. */
#include "../../hle/api.h"
#include "../../hle/net_fall.h"
#include "../../platform/os.h"
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

uint8_t *g_mem;
static int checks, failures;
#define CHECK(c) do { checks++; if (!(c)) { failures++; fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); } } while (0)

#define PACKET 0x700000u
#define STACK 0x700800u

/* what the game would have read: the used places and the rider pointer, call by call */
static struct { uint8_t mask; uint32_t rider; } calls[8];
static int ncalls;

uint64_t os_mono_ns(void) { return 0; }
void hle_log(const char *fmt, ...) { (void)fmt; }
uint32_t guest_call(Cpu *c, uint32_t addr, int argc, const uint32_t *argv)
{
    (void)argc, (void)argv;
    c->gpr[4] -= 4u;
    rr_net_fall_call(c, 0x450170u); /* the hook comes again from inside */
    CHECK(addr == 0x40507eu);
    calls[ncalls].mask = g_mem[c->gpr[2] + 1];
    calls[ncalls++].rider = rd32(c->gpr[4] - 0x1cu);
    c->gpr[4] += 4u;
    return 0;
}

static void put(uint8_t *p, int place, int kind, int rider, uint32_t when)
{
    uint8_t *r = p + 2 + 24 * place;
    p[0] = 10;
    p[1] |= (uint8_t)(1 << place);
    memset(r, 0, 24);
    r[0] = (uint8_t)(kind << 4 | rider);
    memcpy(r + 1, &when, 4);
}

static void receive(Cpu *c)
{
    ncalls = 0;
    c->gpr[2] = PACKET;
    c->gpr[4] = STACK;
    wr32(STACK - 0x1cu, 0xdeadbeefu);
    rr_net_fall_call(c, 0x450170u);
    calls[ncalls].mask = g_mem[PACKET + 1];
    calls[ncalls++].rider = rd32(STACK - 0x1cu);
}

static void test_new(void)
{
    RrRiderNews n;
    memset(&n, 0, sizeof n);
    CHECK(rr_fall_is_new(&n, 3, 100));
    CHECK(!rr_fall_is_new(&n, 3, 100)); /* the copy */
    CHECK(rr_fall_is_new(&n, 4, 400));
    CHECK(!rr_fall_is_new(&n, 4, 400));
    CHECK(!rr_fall_is_new(&n, 3, 100)); /* the copy after getting back on */
    CHECK(rr_fall_is_new(&n, 3, 900));
    CHECK(!rr_fall_is_new(&n, 4, 400)); /* late */
    CHECK(rr_fall_is_new(&n, 5, 900) && rr_fall_is_new(&n, 5, 900) && !rr_fall_is_new(&n, 5, 899));
    CHECK(rr_fall_is_new(&n, 1, 1));
}

static void test_read(Cpu *c)
{
    uint8_t *p = g_mem + PACKET;
    const uint32_t a = 0x701000u, b = 0x702000u;
    g_mem[0x5c5609u] = 1;
    wr32(0x58f1d8u, 4);
    wr32(0x61af40u, 0x703000u); /* the own rider, number 0 */
    wr32(0x61af44u, a);
    wr32(0x61af48u, b);
    g_mem[a + 0x328] = 1;
    g_mem[b + 0x328] = 2;
    rr_net_fall_call(c, 0x453ea0u);

    memset(p, 0, 76);
    put(p, 0, 3, 1, 500);
    put(p, 2, 1, 1, 500);
    receive(c);
    CHECK(ncalls == 1 && calls[0].mask == 5 && calls[0].rider == a);
    receive(c); /* sent again: the fall is left out, the rest is not */
    CHECK(ncalls == 1 && calls[0].mask == 4);

    memset(p, 0, 76);
    put(p, 0, 5, 1, 510);
    put(p, 1, 5, 2, 510);
    put(p, 2, 4, 2, 510);
    receive(c); /* two riders: two parts */
    CHECK(ncalls == 2 && calls[0].mask == 1 && calls[0].rider == a && calls[1].mask == 6 && calls[1].rider == b);

    memset(p, 0, 76);
    put(p, 0, 11, 2, 520);
    put(p, 1, 5, 2, 520);
    receive(c); /* kind 11 writes over the pointer */
    CHECK(ncalls == 2 && calls[0].mask == 1 && calls[1].mask == 2 && calls[1].rider == b);

    memset(p, 0, 76);
    put(p, 0, 3, 0, 530); /* the own rider, sent back */
    receive(c);
    CHECK(ncalls == 1 && calls[0].rider == 0);

    memset(p, 0, 76);
    put(p, 2, 3, 1, 9000); /* would end behind the datagram */
    receive(c);
    CHECK(ncalls == 1 && calls[0].mask == 0);

    /* a punch not seen yet stays for a moment */
    g_mem[0x614900u + 24 + 5] = 0x20;
    g_mem[0x614900u + 24 + 9] = 1;
    memset(p, 0, 76);
    put(p, 0, 14, 1, 600);
    p[7] = 0x20;
    receive(c);
    memset(p, 0, 76);
    put(p, 0, 14, 1, 602);
    receive(c);
    CHECK(p[7] == 0x20);
    memset(p, 0, 76);
    put(p, 0, 14, 1, 640);
    receive(c);
    CHECK(p[7] == 0);
}

static void test_again(void)
{
    uint8_t d[76], out[76];
    memset(d, 0, sizeof d);
    put(d, 0, 1, 1, 7);
    put(d, 1, 3, 1, 7);
    d[2 + 24 * 2 + 5] = 0x77; /* the second half of the fall */
    rr_net_fall_sent(2, d, 76, 1000);
    CHECK(!rr_net_fall_due(2, 1050, out));
    CHECK(!rr_net_fall_due(3, 1060, out));
    CHECK(rr_net_fall_due(2, 1060, out));
    CHECK(out[0] == 10 && out[1] == 1 && out[2] == 0x31 && out[2 + 24 + 5] == 0x77 && out[50] == 0);
    CHECK(!rr_net_fall_due(2, 1100, out));
    CHECK(rr_net_fall_due(2, 1210, out));
    CHECK(!rr_net_fall_due(2, 1500, out));
    d[1] = 1; /* nothing that has to arrive */
    rr_net_fall_sent(2, d, 76, 2000);
    CHECK(!rr_net_fall_due(2, 2100, out));
}

int main(void)
{
    static Cpu c;
    g_mem = calloc(1, 0x800000u);
    if (!g_mem) {
        return 2;
    }
    test_new();
    test_read(&c);
    test_again();
    printf("test_net_fall: %d checks, %d failures\n", checks, failures);
    return failures != 0;
}
