/* The host picks the race, everybody else follows.
 *
 * In the game every player votes on the Bulletin Board: the race with the most votes is taken, a tie is decided
 * by chance, and nothing starts before everybody has voted. With more than two players that takes an agreement
 * by hand each time. Here the host's vote is the one that counts:
 *   - a joined player's copy votes for the host's race by itself, as soon as that player could vote;
 *   - a joined player's own pick is taken back before it is sent (0x442010 sends vote and character);
 *   - the host sets all votes to its own before they are counted (0x442350), which also covers players with an
 *     older version of the port, who still vote by hand.
 * The rest is the game's own way of starting: nobody is taken out of a page that is not ready for it.
 *
 * Votes: 0 = none, 1..5 = the race. */
#include "api.h"
#include "net_dialog.h"
#include "net_race.h"
#include "../platform/video.h"

#define G_IS_HOST 0x0061805au
#define G_IS_JOINED 0x00618059u
#define G_NET_KIND 0x005959e4u /* 0x184 serial, 0x185 TCP/IP, 0x186 IPX */
#define G_GAME_MODE 0x005cd4ccu /* 3 = Mano-a-Mano */
#define G_PAGE 0x005c4044u     /* the menu page shown */
#define G_OWN_INDEX 0x006041a0u
#define G_OWN_CHARACTER 0x006041a1u /* 0 = not chosen yet */
#define G_OWN_VOTE 0x006041a5u
#define G_VOTE(i) (0x005c51bdu + 32u * (i)) /* the players' votes; 0 = the host */
#define G_HERE(i) (0x005c51bfu + 32u * (i))
#define FN_SEND_PLAYER 0x00442010u /* ecx = to whom (0 = the host, or from the host all), edx = whose */
#define FN_COUNT_VOTES 0x00442350u
#define PAGE_LOBBY 0x0bu
#define PAGE_BULLETIN 0x0cu
#define RACES 5u
#define PLAYERS 8u

static int tcp(void)
{
    return rd32(G_NET_KIND) == 0x185u && rd32(G_GAME_MODE) == 3u;
}

static unsigned host_vote(void)
{
    unsigned v = g_mem[G_VOTE(0)];
    return v <= RACES ? v : 0u;
}

void rr_net_race_call(uint32_t target)
{
    uint32_t i;
    if (target == FN_SEND_PLAYER && g_mem[G_IS_JOINED] && tcp() && g_mem[G_OWN_VOTE] != host_vote()) {
        g_mem[G_OWN_VOTE] = (uint8_t)host_vote();
        rr_net_hint(RR_HINT_HOST_PICKS);
    } else if (target == FN_COUNT_VOTES && g_mem[G_IS_HOST] && tcp() && host_vote()) {
        for (i = 1; i < PLAYERS; i++) {
            if (g_mem[G_HERE(i)]) {
                g_mem[G_VOTE(i)] = (uint8_t)host_vote();
            }
        }
        hle_log("net: the host's race %u starts", host_vote());
    }
}

void rr_net_race_follow(Cpu *c)
{
    static uint32_t last_page = ~0u;
    uint32_t page, me;
    if (!g_mem[G_IS_JOINED] || !tcp()) {
        return;
    }
    page = rd32(G_PAGE);
    if (page != last_page) {
        last_page = page;
        hle_log("net: menu page %u", (unsigned)page);
    }
    me = g_mem[G_OWN_INDEX];
    if (!host_vote() || g_mem[G_OWN_VOTE] == host_vote() || !g_mem[G_HERE(0)] || !g_mem[G_OWN_CHARACTER] || me == 0
        || me >= PLAYERS || (page != PAGE_LOBBY && page != PAGE_BULLETIN)) {
        return;
    }
    hle_log("net: following the host to race %u", host_vote());
    g_mem[G_OWN_VOTE] = (uint8_t)host_vote();
    c->gpr[1] = 0;
    c->gpr[2] = me;
    guest_call(c, FN_SEND_PLAYER, 0, NULL);
}
