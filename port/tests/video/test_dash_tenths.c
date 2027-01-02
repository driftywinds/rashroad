/* The race dashboard's distance in tenths (0x45D290 stores it in the byte 0x5CD3FD, 0x45D6D0 shows it).
 * Pure: port/hle/dash_tenths.h. Checks: positions from 0 to 60 km and 60 miles in small steps: the shown value
 * never goes down, equals the game's formula, and for values up to 255 equals the byte the game shows today;
 * beyond 255 the byte wraps (the original's bug) and the shown value keeps counting. The two IMUL/SAR pairs are
 * checked against truncating division for the whole range the bike position can give. */
#include "dash_tenths.h"
#include <stdio.h>

static int g_checks, g_failed;
static void check(int ok, const char *what)
{
    g_checks++;
    if (!ok) {
        g_failed++;
        printf("FAIL: %s\n", what);
    }
}

/* The game's display today: the value cut to its low byte, read zero-extended (MOVZX EDX, byte [0x5CD3FD]). */
static int32_t game_byte(int32_t full)
{
    return (int32_t)(uint8_t)(uint32_t)full;
}

static void test_km(void)
{
    int32_t pos, prev = -1;
    for (pos = 400 << 5; pos <= (6000 * 165 + 400 + 1) << 5; pos += 5) { /* 0 to 60 km in small steps */
        int32_t full = rr_dash_tenths(pos, 0);
        int32_t shown = rr_dash_shown(full, game_byte(full));
        if (full < 0) {
            continue;
        }
        check(full == ((pos >> 5) - 400) / 165, "km: the game's own formula");
        check(shown == full, "km: the shown value is the full value");
        check(shown >= prev, "km: the shown value never goes down");
        if (full <= 255) {
            check(shown == game_byte(full) && full == game_byte(full), "km: up to 255 as the game shows it today");
        }
        prev = shown;
    }
    check(prev == 6000, "km: the loop went up to 60.0 km");
    check(rr_dash_shown(rr_dash_tenths((256 * 165 + 400) << 5, 0), game_byte(256)) == 256,
          "km: 25.6 is no longer 00.6");
    check(game_byte(256) == 0, "km: the original's byte holds 0 at 25.6");
}

static void test_miles(void)
{
    int32_t pos, prev = -1;
    for (pos = 50 << 8; pos <= (600 * 33 + 50 + 1) << 8; pos += 7) { /* 0 to 60 miles in small steps */
        int32_t full = rr_dash_tenths(pos, 1);
        int32_t shown = rr_dash_shown(full, game_byte(full));
        if (full < 0) {
            continue;
        }
        check(full == ((pos >> 8) - 50) / 33, "miles: the game's own formula");
        check(shown == full, "miles: the shown value is the full value");
        check(shown >= prev, "miles: the shown value never goes down");
        if (full <= 255) {
            check(shown == game_byte(full) && full == game_byte(full), "miles: up to 255 as the game shows it today");
        }
        prev = shown;
    }
    check(prev == 600, "miles: the loop went up to 60.0 miles");
}

/* The game divides with IMUL 0x634C0635 / SAR EDX,6 (km: /165) and IMUL 0x3E0F83E1 / SAR EDX,3 (miles: /33),
 * then adds 1 for a negative quotient (SHR EAX,31; ADD EAX,EDX), which makes it truncate toward zero. */
static void test_magic(void)
{
    int32_t pos;
    for (pos = (-2147483647 - 1) + 31; pos < 2147483647 - 31; pos += 31) {
        int32_t x = (pos >> 5) - 400;
        int64_t q = ((int64_t)x * 0x634c0635LL) >> 38;
        if (x < 0) {
            q++;
        }
        check(q == x / 165, "km: imul 0x634C0635 / sar 6 is truncating division by 165");
        x = (pos >> 8) - 50;
        q = ((int64_t)x * 0x3e0f83e1LL) >> 35;
        if (x < 0) {
            q++;
        }
        check(q == x / 33, "miles: imul 0x3E0F83E1 / sar 3 is truncating division by 33");
    }
}

int main(void)
{
    test_km();
    test_miles();
    test_magic();
    printf("test_dash_tenths: %d checks, %d failures\n", g_checks, g_failed);
    return g_failed ? 1 : 0;
}
