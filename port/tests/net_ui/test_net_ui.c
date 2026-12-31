/* Unit tests of the pure parts of the multiplayer dialog (hle/net_dialog.c, hle/net_dialog.h):
 * validation, the UTF-8 text fields, the settings value encoding, and the list of
 * games. Host-side only: no transport, no guest memory. */
#include "../../hle/net_dialog.h"
#include "../../platform/net.h"
#include <stdio.h>
#include <string.h>
#include <stdint.h>

static int checks, failures;
#define CHECK(c) do { checks++; if (!(c)) { failures++; fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); } } while (0)

static void test_utf8(void)
{
    CHECK(rr_netui_valid_utf8("abc", 3));
    CHECK(rr_netui_valid_utf8("", 0));
    CHECK(rr_netui_valid_utf8("\xc3\xa9", 2));             /* e acute */
    CHECK(rr_netui_valid_utf8("\xe2\x82\xac", 3));         /* euro sign */
    CHECK(rr_netui_valid_utf8("\xf0\x9f\x98\x80", 4));     /* U+1F600 */
    CHECK(!rr_netui_valid_utf8("\xc3", 1));                /* cut short */
    CHECK(!rr_netui_valid_utf8("\xc3\x28", 2));            /* bad continuation */
    CHECK(!rr_netui_valid_utf8("\xc0\xaf", 2));            /* overlong */
    CHECK(!rr_netui_valid_utf8("\xe0\x80\xaf", 3));        /* overlong 3 */
    CHECK(!rr_netui_valid_utf8("\xed\xa0\x80", 3));        /* surrogate */
    CHECK(!rr_netui_valid_utf8("\xf4\x90\x80\x80", 4));    /* above U+10FFFF */
    CHECK(!rr_netui_valid_utf8("\x80", 1));                /* stray continuation */
    CHECK(!rr_netui_valid_utf8("\xff", 1));
}

static void test_code(void)
{
    static const uint8_t random[RR_NET_CODE_LEN] = { 0, 30, 31, 255, 8, 100 };
    char code[RR_NET_CODE_LEN + 1] = "";
    const char *typed = "k7-q f2\nm9";
    CHECK((rr_netui_code_make(random, code), strcmp(code, "A9AHJH") == 0));
    for (code[0] = 0; *typed; typed++) {
        rr_netui_code_type(code, *typed);
    }
    CHECK(strcmp(code, "K7QF2M") == 0); /* what does not belong into it is skipped, nor more than six */
    CHECK(rr_netui_code_type(code, 0x08) && strcmp(code, "K7QF2") == 0);
    code[0] = 0;
    CHECK(!rr_netui_code_type(code, 0x08) && !rr_netui_code_type(code, 0xc3));
}

