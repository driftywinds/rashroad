/* Falls, getting back on the bike and health of the other riders.
 *
 * Each copy of the game simulates its own rider and tells the others with a race datagram (type 10): a byte with
 * a bit for each used place, then three places of 24 bytes. A record begins with kind << 4 | rider and the game
 * time (60 a second). Kind 3 is a fall (two places, the bit of the first one only), kind 4 getting back on the
 * bike, kind 5 health and the bike's condition, kind 14 the keys, which carry the punches and kicks.
 *
 * 0x450170 reads them. For kinds 3, 4 and 5 it goes by a pointer to the rider in [ebp-0x18], and never sets it:
 * the only instruction that writes this place (0x4509b8) belongs to kind 11 and stores something else. What is
 * left on the stack decides whether a fall is taken, so a rider who fell stood still on the other screens, never
 * got thrown off there, and the health of others did not change. The function that finds the rider, 0x44fdf0, is
 * there. Here its answer is put where 0x450170 looks for it. A datagram with several such records is read in
 * parts, as each may need another rider.
 *
 * These records are also sent only once, and a datagram may get lost on the way. They are sent again shortly
 * after, twice; the game time tells the copies apart. */
#include "api.h"
#include "net_fall.h"
#include "../platform/os.h"
#include <string.h>

#define FN_READ_RACE 0x00450170u
#define FN_READ_RACE_THUNK 0x0040507eu
#define FN_RACE_BEGINS 0x00453ea0u
#define G_RACE_NET_ON 0x005c5609u
#define G_RIDERS 0x0061af40u      /* pointers; the first is the own rider */
#define G_RIDER_COUNT 0x0058f1d8u /* and one more */
#define G_COP 0x005a69f0u
#define G_KEYS(i) (0x00614900u + 24u * (i)) /* +5 the keys, +9 not read yet */
#define RIDER_INDEX 0x328u
#define COP_INDEX 15u
#define ACTION_KEYS 0xe0u /* punch, kick, backhand */
#define ACTION_TICKS 12   /* how long one waits to be seen: 0.2 s */
#define LATE_TICKS 3000

enum { FALL = 3, BACK = 4, HEALTH = 5, NOTHING_IN_COMMON = 11, KEYS = 14 };

static uint32_t le32(const uint8_t *p)
{
    return (uint32_t)p[0] | (uint32_t)p[1] << 8 | (uint32_t)p[2] << 16 | (uint32_t)p[3] << 24;
}

static int is_news(int kind)
{
    return kind == FALL || kind == BACK || kind == HEALTH;
}

/* when is not later than last. A much earlier time is another clock (another copy took the rider over). */
static int not_after(uint32_t when, uint32_t last)
{
    int32_t d = (int32_t)(last - when);
    return d >= 0 && d < LATE_TICKS;
}

int rr_fall_is_new(RrRiderNews *n, int kind, uint32_t when)
{
    switch (kind) {
    case FALL:
        if (((n->known & 1) && not_after(when, n->fall)) || ((n->known & 2) && when != n->back && not_after(when, n->back))) {
            return 0;
        }
        n->fall = when;
        n->known |= 1;
        return 1;
    case BACK:
        if (((n->known & 2) && not_after(when, n->back)) || ((n->known & 1) && when != n->fall && not_after(when, n->fall))) {
            return 0;
        }
        n->back = when;
        n->known |= 2;
        return 1;
    case HEALTH: /* may change twice within one tick */
        if ((n->known & 4) && when != n->health && not_after(when, n->health)) {
            return 0;
        }
        n->health = when;
        n->known |= 4;
        return 1;
    default:
        return 1;
    }
}

int rr_fall_extract(const uint8_t in[RR_RACE_LEN], uint8_t out[RR_RACE_LEN])
{
    int i, n = 0;
    if (in[0] != 10) {
        return 0;
    }
    memset(out, 0, RR_RACE_LEN);
    out[0] = 10;
    for (i = 0; i < 3; i++) {
        const uint8_t *r = in + 2 + 24 * i;
        int kind = r[0] >> 4, places = kind == FALL ? 2 : 1;
        if (!(in[1] & (1 << i)) || !is_news(kind) || i + places > 3) {
            continue;
        }
        memcpy(out + 2 + 24 * n, r, 24u * (unsigned)places);
        out[1] |= (uint8_t)(1 << n);
        n += places;
        i += places - 1;
    }
    return n > 0;
}

/* ---- sending again ---- */

uint32_t rr_net_fall_now(void)
{
    return (uint32_t)(os_mono_ns() / 1000000u);
}

#define KEPT 32
typedef struct {
    int used, sock, left;
    uint32_t due;
    uint8_t data[RR_RACE_LEN];
} Kept;
static Kept g_kept[KEPT];
static int g_kept_next;

