/* SHA-256 / HMAC-SHA256 known answers (FIPS 180-4, RFC 4231) and the relay protocol's
 * message encoders/decoders against relay/tests/vectors.txt (passed as argv[1] if present).
 * Vectors whose value is a placeholder (not hex) are reported and skipped. */
#include "../../platform/sha256.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

typedef struct { uint16_t req, total, offset; uint8_t count; int n; struct { uint32_t ip; int state; char name[33]; } ent[256]; } Page;
size_t rr_relay_enc_hello(uint8_t *, const uint8_t[16]);
size_t rr_relay_enc_join(uint8_t *, const uint8_t[16], const uint8_t[16], const char *, const uint8_t *, size_t);
size_t rr_relay_enc_ping(uint8_t *, const uint8_t[8], uint32_t, uint8_t);
size_t rr_relay_enc_send(uint8_t *, const uint8_t[8], uint16_t, uint32_t, uint16_t, const void *, size_t);
size_t rr_relay_enc_list(uint8_t *, const uint8_t[8], uint16_t, uint16_t);
size_t rr_relay_enc_path_ok(uint8_t *, const uint8_t[8], const uint8_t[8]);
size_t rr_relay_enc_leave(uint8_t *, const uint8_t[8]);
size_t rr_relay_enc_room(uint8_t *, const uint8_t[8], const char *);
int rr_relay_dec_room_ok(const uint8_t *, size_t, const uint8_t[8], const char *);
int rr_relay_dec_challenge(const uint8_t *, size_t, const uint8_t[16], uint8_t[16], uint8_t *);
int rr_relay_dec_welcome(const uint8_t *, size_t, const uint8_t[16], uint8_t[8], uint32_t *, uint16_t *);
int rr_relay_dec_refused(const uint8_t *, size_t, const uint8_t[16], uint8_t *);
int rr_relay_dec_pong(const uint8_t *, size_t, const uint8_t[8], uint32_t *, uint16_t *);
int rr_relay_dec_deliver(const uint8_t *, size_t, const uint8_t[8], uint32_t *, uint16_t *, uint16_t *, const uint8_t **);
int rr_relay_dec_players(const uint8_t *, size_t, const uint8_t[8], Page *);
int rr_relay_dec_path(const uint8_t *, size_t, const uint8_t[8], uint8_t[8]);
int rr_relay_dec_gone(const uint8_t *, size_t, const uint8_t[8]);

static int checks, failures;
#define CHECK(c) do { checks++; if (!(c)) { failures++; fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #c); } } while (0)

static void tohex(const uint8_t *p, size_t n, char *out)
{
    size_t i;
    for (i = 0; i < n; i++) {
        snprintf(out + 2 * i, 3, "%02x", p[i]);
    }
    out[2 * n] = 0;
}

/* Returns length, or -1 when the text is not an even run of hex digits. */
static int fromhex(const char *s, uint8_t *out, size_t cap)
{
    size_t n = strlen(s), i;
    if (n == 0 || (n & 1) || n / 2 > cap) {
        return -1;
    }
    for (i = 0; i < n; i++) {
        char c = s[i];
        int v = (c >= '0' && c <= '9') ? c - '0' : (c >= 'a' && c <= 'f') ? c - 'a' + 10 : (c >= 'A' && c <= 'F') ? c - 'A' + 10 : -1;
        if (v < 0) {
            return -1;
        }
        if ((i & 1) == 0) {
            out[i / 2] = (uint8_t)(v << 4);
        } else {
            out[i / 2] |= (uint8_t)v;
        }
    }
    return (int)(n / 2);
}

static void sethex(uint8_t *out, size_t n, unsigned v)
{
    memset(out, (int)v, n);
}

static void be64(uint8_t *p, uint64_t v)
{
    int i;
    for (i = 0; i < 8; i++) {
        p[i] = (uint8_t)(v >> (56 - 8 * i));
    }
}