static void test_edit(void)
{
    char b[64];
    /* typing ASCII and multi-byte characters byte by byte, as SDL_EVENT_TEXT_INPUT delivers them */
    b[0] = 0;
    CHECK(rr_netui_type(b, 32, 'A'));
    CHECK(rr_netui_type(b, 32, 'l'));
    CHECK(rr_netui_type(b, 32, 0xc3));
    CHECK(strcmp(b, "Al\xc3") == 0); /* the first byte of e-acute is held while the rest comes */
    CHECK(rr_netui_type(b, 32, 0xa9));
    CHECK(strcmp(b, "Al\xc3\xa9") == 0);
    CHECK(strlen(b) == 4);
    /* Backspace removes a whole character, not one byte */
    CHECK(rr_netui_type(b, 32, 0x08));
    CHECK(strcmp(b, "Al") == 0);
    /* Backspace removes a character whose bytes are still coming, and all of them */
    CHECK(rr_netui_type(b, 32, 0xe2));
    CHECK(rr_netui_type(b, 32, 0x82));
    CHECK(strcmp(b, "Al\xe2\x82") == 0);
    CHECK(rr_netui_type(b, 32, 0x08));
    CHECK(strcmp(b, "Al") == 0);
    CHECK(rr_netui_type(b, 32, 0x08));
    CHECK(strcmp(b, "A") == 0);
    /* a byte that cannot continue the half-typed character starts the text over with itself */
    CHECK(rr_netui_type(b, 32, 0xc3));
    CHECK(rr_netui_type(b, 32, '('));
    CHECK(strcmp(b, "A(") == 0);
    /* a well-formed but invalid character (surrogate, overlong, above U+10FFFF) is dropped whole */
    b[0] = 0;
    CHECK(rr_netui_type(b, 32, 0xed));
    CHECK(rr_netui_type(b, 32, 0xa0));
    CHECK(rr_netui_type(b, 32, 0x80));
    CHECK(b[0] == 0);
    CHECK(rr_netui_type(b, 32, 0xe0));
    CHECK(rr_netui_type(b, 32, 0x80));
    CHECK(rr_netui_type(b, 32, 0xaf)); /* overlong euro */
    CHECK(b[0] == 0);
    CHECK(rr_netui_type(b, 32, 0xf4));
    CHECK(rr_netui_type(b, 32, 0x90));
    CHECK(rr_netui_type(b, 32, 0x80));
    CHECK(rr_netui_type(b, 32, 0x80)); /* above U+10FFFF */
    CHECK(b[0] == 0);
    CHECK(rr_netui_type(b, 32, 0xf0));
    CHECK(rr_netui_type(b, 32, 0x9f));
    CHECK(rr_netui_type(b, 32, 0x98));
    CHECK(rr_netui_type(b, 32, 0x80)); /* U+1F600 is fine */
    CHECK(rr_netui_valid_utf8(b, strlen(b)) && strlen(b) == 4);
    /* control characters and DEL are refused */
    b[0] = 0;
    CHECK(!rr_netui_type(b, 32, 0x01));
    CHECK(!rr_netui_type(b, 32, 0x7f));
    CHECK(!rr_netui_type(b, 32, '\n'));
    CHECK(!rr_netui_type(b, 32, '\t'));
    CHECK(b[0] == 0);
    /* stray continuation bytes and impossible leads are refused */
    CHECK(!rr_netui_type(b, 32, 0x80));
    CHECK(!rr_netui_type(b, 32, 0xa9));
    CHECK(!rr_netui_type(b, 32, 0xc0));
    CHECK(!rr_netui_type(b, 32, 0xc1));
    CHECK(!rr_netui_type(b, 32, 0xf5));
    CHECK(!rr_netui_type(b, 32, 0xff));
    CHECK(b[0] == 0);
    /* Backspace on an empty field does nothing */
    CHECK(!rr_netui_type(b, 32, 0x08));
    CHECK(b[0] == 0);
    /* the byte cap: the text never exceeds max bytes and a character that does not fit whole is refused */
    CHECK(rr_netui_type(b, 1, 'x'));
    CHECK(!rr_netui_type(b, 1, 'y'));
    CHECK(!rr_netui_type(b, 1, 0xc3)); /* 2 bytes do not fit, so not even the first is taken */
    CHECK(strcmp(b, "x") == 0);
    CHECK(rr_netui_type(b, 1, 0x08));
    CHECK(b[0] == 0);
    /* 32-byte name cap: 10 x 3-byte characters + 2 bytes fits, the next character does not */
    {
        int i;
        for (i = 0; i < 10; i++) {
            CHECK(rr_netui_type(b, 32, 0xe2));
            CHECK(rr_netui_type(b, 32, 0x82));
            CHECK(rr_netui_type(b, 32, 0xac));
        }
        CHECK(rr_netui_valid_utf8(b, strlen(b)));
        CHECK(rr_netui_type(b, 32, 'a'));
        CHECK(rr_netui_type(b, 32, 'b'));
        CHECK(strlen(b) == 32);
        CHECK(!rr_netui_type(b, 32, 'c'));
        CHECK(!rr_netui_type(b, 32, 0xc3)); /* no room even for a 2-byte one */
        CHECK(strlen(b) == 32);
        CHECK(rr_netui_valid_utf8(b, strlen(b)));
        CHECK(rr_netui_type(b, 32, 0x08));
        CHECK(strlen(b) == 31);
        CHECK(rr_netui_type(b, 32, 0x08));
        CHECK(strlen(b) == 30); /* the 3-byte euro went as one character when the 31st byte was removed */
    }
    /* a 4-byte character with 2 bytes left is refused; the half-typed one it interrupts is given up */
    b[0] = 0;
    CHECK(rr_netui_type(b, 2, 0xc3));
    CHECK(strlen(b) == 1);
    CHECK(rr_netui_type(b, 2, 0xf0)); /* changed: the half-typed character is gone, the 4-byte one refused */
    CHECK(b[0] == 0);
    CHECK(!rr_netui_type(b, 2, 0xa9)); /* a continuation byte with no character to complete */
    CHECK(b[0] == 0);
    CHECK(rr_netui_type(b, 2, 0xc3));
    CHECK(rr_netui_type(b, 2, 0xa9));
    CHECK(strcmp(b, "\xc3\xa9") == 0);
    CHECK(rr_netui_type(b, 32, 0x08));
    CHECK(b[0] == 0);
}

