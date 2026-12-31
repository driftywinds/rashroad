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
 * Votes: 0 = none, 1..5 = the race.
 *
 * Level, cars and bikers could only be chosen before hosting: the game asks for them in a row of small lists
 * behind the lobby's "Host", and turns that button off as soon as the game is open. Here the button stays on as
 * "Settings" while hosting and opens the same lists, without the one for the kind of network and without
 * opening the game a second time. The level goes to the others with the game's own message 3 (player, character,
 * vote, level, name: 24 bytes). Bikers and cars only went to a player who joins, so they take the last two bytes
 * of that message, which a name of up to RR_GAME_NAME_MAX bytes leaves free. */
#include "api.h"
#include "net_dialog.h"
#include "net_race.h"
#include "../platform/video.h"
#include <string.h>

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
#define FN_POPUP 0x0043a4e0u        /* opens a small list: ecx = lines, edx = the list */
#define FN_REFRESH 0x0043a630u      /* shows which buttons of the page can be used */
#define FN_SET_CARS 0x00442910u     /* ecx = the line picked, 1 or 2 */
#define FN_SET_BIKERS 0x004428f0u   /* the same, then opens the game */
#define FN_ASK_NETWORK 0x00440f10u
#define FN_ASK_BIKERS 0x00440e70u
#define FN_TELL_ALL 0x00441170u     /* ecx = whom not, edx = message, [esp+4] = its bytes, [esp+8] = length */
#define FN_MESSAGE 0x00441660u      /* ecx = message, edx = its bytes */
#define G_PICKED 0x005c51a0u        /* called with the line picked in a small list */
#define G_THEN 0x005c51a4u          /* called after that; 0 = nothing */
#define G_LEVEL 0x006041a2u
#define G_CARS 0x00603984u
#define G_BIKERS 0x00603988u        /* 0 = humans only */
#define G_HOST_BUTTON_ON 0x00595a10u
#define G_STRINGS 0x005cd49cu       /* -> table of the game's texts */
#define S_HOST 0x121u
#define S_HOST_HELP 0x127u
#define MSG_PLAYER 3u
#define MSG_PLAYER_LEN 0x18u
#define SETTINGS_MARK 0xa7u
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

static int hosting(void)
{
    return g_mem[G_IS_HOST] && tcp();
}

/* One of the game's texts, the port's own one while hosting. */
static void host_text(uint32_t id, const char *own, uint32_t *own_at, uint32_t *game_at)
{
    uint32_t t = rd32(G_STRINGS);
    size_t n = strlen(own) + 1;
    if (!t || !HLE_GUEST_OK(t, (id + 1u) * 4u)) {
        return;
    }
    t += id * 4u;
    if (!hosting()) {
        if (*own_at && rd32(t) == *own_at) {
            wr32(t, *game_at);
        }
        return;
    }
    if (!*own_at) {
        *own_at = hle_guest_alloc(n);
        if (!*own_at) {
            return;
        }
        memcpy(g_mem + *own_at, own, n);
    }
    if (rd32(t) != *own_at) {
        *game_at = rd32(t);
        wr32(t, *own_at);
    }
}

/* The lobby's "Host" is "Settings" while hosting. */
static void host_button(void)
{
    static uint32_t own[2], game[2];
    if (!rd32(G_STRINGS)) {
        return;
    }
    host_text(S_HOST, "Settings", &own[0], &game[0]);
    host_text(S_HOST_HELP, "Change the level, the cars and the other bikers. Everybody in your game gets them.", &own[1],
              &game[1]);
    if (hosting() && rd32(G_PAGE) == PAGE_LOBBY) {
        g_mem[G_HOST_BUTTON_ON] = 1;
    }
}

static int g_bikers_list; /* the list on the screen is the last one, for the bikers */

static void setting_picked(Cpu *c)
{
    uint32_t line = c->gpr[1];
    if (line != 1 && line != 2) {
        return;
    }
    wr32(g_bikers_list ? G_BIKERS : G_CARS, line - 1u);
    c->gpr[1] = 0; /* nothing left to do for the game */
    c->gpr[2] = 0;
    guest_call(c, FN_SEND_PLAYER, 0, NULL);
    hle_log("net: host sets level %u, bikers %u, cars %u", g_mem[G_LEVEL] + 1u, (unsigned)rd32(G_BIKERS), (unsigned)rd32(G_CARS));
    if (g_bikers_list) {
        rr_net_settings_hint(g_mem[G_LEVEL], rd32(G_BIKERS), rd32(G_CARS));
    }
}

/* The host's message to all, just before it goes out. */
static void add_settings(uint8_t *m)
{
    if (m[0] == 0 && memchr(m + 4, 0, RR_GAME_NAME_MAX + 1)) {
        m[22] = SETTINGS_MARK;
        m[23] = (uint8_t)(0x50u | (rd32(G_BIKERS) ? 2u : 0u) | (rd32(G_CARS) ? 1u : 0u));
    }
}

/* The host's message has come. The level is left to the game. */
static void take_settings(const uint8_t *m)
{
    unsigned bikers = rd32(G_BIKERS), cars = rd32(G_CARS);
    if (m[0] != 0 || m[3] >= 5) {
        return;
    }
    if (memchr(m + 4, 0, RR_GAME_NAME_MAX + 1) && m[22] == SETTINGS_MARK && (m[23] & 0xfcu) == 0x50u) {
        bikers = m[23] >> 1 & 1u;
        cars = m[23] & 1u;
    }
    if (m[3] == g_mem[G_LEVEL] && bikers == rd32(G_BIKERS) && cars == rd32(G_CARS)) {
        return;
    }
    wr32(G_BIKERS, bikers);
    wr32(G_CARS, cars);
    hle_log("net: the host has set level %u, bikers %u, cars %u", m[3] + 1u, bikers, cars);
    rr_net_settings_hint(m[3], bikers, cars);
}

static void settings_call(Cpu *c, uint32_t target)
{
    uint32_t at;
    switch (target) {
    case FN_REFRESH:
        host_button();
        break;
    case FN_POPUP:
        g_bikers_list = 0;
        if (!hosting()) {
            break;
        }
        if (rd32(G_PICKED) == FN_SET_CARS && rd32(G_THEN) == FN_ASK_NETWORK) {
            wr32(G_THEN, FN_ASK_BIKERS);
        } else if (rd32(G_PICKED) == FN_SET_BIKERS) {
            wr32(G_PICKED, FN_SET_CARS);
            wr32(G_THEN, 0);
            g_bikers_list = 1;
        }
        break;
    case FN_SET_CARS:
        if (hosting()) {
            setting_picked(c);
        }
        break;
    case FN_TELL_ALL:
        at = rd32(c->gpr[4] + 4u);
        if (hosting() && c->gpr[1] == 0 && c->gpr[2] == MSG_PLAYER && rd32(c->gpr[4] + 8u) == MSG_PLAYER_LEN) {
            add_settings(g_mem + at);
        }
        break;
    case FN_MESSAGE:
        if (g_mem[G_IS_JOINED] && tcp() && c->gpr[1] == MSG_PLAYER) {
            take_settings(g_mem + c->gpr[2]);
        }
        break;
    default:
        break;
    }
}

void rr_net_race_call(Cpu *c, uint32_t target)
{
    uint32_t i;
    settings_call(c, target);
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