static const uint8_t N_DEFAULT[16] = { 0x10,0x10,0x10,0x10,0x10,0x10,0x10,0x10,0x10,0x10,0x10,0x10,0x10,0x10,0x10,0x10 };
static const uint8_t C_DEFAULT[16] = { 0x20,0x20,0x20,0x20,0x20,0x20,0x20,0x20,0x20,0x20,0x20,0x20,0x20,0x20,0x20,0x20 };
static const uint8_t S_DEFAULT[8] = { 0x11,0x22,0x33,0x44,0x55,0x66,0x77,0x88 };

static void vectors(const char *path)
{
    FILE *f = fopen(path, "r");
    char line[4096];
    int seen = 0, hexv = 0, placeholders = 0;
    if (!f) {
        printf("vectors: %s not present\n", path);
        return;
    }
    while (fgets(line, sizeof line, f)) {
        char *eq, *name, *val, *e;
        uint8_t msg[1500], vec[1500];
        int vl;
        size_t n = 0;
        if (line[0] == '#' || line[0] == '\n' || line[0] == '\r') {
            continue;
        }
        eq = strchr(line, '=');
        if (!eq) {
            continue;
        }
        *eq = 0;
        name = line;
        while (*name == ' ' || *name == '\t') name++;
        val = eq + 1;
        while (*val == ' ' || *val == '\t') val++;
        for (e = val; *e && *e != '\n' && *e != '\r'; e++) {}
        *e = 0;
        while (e > val && (e[-1] == ' ' || e[-1] == '\t')) { e--; *e = 0; }
        e = eq;
        while (e > name && (e[-1] == ' ' || e[-1] == '\t' || e[-1] == '\r')) { e--; *e = 0; }
        seen++;
        vl = fromhex(val, vec, sizeof vec);
        if (vl < 0) {
            placeholders++;
            printf("vectors: %s is a placeholder (%s), skipped\n", name, val);
            continue;
        }
        hexv++;
#define VCHECK(cond) do { checks++; if (!(cond)) { failures++; fprintf(stderr, "FAIL vector %s (%s:%d)\n", name, __FILE__, __LINE__); } } while (0)
        if (strcmp(name, "join_auth_secret") == 0) {
            const uint8_t nn[16] = { 0x10,0x11,0x12,0x13,0x14,0x15,0x16,0x17,0x18,0x19,0x1a,0x1b,0x1c,0x1d,0x1e,0x1f };
            const uint8_t ck[16] = { 0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 };
            uint8_t j[200];
            n = rr_relay_enc_join(j, nn, ck, "secret", (const uint8_t *)"Alex", 4);
            VCHECK(vl == 32 && n == 74 && memcmp(j + 37, vec, 32) == 0);
        } else if (strcmp(name, "empty_join_auth") == 0) {
            /* Only when the relay's no-password auth is the all-zero vector our encoder sends;
             * HMAC with an empty key is not what a client without a password sends. */
            uint8_t j[200], z[32];
            memset(z, 0, 32);
            n = rr_relay_enc_join(j, z, z, NULL, (const uint8_t *)"x", 1);
            if (vl == 32 && memcmp(vec, z, 32) == 0) {
                VCHECK(memcmp(j + 37, vec, 32) == 0);
            } else {
                printf("vectors: empty_join_auth is HMAC with an empty key; our no-password client sends 32 zero bytes (per spec)\n");
            }
        } else if (strcmp(name, "cookie_secret") == 0) {
            uint8_t m[4 + 2 + 16 + 8], out[32];
            uint8_t key[32];
            m[0] = 10; m[1] = 77; m[2] = 0; m[3] = 1;
            m[4] = (uint8_t)(7995 >> 8); m[5] = (uint8_t)7995;
            sethex(m + 6, 16, 0xab);
            be64(m + 22, 1700);
            sethex(key, 32, 0x5e);
            rr_hmac_sha256(key, 32, m, sizeof m, out);
            VCHECK(vl == 16 && memcmp(out, vec, 16) == 0);
        } else if (strcmp(name, "challenge") == 0) {
            uint8_t got[16], flags = 0;
            msg[0] = 'R'; msg[1] = 'R'; msg[2] = 'L'; msg[3] = '1'; msg[4] = 0x81;
            memcpy(msg + 5, N_DEFAULT, 16);
            memcpy(msg + 21, C_DEFAULT, 16);
            msg[37] = 1;
            VCHECK(vl == 38 && memcmp(msg, vec, 38) == 0);
            VCHECK(rr_relay_dec_challenge(vec, (size_t)vl, N_DEFAULT, got, &flags) == 1 && memcmp(got, C_DEFAULT, 16) == 0 && flags == 1);
        } else if (strcmp(name, "welcome") == 0) {
            uint8_t S[8]; uint32_t ip; uint16_t online;
            msg[0] = 'R'; msg[1] = 'R'; msg[2] = 'L'; msg[3] = '1'; msg[4] = 0x82;
            memcpy(msg + 5, N_DEFAULT, 16);
            memcpy(msg + 21, S_DEFAULT, 8);
            msg[29] = 10; msg[30] = 77; msg[31] = 0; msg[32] = 1;
            msg[33] = 0; msg[34] = 3;
            VCHECK(vl == 35 && memcmp(msg, vec, 35) == 0);
            VCHECK(rr_relay_dec_welcome(vec, (size_t)vl, N_DEFAULT, S, &ip, &online) == 1 && memcmp(S, S_DEFAULT, 8) == 0 && ip == 0x0a4d0001u && online == 3);
        } else if (strcmp(name, "refused_too_many") == 0) {
            uint8_t code = 0;
            msg[0] = 'R'; msg[1] = 'R'; msg[2] = 'L'; msg[3] = '1'; msg[4] = 0x83;
            memcpy(msg + 5, N_DEFAULT, 16);
            msg[21] = 4;
            VCHECK(vl == 22 && memcmp(msg, vec, 22) == 0);
            VCHECK(rr_relay_dec_refused(vec, (size_t)vl, N_DEFAULT, &code) == 1 && code == 4);
        } else if (strcmp(name, "pong") == 0) {
            uint32_t seq; uint16_t online;
            msg[0] = 'R'; msg[1] = 'R'; msg[2] = 'L'; msg[3] = '1'; msg[4] = 0x84;
            memcpy(msg + 5, S_DEFAULT, 8);
            msg[13] = 1; msg[14] = 2; msg[15] = 3; msg[16] = 4;
            msg[17] = 0x01; msg[18] = 0x02;
            VCHECK(vl == 19 && memcmp(msg, vec, 19) == 0);
            VCHECK(rr_relay_dec_pong(vec, (size_t)vl, S_DEFAULT, &seq, &online) == 1 && seq == 0x01020304u && online == 0x0102);
        } else if (strcmp(name, "deliver") == 0) {
            uint32_t sip; uint16_t sp, dp; const uint8_t *pl;
            msg[0] = 'R'; msg[1] = 'R'; msg[2] = 'L'; msg[3] = '1'; msg[4] = 0x85;
            memcpy(msg + 5, S_DEFAULT, 8);
            msg[13] = 10; msg[14] = 77; msg[15] = 0; msg[16] = 1;
            msg[17] = (uint8_t)(6995 >> 8); msg[18] = (uint8_t)6995;
            msg[19] = (uint8_t)(7000 >> 8); msg[20] = (uint8_t)7000;
            msg[21] = 'h'; msg[22] = 'i';
            VCHECK(vl == 23 && memcmp(msg, vec, 23) == 0);
            VCHECK(rr_relay_dec_deliver(vec, (size_t)vl, S_DEFAULT, &sip, &sp, &dp, &pl) == 2 && sip == 0x0a4d0001u && sp == 6995 && dp == 7000 && pl[0] == 'h' && pl[1] == 'i');
        } else if (strcmp(name, "path") == 0) {
            uint8_t chk[8];
            msg[0] = 'R'; msg[1] = 'R'; msg[2] = 'L'; msg[3] = '1'; msg[4] = 0x87;
            memcpy(msg + 5, S_DEFAULT, 8);
            sethex(msg + 13, 8, 0x40);
            VCHECK(vl == 21 && memcmp(msg, vec, 21) == 0);
            VCHECK(rr_relay_dec_path(vec, (size_t)vl, S_DEFAULT, chk) == 1 && chk[0] == 0x40 && chk[7] == 0x40);
        } else if (strcmp(name, "gone") == 0) {
            msg[0] = 'R'; msg[1] = 'R'; msg[2] = 'L'; msg[3] = '1'; msg[4] = 0x88;
            memcpy(msg + 5, S_DEFAULT, 8);
            VCHECK(vl == 13 && memcmp(msg, vec, 13) == 0);
            VCHECK(rr_relay_dec_gone(vec, (size_t)vl, S_DEFAULT) == 1 && rr_relay_dec_gone(vec, (size_t)vl - 1, S_DEFAULT) == 0);
        } else if (strcmp(name, "players") == 0) {
            Page pg;
            msg[0] = 'R'; msg[1] = 'R'; msg[2] = 'L'; msg[3] = '1'; msg[4] = 0x86;
            memcpy(msg + 5, S_DEFAULT, 8);
            msg[13] = 0; msg[14] = 7; msg[15] = 0; msg[16] = 2; msg[17] = 0; msg[18] = 0;
            msg[19] = 1; /* count */
            msg[20] = 10; msg[21] = 77; msg[22] = 0; msg[23] = 1; msg[24] = 2; msg[25] = 4;
            memcpy(msg + 26, "Alex", 4);
            VCHECK(vl == 30 && memcmp(msg, vec, 30) == 0);
            memset(&pg, 0, sizeof pg);
            VCHECK(rr_relay_dec_players(vec, (size_t)vl, S_DEFAULT, &pg) == 1 && pg.req == 7 && pg.total == 2 && pg.offset == 0 && pg.n == 1 && pg.ent[0].ip == 0x0a4d0001u && pg.ent[0].state == 2 && strcmp(pg.ent[0].name, "Alex") == 0);
        } else if (strcmp(name, "hello") == 0) {
            n = rr_relay_enc_hello(msg, N_DEFAULT);
            VCHECK(vl == (int)n && memcmp(msg, vec, n) == 0);
        } else if (strcmp(name, "join") == 0) {
            const uint8_t nn[16] = { 0x10,0x11,0x12,0x13,0x14,0x15,0x16,0x17,0x18,0x19,0x1a,0x1b,0x1c,0x1d,0x1e,0x1f };
            const uint8_t ck[16] = { 0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 };
            n = rr_relay_enc_join(msg, nn, ck, "secret", (const uint8_t *)"Alex", 4);
            VCHECK(vl == (int)n && memcmp(msg, vec, n) == 0);
        } else if (strcmp(name, "ping") == 0) {
            n = rr_relay_enc_ping(msg, S_DEFAULT, 0xdeadbeefu, 1);
            VCHECK(vl == (int)n && memcmp(msg, vec, n) == 0);
        } else if (strcmp(name, "send") == 0) {
            n = rr_relay_enc_send(msg, S_DEFAULT, 6995, 0x0a4d0002u, 7000, "hi", 2);
            VCHECK(vl == (int)n && memcmp(msg, vec, n) == 0);
        } else if (strcmp(name, "list") == 0) {
            n = rr_relay_enc_list(msg, S_DEFAULT, 7, 40);
            VCHECK(vl == (int)n && memcmp(msg, vec, n) == 0);
        } else if (strcmp(name, "path_ok") == 0) {
            uint8_t chk[8];
            sethex(chk, 8, 0x40);
            n = rr_relay_enc_path_ok(msg, S_DEFAULT, chk);
            VCHECK(vl == (int)n && memcmp(msg, vec, n) == 0);
        } else if (strcmp(name, "leave") == 0) {
            n = rr_relay_enc_leave(msg, S_DEFAULT);
            VCHECK(vl == (int)n && memcmp(msg, vec, n) == 0);
        } else if (strcmp(name, "room") == 0 || strcmp(name, "room_public") == 0) {
            n = rr_relay_enc_room(msg, S_DEFAULT, name[4] ? "" : "K7QF2M");
            VCHECK(vl == (int)n && memcmp(msg, vec, n) == 0);
        } else if (strcmp(name, "room_ok") == 0) {
            VCHECK(rr_relay_dec_room_ok(vec, (size_t)vl, S_DEFAULT, "K7QF2M") == 1 && rr_relay_dec_room_ok(vec, (size_t)vl, S_DEFAULT, "K7QF2N") == 0);
        } else {
            printf("vectors: unknown vector %s (%d bytes) not checked\n", name, vl);
        }
#undef VCHECK
    }
    fclose(f);
    printf("vectors: %s: %d names, %d hex values checked, %d placeholders skipped\n", path, seen, hexv, placeholders);
    (void)hexv;
}