static void test_trim(void)
{
    char b[32];
    snprintf(b, sizeof b, "   relay.example:7995  ");
    rr_netui_trim(b);
    CHECK(strcmp(b, "relay.example:7995") == 0);
    snprintf(b, sizeof b, "    ");
    rr_netui_trim(b);
    CHECK(strcmp(b, "") == 0);
    snprintf(b, sizeof b, "Player");
    rr_netui_trim(b);
    CHECK(strcmp(b, "Player") == 0);
}

static void test_escape(void)
{
    char out[256], back[128];
    CHECK(rr_netui_escape("a b=c%d\ne", out, sizeof out) == 17);
    CHECK(strcmp(out, "a%20b%3Dc%25d%0Ae") == 0);
    CHECK(rr_netui_unescape(out, back, sizeof back));
    CHECK(strcmp(back, "a b=c%d\ne") == 0);
    CHECK(rr_netui_escape("", out, sizeof out) == 0 && out[0] == 0);
    CHECK(rr_netui_unescape("", back, sizeof back) && back[0] == 0);
    CHECK(rr_netui_escape("ok-name_1.2", out, sizeof out) == 11 && strcmp(out, "ok-name_1.2") == 0);
    CHECK(!rr_netui_unescape("bad%2", back, sizeof back));
    CHECK(!rr_netui_unescape("bad%ZZ", back, sizeof back));
    CHECK(!rr_netui_unescape("%41%42", back, 2)); /* does not fit */
    CHECK(rr_netui_unescape("%41%42", back, 3) && strcmp(back, "AB") == 0);
}

static void test_names(void)
{
    CHECK(rr_netui_valid_name("A"));
    CHECK(rr_netui_valid_name("Player"));
    CHECK(rr_netui_valid_name("\xe2\x82\xac\xe2\x82\xac")); /* 6 bytes, fine */
    CHECK(!rr_netui_valid_name(""));
    CHECK(!rr_netui_valid_name("123456789012345678901234567890123")); /* 33 bytes */
    CHECK(rr_netui_valid_name("12345678901234567890123456789012"));  /* 32 */
    CHECK(!rr_netui_valid_name("bad\tname"));
    CHECK(!rr_netui_valid_name("bad\nname"));
    CHECK(!rr_netui_valid_name("\xc3")); /* invalid UTF-8 */
    CHECK(!rr_netui_valid_name("x\x7f"));
    CHECK(rr_netui_valid_name("John Doe")); /* a blank inside is fine */
}

static void test_server(void)
{
    CHECK(rr_netui_valid_server("relay.example"));
    CHECK(rr_netui_valid_server("relay.example:7995"));
    CHECK(rr_netui_valid_server("10.0.0.1:1"));
    CHECK(rr_netui_valid_server("10.0.0.1:65535"));
    CHECK(rr_netui_valid_server("[::1]"));
    CHECK(rr_netui_valid_server("[2001:db8::1]:7995"));
    CHECK(!rr_netui_valid_server(""));
    CHECK(!rr_netui_valid_server(":7995"));
    CHECK(!rr_netui_valid_server("host:"));
    CHECK(!rr_netui_valid_server("host:0"));
    CHECK(!rr_netui_valid_server("host:65536"));
    CHECK(!rr_netui_valid_server("host:abc"));
    CHECK(!rr_netui_valid_server("host:79a"));
    CHECK(!rr_netui_valid_server("a b:1"));
    CHECK(!rr_netui_valid_server("host/path"));
    CHECK(!rr_netui_valid_server("user@host"));
    CHECK(!rr_netui_valid_server("::1")); /* IPv6 needs brackets */
    CHECK(!rr_netui_valid_server("[::1"));
    CHECK(!rr_netui_valid_server("[]:1"));
    CHECK(!rr_netui_valid_server("[::1]x"));
    CHECK(!rr_netui_valid_server("relay.example\xff"));    /* not UTF-8 */
    CHECK(!rr_netui_valid_server("relay\xc3"));            /* half a character */
    CHECK(rr_netui_valid_server("relay\xc3\xa9.example")); /* a name may have UTF-8 in it */
    CHECK(rr_netui_valid_server("host:7995"));
    CHECK(rr_netui_valid_server("host:07995")); /* leading zeros are fine */
    CHECK(!rr_netui_valid_server("host: 7995")); /* a blank is not part of the address */
    CHECK(rr_netui_connectable("  relay.example:7995  ", "Player"));
    CHECK(rr_netui_connectable("relay.example", "  Player  ")); /* blanks at both ends are not part of it */
    CHECK(!rr_netui_connectable("relay.example", "   "));      /* a name of blanks is no name */
    CHECK(!rr_netui_connectable("relay.example", ""));
    CHECK(!rr_netui_connectable("   ", "Player"));
    CHECK(!rr_netui_connectable("bad host", "Player"));
    CHECK(!rr_netui_connectable("relay.example", "123456789012345678901234567890123"));
}