void rr_net_fall_sent(int sock, const uint8_t *data, int len, uint32_t now_ms)
{
    Kept *k = &g_kept[g_kept_next];
    if (len != RR_RACE_LEN || !rr_fall_extract(data, k->data)) {
        return;
    }
    k->used = 1;
    k->sock = sock;
    k->left = 2;
    k->due = now_ms + 60u;
    g_kept_next = (g_kept_next + 1) % KEPT;
}

int rr_net_fall_due(int sock, uint32_t now_ms, uint8_t out[RR_RACE_LEN])
{
    int i;
    for (i = 0; i < KEPT; i++) {
        Kept *k = &g_kept[i];
        if (!k->used || k->sock != sock || (int32_t)(now_ms - k->due) < 0) {
            continue;
        }
        if (now_ms - k->due > 2000u) {
            k->used = 0; /* from another race */
            continue;
        }
        memcpy(out, k->data, RR_RACE_LEN);
        k->due = now_ms + 150u;
        k->used = --k->left > 0;
        return 1;
    }
    return 0;
}

/* ---- reading ---- */

static RrRiderNews g_news[16];
static uint32_t g_action_at[16];
static int g_inside;

/* What 0x44fdf0 answers. */
static uint32_t find_rider(uint32_t index)
{
    uint32_t i, r, n = rd32(G_RIDER_COUNT);
    if (!g_mem[G_RACE_NET_ON]) {
        return 0;
    }
    for (i = 1; i + 1 < n && i < 16u; i++) {
        r = rd32(G_RIDERS + 4u * i);
        if (r && g_mem[r + RIDER_INDEX] == index) {
            return r;
        }
    }
    return index == COP_INDEX ? rd32(G_COP) : 0;
}

/* The keys are kept until the next picture is worked out. When two datagrams come before that, a short punch in
 * the first one is not seen. */
static void keep_action(uint8_t *r, uint32_t index)
{
    uint32_t old = G_KEYS(index), when = le32(r + 1);
    unsigned mine = r[5] & ACTION_KEYS, waiting = g_mem[old + 9] ? g_mem[old + 5] & ACTION_KEYS : 0u;
    if (mine) {
        g_action_at[index] = when;
    } else if (waiting && when - g_action_at[index] <= ACTION_TICKS) {
        r[5] |= (uint8_t)waiting;
    }
}

static void read_race(Cpu *c)
{
    uint32_t at = c->gpr[2], place = c->gpr[4] - 0x1cu; /* [ebp-0x18], the return address being at esp */
    uint8_t *p = g_mem + at;
    uint8_t part[3] = {0, 0, 0};
    uint32_t rider[3] = {0, 0, 0};
    int i, n = 0, open = 0, set = 0; /* open: part[n] has records, set: its rider is known */

    if (g_inside) {
        return;
    }
    for (i = 0; i < 3; i++) {
        uint8_t *r = p + 2 + 24 * i;
        int kind = r[0] >> 4, index = r[0] & 15;
        if (!(p[1] & (1 << i))) {
            continue;
        }
        if (kind == KEYS) {
            keep_action(r, (uint32_t)index);
        }
        if (is_news(kind)) {
            uint32_t who;
            if (kind == FALL && i == 2) {
                continue; /* would end behind the datagram */
            }
            if (!rr_fall_is_new(&g_news[index], kind, le32(r + 1))) {
                continue;
            }
            who = find_rider((uint32_t)index);
            if (kind != HEALTH) {
                hle_log("net: rider %d %s at %u%s", index, kind == FALL ? "falls" : "is back on the bike",
                        (unsigned)le32(r + 1), who ? "" : " (not in this race)");
            }
            if (set && rider[n] != who) {
                n++;
                open = 0;
            }
            rider[n] = who;
            set = 1;
        }
        part[n] |= (uint8_t)(1 << i);
        open = 1;
        if (kind == NOTHING_IN_COMMON && i < 2) {
            n++; /* overwrites the pointer */
            open = 0;
            set = 0;
        }
    }
    if (!open && n > 0) {
        n--;
    }
    for (i = 0; i < n; i++) {
        p[1] = part[i];
        wr32(place - 4u, rider[i]); /* guest_call puts its return address below esp */
        g_inside = 1;
        guest_call(c, FN_READ_RACE_THUNK, 0, NULL);
        g_inside = 0;
    }
    p[1] = part[n];
    wr32(place, rider[n]);
}

void rr_net_fall_call(Cpu *c, uint32_t target)
{
    if (target == FN_READ_RACE) {
        read_race(c);
    } else if (target == FN_RACE_BEGINS) {
        memset(g_news, 0, sizeof g_news);
        memset(g_action_at, 0, sizeof g_action_at);
    }
}