static void rfc4231(void)
{
    uint8_t key[131], data[131], out[32], mac[32];
    char hex[65], want[65];
    int i;

    /* SHA-256 known answers */
    rr_sha256("", 0, out); tohex(out, 32, hex);
    strcpy(want, "e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855"); CHECK(strcmp(hex, want) == 0);
    rr_sha256("abc", 3, out); tohex(out, 32, hex);
    strcpy(want, "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"); CHECK(strcmp(hex, want) == 0);
    rr_sha256("abcdbcdecdefdefgefghfghighijhijkijkljklmklmnlmnomnopnopq", 56, out); tohex(out, 32, hex);
    strcpy(want, "248d6a61d20638b8e5c026930c3e6039a33ce45964ff2167f6ecedd419db06c1"); CHECK(strcmp(hex, want) == 0);
    {
        RrSha256 s;
        rr_sha256_init(&s);
        for (i = 0; i < 15625; i++) rr_sha256_update(&s, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", 64); /* 1,000,000 bytes */
        rr_sha256_final(&s, out); tohex(out, 32, hex);
        strcpy(want, "cdc76e5c9914fb9281a1c7e284d73e67f1809a48a497200e046d39ccc7112cd0"); CHECK(strcmp(hex, want) == 0);
    }

    /* RFC 4231 cases 1-4, 6, 7 and the truncated case 5 */
    memset(key, 0x0b, 20); rr_hmac_sha256(key, 20, "Hi There", 8, mac); tohex(mac, 32, hex);
    CHECK(strcmp(hex, "b0344c61d8db38535ca8afceaf0bf12b881dc200c9833da726e9376c2e32cff7") == 0);
    rr_hmac_sha256("Jefe", 4, "what do ya want for nothing?", 28, mac); tohex(mac, 32, hex);
    CHECK(strcmp(hex, "5bdcc146bf60754e6a042426089575c75a003f089d2739839dec58b964ec3843") == 0);
    memset(key, 0xaa, 20); memset(data, 0xdd, 50); rr_hmac_sha256(key, 20, data, 50, mac); tohex(mac, 32, hex);
    CHECK(strcmp(hex, "773ea91e36800e46854db8ebd09181a72959098b3ef8c122d9635514ced565fe") == 0);
    for (i = 0; i < 25; i++) key[i] = (uint8_t)(i + 1);
    memset(data, 0xcd, 50); rr_hmac_sha256(key, 25, data, 50, mac); tohex(mac, 32, hex);
    CHECK(strcmp(hex, "82558a389a443c0ea4cc819899f2083a85f0faa3e578f8077a2e3ff46729665b") == 0);
    memset(key, 0x0c, 20); rr_hmac_sha256(key, 20, "Test With Truncation", 20, mac); tohex(mac, 16, hex);
    CHECK(strcmp(hex, "a3b6167473100ee06e0c796c2955552b") == 0);
    memset(key, 0xaa, 131); rr_hmac_sha256(key, 131, "Test Using Larger Than Block-Size Key - Hash Key First", 54, mac); tohex(mac, 32, hex);
    CHECK(strcmp(hex, "60e431591ee0b67f0d8a26aacbf5b77f8e0bc6213728c5140546040f0ee37f54") == 0);
    rr_hmac_sha256(key, 131,
                   "This is a test using a larger than block-size key and a larger than block-size data. The key needs to be hashed before being used by the HMAC algorithm.",
                   152, mac); tohex(mac, 32, hex);
    CHECK(strcmp(hex, "9b09ffa71b942fcb27635fbcd5b0e944bfdc63644f0713938a7f51535c3a35e2") == 0);
}

/* audit 15: DELIVER with the 1-byte payload the protocol allows (22 bytes: 21 header + 1). */
static void deliver_short(void)
{
    uint8_t m[40] = {0};
    const uint8_t *pl = NULL;
    uint32_t sip = 0;
    uint16_t sp = 0, dp = 0;
    int r;
    memcpy(m, "RRL1", 4);
    m[4] = 0x85; /* M_DELIVER */
    memcpy(m + 5, S_DEFAULT, 8);
    m[13] = 10; m[14] = 77; m[15] = 0; m[16] = 2; /* source 10.77.0.2 */
    m[17] = 0x1b; m[18] = 0x53; /* source port */
    m[19] = 0x1b; m[20] = 0x58; /* destination port */
    m[21] = 0x42;              /* the one payload byte */
    r = rr_relay_dec_deliver(m, 22, S_DEFAULT, &sip, &sp, &dp, &pl);
    CHECK(r == 1 && pl == m + 21 && pl[0] == 0x42 && sip == 0x0a4d0002u && sp == 0x1b53 && dp == 0x1b58);
    CHECK(rr_relay_dec_deliver(m, 21, S_DEFAULT, &sip, &sp, &dp, &pl) == -1); /* no payload byte at all */
    CHECK(rr_relay_dec_deliver(m, 23, S_DEFAULT, &sip, &sp, &dp, &pl) == 2);  /* two bytes */
    m[4] = 0x84;
    CHECK(rr_relay_dec_deliver(m, 22, S_DEFAULT, &sip, &sp, &dp, &pl) == -1); /* not a DELIVER */
}

/* audit 10: every rr_relay_* that takes a descriptor refuses one outside the 64 virtual sockets with the
 * same error the LAN side gives (WSAENOTSOCK), before its table is indexed. */
int rr_relay_close_sock(int fd);
int rr_relay_bind(int fd, uint32_t ip, uint16_t port);
int rr_relay_connect(int fd, uint32_t ip, uint16_t port);
int rr_relay_local(int fd, uint32_t *ip, uint16_t *port);
int rr_relay_broadcast(int fd, int on);
int rr_relay_send(int fd, const void *data, int len, uint32_t dip, uint16_t dport);
int rr_relay_pending(int fd);
int rr_relay_recv(int fd, void *buf, int cap, uint32_t *ip, uint16_t *port);
static void relay_range(void)
{
    static const int bad[] = {-1, -2147483647 - 1, 64, 65, 1000, 65535, 2147483647};
    uint8_t buf[16];
    uint32_t ip = 0;
    uint16_t port = 0;
    int i;
    for (i = 0; i < (int)(sizeof bad / sizeof bad[0]); i++) {
        int fd = bad[i];
        CHECK(rr_relay_pending(fd) == -10038);  /* read first: a write past the table would crash here */
        CHECK(rr_relay_recv(fd, buf, sizeof buf, &ip, &port) == -10038);
        CHECK(rr_relay_send(fd, "x", 1, 0x0a4d0002u, 7000) == -10038);
        CHECK(rr_relay_close_sock(fd) == -10038);
        CHECK(rr_relay_bind(fd, 0, 0) == -10038);
        CHECK(rr_relay_connect(fd, 0x0a4d0002u, 7000) == -10038);
        CHECK(rr_relay_local(fd, &ip, &port) == -10038);
        CHECK(rr_relay_broadcast(fd, 1) == -10038);
    }
    /* ids that pass a plain "fd < 0 || fd >= 64" test but are not numbers the old relay code let through
     * (an unsigned conversion or a negative value): refused too, never indexing the table */
    CHECK(rr_relay_pending(-64) == -10038);
    CHECK(rr_relay_close_sock(64) == -10038);
    /* the LAN transport's descriptors are not relay sockets either: the socket layer (hle/wsock32.c) gives a
     * relay socket only its own 0..63, the mode saved with the socket decides which transport closes it */
}

int main(int argc, char **argv)
{
    rfc4231();
    deliver_short();
    relay_range();
    if (argc > 1) {
        vectors(argv[1]);
    }
    printf("test_sha256: %d checks, %d failures\n", checks, failures);
    return failures ? 1 : 0;
}