static void announce(uint8_t rec[57], const char *name, int level, int places, int state)
{
    memset(rec, 0, 57);
    rec[0] = 2;
    rec[4] = 192; /* the address the host believes to have */
    rec[16] = (uint8_t)level;
    rec[17] = (uint8_t)places;
    rec[18] = (uint8_t)state;
    snprintf((char *)rec + 37, 20, "%s", name);
}

static void test_games(void)
{
    RrNetGame g[RR_NET_GAMES_MAX];
    uint8_t rec[57];
    int n = 0, i;
    announce(rec, "Alice", 0, 7, 0);
    rr_netui_game_seen(g, &n, rec, 0x0a4d0102u, 1000);
    CHECK(n == 1 && g[0].ip == 0x0a4d0102u && rr_netui_game_open(&g[0]));
    CHECK(g[0].rec[4] == 10 && g[0].rec[5] == 77 && g[0].rec[6] == 1 && g[0].rec[7] == 2); /* where it came from */
    announce(rec, "Bob", 2, 0, 0);
    rr_netui_game_seen(g, &n, rec, 2, 1000);
    CHECK(n == 2 && !rr_netui_game_open(&g[1])); /* full */
    announce(rec, "Alice", 0, 6, 1);
    rr_netui_game_seen(g, &n, rec, 0x0a4d0102u, 3000);
    CHECK(n == 2 && g[0].rec[17] == 6 && !rr_netui_game_open(&g[0])); /* the same game, now racing */
    rr_netui_games_expire(g, &n, 1000 + RR_NET_GAME_LIFE_MS);
    CHECK(n == 2);
    rr_netui_games_expire(g, &n, 1001 + RR_NET_GAME_LIFE_MS);
    CHECK(n == 1 && g[0].ip == 0x0a4d0102u); /* Bob was not heard again */
    announce(rec, "Alice", 0, 6, 3);
    rr_netui_game_seen(g, &n, rec, 0x0a4d0102u, 6000);
    CHECK(n == 0); /* closed by the host */
    rr_netui_game_seen(g, &n, rec, 5, 6000);
    CHECK(n == 0);
    announce(rec, "Many", 0, 7, 0);
    for (i = 1; i <= RR_NET_GAMES_MAX + 3; i++) {
        rr_netui_game_seen(g, &n, rec, (uint32_t)i, 0xfffffff0u);
    }
    CHECK(n == RR_NET_GAMES_MAX);
    rr_netui_games_expire(g, &n, 16); /* the clock went round */
    CHECK(n == RR_NET_GAMES_MAX);
}

static void test_text(void)
{
    char out[16];
    /* names are cut at a character boundary */
    CHECK(rr_netui_slice("abcdef", 0, 3, out, sizeof out) == 3 && strcmp(out, "abc") == 0);
    CHECK(rr_netui_slice("\xc3\xa9\xc3\xa9\xc3\xa9", 0, 5, out, sizeof out) == 4 && strcmp(out, "\xc3\xa9\xc3\xa9") == 0);
    CHECK(rr_netui_slice("abc", 1, 10, out, sizeof out) == 2 && strcmp(out, "bc") == 0);
    CHECK(rr_netui_slice("abc", 5, 10, out, sizeof out) == 0 && out[0] == 0);
    CHECK(rr_netui_slice("abcdef", 0, 10, out, 4) == 3 && strcmp(out, "abc") == 0); /* the buffer's own cap */
    /* a field being typed in shows its end */
    rr_netui_tail("abcdef", 3, out, sizeof out);
    CHECK(strcmp(out, "def") == 0);
    rr_netui_tail("abcdef", 10, out, sizeof out);
    CHECK(strcmp(out, "abcdef") == 0);
    rr_netui_tail("a\xc3\xa9\xc3\xa9", 4, out, sizeof out);
    CHECK(strcmp(out, "\xc3\xa9\xc3\xa9") == 0); /* never starts inside a character */
    rr_netui_tail("a\xc3\xa9\xc3\xa9", 2, out, sizeof out);
    CHECK(strcmp(out, "\xc3\xa9") == 0);
    rr_netui_tail("abc", 0, out, sizeof out);
    CHECK(out[0] == 0);
}

int main(void)
{
    test_utf8();
    test_code();
    test_edit();
    test_trim();
    test_escape();
    test_names();
    test_server();
    test_games();
    test_text();
    printf("test_net_ui: %d checks, %d failures\n", checks, failures);
    return failures ? 1 : 0;
}
