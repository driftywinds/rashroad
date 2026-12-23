/* Step 3 DirectSound tests through dispatch(): DirectSoundCreate, device COM slots,
 * primary/secondary buffers, Lock (single + wrapped regions), Unlock, Play/Stop,
 * SetCurrentPosition, SetFormat, SetVolume/SetPan/SetFrequency, GetCurrentPosition, live
 * guest-buffer reads by the mixer, refcount release and unsupported-flag aborts. */
#include "support.h"
#include "../../hle/com.h"
#include "../../hle/audio_core.h"
#include "../../hle/dsound.h"
#include <stdio.h>
#include <string.h>

#define FN_DSCREATE 0xF0030000u
#define DESC_PRIMARY 0x18002000u
#define DESC_SECONDARY 0x18002040u
#define WFE_PRIMARY 0x18003000u
#define WFE_SECONDARY 0x18003040u
#define OUT_PTR 0x18001200u
#define CAPS 0x18004000u
#define POS_OUT 0x18005000u

static uint32_t g_sp = 0x180f0000u;

static uint32_t call_exact(Cpu *c, uint32_t fn, unsigned nargs, const uint32_t *args)
{
    uint32_t sp;
    unsigned i;
    g_sp -= 0x100u;
    sp = g_sp;
    wr32(sp, 0xFEEDFACEu);
    for (i = 0; i < nargs; i++) {
        wr32(sp + 4u + 4u * i, args[i]);
    }
    c->gpr[4] = sp;
    c->gpr[0] = 0xDEADBEEFu;
    dispatch(c, fn);
    VT_CHECK(c->gpr[4] == sp + 4u + 4u * nargs);
    return c->gpr[0];
}

static uint32_t slot_addr(uint32_t obj, unsigned slot)
{
    return rd32(rd32(obj) + 4u * slot);
}

static uint32_t m1(Cpu *c, uint32_t obj, unsigned slot)
{
    uint32_t a[1];
    a[0] = obj;
    return call_exact(c, slot_addr(obj, slot), 1, a);
}

static uint32_t m2(Cpu *c, uint32_t obj, unsigned slot, uint32_t x)
{
    uint32_t a[2];
    a[0] = obj;
    a[1] = x;
    return call_exact(c, slot_addr(obj, slot), 2, a);
}

static uint32_t m3(Cpu *c, uint32_t obj, unsigned slot, uint32_t x, uint32_t y)
{
    uint32_t a[3];
    a[0] = obj;
    a[1] = x;
    a[2] = y;
    return call_exact(c, slot_addr(obj, slot), 3, a);
}

static void put_wfx(uint32_t addr, uint16_t ch, uint32_t rate, uint16_t bits)
{
    uint32_t block = (uint32_t)ch * (bits / 8u);
    wr16(addr, 1u);
    wr16(addr + 2u, ch);
    wr32(addr + 4u, rate);
    wr32(addr + 8u, rate * block);
    wr16(addr + 12u, (uint16_t)block);
    wr16(addr + 14u, bits);
    wr16(addr + 16u, 0u);
}

static void put_desc(uint32_t addr, uint32_t flags, uint32_t bytes, uint32_t fmt)
{
    wr32(addr, 0x14u);
    wr32(addr + 4u, flags);
    wr32(addr + 8u, bytes);
    wr32(addr + 12u, 0u);
    wr32(addr + 16u, fmt);
}

static uint32_t create_buffer(Cpu *c, uint32_t dev, uint32_t desc, uint32_t *err)
{
    uint32_t a[4];
    uint32_t r;
    vt_zero(OUT_PTR, 4u);
    a[0] = dev;
    a[1] = desc;
    a[2] = OUT_PTR;
    a[3] = 0;
    r = call_exact(c, slot_addr(dev, 3), 4, a);
    if (err) {
        *err = r;
    }
    return r == 0 ? rd32(OUT_PTR) : 0u;
}

static uint32_t lock_buffer(Cpu *c, uint32_t buf, uint32_t off, uint32_t bytes,
                            uint32_t *pp1, uint32_t *pb1, uint32_t *pp2, uint32_t *pb2)
{
    uint32_t a[8];
    uint32_t r;
    vt_zero(POS_OUT, 16u);
    a[0] = buf;
    a[1] = off;
    a[2] = bytes;
    a[3] = POS_OUT;
    a[4] = POS_OUT + 4u;
    a[5] = POS_OUT + 8u;
    a[6] = POS_OUT + 12u;
    a[7] = 0;
    r = call_exact(c, slot_addr(buf, 11), 8, a);
    if (pp1) *pp1 = rd32(POS_OUT);
    if (pb1) *pb1 = rd32(POS_OUT + 4u);
    if (pp2) *pp2 = rd32(POS_OUT + 8u);
    if (pb2) *pb2 = rd32(POS_OUT + 12u);
    return r;
}

static uint32_t unlock_buffer(Cpu *c, uint32_t buf, uint32_t p1, uint32_t b1, uint32_t p2,
                              uint32_t b2)
{
    uint32_t a[5];
    a[0] = buf;
    a[1] = p1;
    a[2] = b1;
    a[3] = p2;
    a[4] = b2;
    return call_exact(c, slot_addr(buf, 19), 5, a);
}

static void get_pos(Cpu *c, uint32_t buf, uint32_t *play, uint32_t *write)
{
    uint32_t a[3];
    vt_zero(POS_OUT, 8u);
    a[0] = buf;
    a[1] = POS_OUT;
    a[2] = POS_OUT + 4u;
    VT_CHECK(call_exact(c, slot_addr(buf, 4), 3, a) == 0);
    *play = rd32(POS_OUT);
    *write = rd32(POS_OUT + 4u);
}

static void fill_ramp(uint32_t data, unsigned frames, int16_t base, int16_t step)
{
    unsigned i;
    for (i = 0; i < frames; i++) {
        int16_t v = (int16_t)(base + (int)step * (int)i);
        wr16(data + 2u * i, (uint16_t)v);
    }
}

static void fill_const(uint32_t data, unsigned bytes, uint8_t lo, uint8_t hi)
{
    unsigned i;
    for (i = 0; i < bytes; i += 2u) {
        wr8(data + i, lo);
        wr8(data + i + 1u, hi);
    }
}

typedef struct AbortCtx {
    Cpu *c;
    uint32_t dev;
    uint32_t buf;
    int what;
} AbortCtx;

static void abort_play_flag(void *arg)
{
    AbortCtx *ctx = (AbortCtx *)arg;
    uint32_t a[4];
    a[0] = ctx->buf;
    a[1] = 0;
    a[2] = 0;
    a[3] = 2;
    (void)call_exact(ctx->c, slot_addr(ctx->buf, 12), 4, a);
}

static void abort_create_flag(void *arg)
{
    AbortCtx *ctx = (AbortCtx *)arg;
    uint32_t a[4];
    put_desc(DESC_SECONDARY, 0x10u, 220u, WFE_SECONDARY);
    a[0] = ctx->dev;
    a[1] = DESC_SECONDARY;
    a[2] = OUT_PTR;
    a[3] = 0;
    (void)call_exact(ctx->c, slot_addr(ctx->dev, 3), 4, a);
}

static void abort_secondary_format(void *arg)
{
    AbortCtx *ctx = (AbortCtx *)arg;
    (void)m2(ctx->c, ctx->buf, 14, WFE_PRIMARY);
}

int main(void)
{
    setvbuf(stdout, NULL, _IONBF, 0);
    Cpu *c;
    uint32_t a[4];
    uint32_t dev;
    uint32_t primary;
    uint32_t buf;
    uint32_t err;
    uint32_t pp1, pb1, pp2, pb2, data;
    uint32_t play, write;
    int16_t out[64];
    uint32_t i;
    static const uint8_t iid_buf[16] = {
        0x83, 0xfa, 0x9a, 0x27, 0x81, 0x49, 0xce, 0x11,
        0xa5, 0x21, 0x00, 0x20, 0xaf, 0x0b, 0xe5, 0x60
    };
    static const uint8_t iid_bad[16] = {
        0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88,
        0x99, 0xaa, 0xbb, 0xcc, 0xdd, 0xee, 0xff, 0x00
    };

    vt_runtime_init();
    c = vt_cpu();
    VT_CHECK(rr_register_hle(FN_DSCREATE, hle_dsound_DirectSoundCreate, "DSOUND") == 0);

    vt_zero(OUT_PTR, 4u);
    a[0] = 0;
    a[1] = OUT_PTR;
    a[2] = 0;
    VT_CHECK(vt_call3(c, FN_DSCREATE, a[0], a[1], a[2]) == 0);
    dev = rd32(OUT_PTR);
    VT_CHECK(dev >= 0xA0000000u && dev < 0xB0000000u);
    VT_CHECK(rd32(dev + 8u) == 1u);
    VT_CHECK(rd32(dev + 4u) == 0x10000u);
    VT_CHECK(slot_addr(dev, 3) >= 0xF1000000u);

    /* SetCooperativeLevel / GetCaps. */
    VT_CHECK(m3(c, dev, 6, 0x1234u, 2u) == 0);
    VT_CHECK(m3(c, dev, 6, 0x1234u, 9u) == 0x80070057u);
    vt_zero(CAPS, 0x60u);
    wr32(CAPS, 0x60u);
    VT_CHECK(m2(c, dev, 4, CAPS) == 0);
    VT_CHECK((rd32(CAPS + 4u) & 2u) != 0u);
    VT_CHECK(rd32(CAPS + 8u) == 1u);
    vt_zero(CAPS, 0x60u);
    wr32(CAPS, 0x20u);
    VT_CHECK(m2(c, dev, 4, CAPS) == 0x80070057u);

    /* Primary buffer: create with flags=1, SetFormat, Play(LOOPING), SetCurrentPosition(0). */
    put_desc(DESC_PRIMARY, 1u, 0u, 0u);
    primary = create_buffer(c, dev, DESC_PRIMARY, &err);
    VT_CHECK(err == 0 && primary != 0);
    put_wfx(WFE_PRIMARY, 2u, 11025u, 8u);
    VT_CHECK(m2(c, primary, 14, WFE_PRIMARY) == 0);
    {
        uint32_t pa[4];
        pa[0] = primary;
        pa[1] = 0;
        pa[2] = 0;
        pa[3] = 1;
        pa[0] = primary;
        VT_CHECK(call_exact(c, slot_addr(primary, 12), 4, pa) == 0);
    }
    VT_CHECK(m2(c, primary, 13, 0u) == 0);
    get_pos(c, primary, &play, &write);
    VT_CHECK(play == 0 && write == 0);

    /* Secondary 16-bit mono 11025 Hz buffer with a ramp over 110 frames (220 bytes). */
    put_wfx(WFE_SECONDARY, 1u, 11025u, 16u);
    put_desc(DESC_SECONDARY, 0xE2u, 220u, WFE_SECONDARY);
    buf = create_buffer(c, dev, DESC_SECONDARY, &err);
    VT_CHECK(err == 0 && buf != 0);
    VT_CHECK(rd32(buf + 4u) == 0x20001u);
    VT_CHECK(m2(c, buf, 15, (uint32_t)-2000) == 0); /* SetVolume */
    VT_CHECK(m2(c, buf, 16, 0u) == 0);             /* SetPan */
    VT_CHECK(m2(c, buf, 15, 0u) == 0);
    VT_CHECK(lock_buffer(c, buf, 0, 220, &pp1, &pb1, &pp2, &pb2) == 0);
    VT_CHECK(pp1 >= 0xB0000000u && pp1 < 0xC0000000u);
    VT_CHECK(pb1 == 220u && pp2 == 0u && pb2 == 0u);
    data = pp1;
    fill_ramp(data, 110u, 0, 100);
    VT_CHECK(unlock_buffer(c, buf, pp1, pb1, pp2, pb2) == 0);
    VT_CHECK(m2(c, buf, 17, 11025u) == 0); /* SetFrequency */
    VT_CHECK(m2(c, buf, 17, 99u) == 0x80070057u);
    VT_CHECK(m2(c, buf, 17, 11025u) == 0);
    {
        uint32_t pa[4];
        pa[0] = buf;
        pa[1] = 0;
        pa[2] = 0;
        pa[3] = 0;
        VT_CHECK(call_exact(c, slot_addr(buf, 12), 4, pa) == 0);
    }

    memset(out, 0x55, sizeof(out));
    rr_core_mix(out, 11, 48000);
    VT_CHECK(out[0] == 0 && out[1] == 0);
    for (i = 2; i < 22; i += 2) {
        VT_CHECK(out[i] == out[i + 1]);
    }
    VT_CHECK(out[20] == 230 && out[21] == 230);
    get_pos(c, buf, &play, &write);
    VT_CHECK(play == 4u);
    VT_CHECK(write == (uint32_t)((4u + 331u * 2u) % 220u));

    /* Live guest-memory reads: overwrite playing PCM with a constant sine-less value. */
    fill_const(data, 220u, 0x88, 0x13); /* 5000 */
    memset(out, 0, sizeof(out));
    rr_core_mix(out, 3, 48000);
    VT_CHECK(out[0] == 5000 && out[1] == 5000);
    VT_CHECK(out[2] == 5000 && out[3] == 5000);
    VT_CHECK(out[4] == 5000 && out[5] == 5000);

    /* Wrapped Lock: offset 200 + 100 bytes => 20 bytes at the end and 80 at the start. */
    VT_CHECK(lock_buffer(c, buf, 200, 100, &pp1, &pb1, &pp2, &pb2) == 0);
    VT_CHECK(pp1 == data + 200u && pb1 == 20u);
    VT_CHECK(pp2 == data && pb2 == 80u);
    VT_CHECK(unlock_buffer(c, buf, pp1, pb1, pp2, pb2) == 0);
    VT_CHECK(lock_buffer(c, buf, 1, 10, &pp1, &pb1, &pp2, &pb2) == 0); /* the music player locks odd sizes */
    VT_CHECK(pp1 == data + 1u && pb1 == 10u);
    VT_CHECK(unlock_buffer(c, buf, pp1, pb1, pp2, pb2) == 0);
    VT_CHECK(lock_buffer(c, buf, 4, 0, &pp1, &pb1, &pp2, &pb2) == 0);
    VT_CHECK(pb1 == 216u && pb2 == 0u);
    VT_CHECK(unlock_buffer(c, buf, pp1, pb1, pp2, pb2) == 0);

    /* Volume and pan from hundredths of dB are visible in the mixed output. */
    VT_CHECK(m2(c, buf, 16, (uint32_t)-5000) == 0);
    VT_CHECK(m2(c, buf, 13, 0u) == 0);
    memset(out, 0, sizeof(out));
    rr_core_mix(out, 1, 48000);
    VT_CHECK(out[0] == 5000 && out[1] == 16); /* 5000 * 10^(-5000/2000) = 15.81 */
    VT_CHECK(m2(c, buf, 16, 0u) == 0);
    VT_CHECK(m2(c, buf, 15, (uint32_t)-2000) == 0);
    VT_CHECK(m2(c, buf, 13, 0u) == 0);
    memset(out, 0, sizeof(out));
    rr_core_mix(out, 2, 48000);
    VT_CHECK(out[0] == 500 && out[1] == 500);
    VT_CHECK(out[2] == 500 && out[3] == 500);
    VT_CHECK(m2(c, buf, 15, 0u) == 0);

    /* Loop past the end of the 110-frame buffer and check the cursor wrapped. */
    VT_CHECK(m2(c, buf, 13, 0u) == 0);
    {
        uint32_t pa[4];
        pa[0] = buf;
        pa[1] = 0;
        pa[2] = 0;
        pa[3] = 1;
        VT_CHECK(call_exact(c, slot_addr(buf, 12), 4, pa) == 0);
    }
    memset(out, 0, sizeof(out));
    for (i = 0; i < 30; i++) {
        rr_core_mix(out, 20, 48000);
    }
    VT_CHECK(out[0] == 5000 && out[1] == 5000);
    get_pos(c, buf, &play, &write);
    VT_CHECK(play < 220u && (play % 2u) == 0);
    VT_CHECK(write < 220u);

    /* QueryInterface and reference counts. */
    vt_put_bytes(POS_OUT, iid_buf, 16u);
    wr32(POS_OUT + 16u, 0u);
    VT_CHECK(m3(c, buf, 0, POS_OUT, POS_OUT + 16u) == 0);
    VT_CHECK(rd32(POS_OUT + 16u) == buf);
    VT_CHECK(rd32(buf + 8u) == 2u);
    VT_CHECK(m1(c, buf, 2) == 1u);
    vt_put_bytes(POS_OUT, iid_bad, 16u);
    VT_CHECK(m3(c, buf, 0, POS_OUT, POS_OUT + 16u) == 0x80004002u);

    VT_CHECK(m1(c, buf, 18) == 0); /* Stop */
    memset(out, 0x55, sizeof(out));
    rr_core_mix(out, 8, 48000);
    for (i = 0; i < 16; i++) {
        VT_CHECK(out[i] == 0);
    }
    get_pos(c, buf, &play, &write);
    VT_CHECK(play == 54u && write == 56u);

    /* Unsupported flags and misuse abort with a diagnostic. */
    {
        AbortCtx ctx;
        ctx.c = c;
        ctx.dev = dev;
        ctx.buf = buf;
        VT_CHECK(vt_catch_abort(abort_play_flag, &ctx) == 1);
        VT_CHECK(strstr(vt_abort_msg, "unsupported flags") != NULL);
        VT_CHECK(vt_catch_abort(abort_create_flag, &ctx) == 1);
        VT_CHECK(strstr(vt_abort_msg, "unsupported flags") != NULL);
        VT_CHECK(vt_catch_abort(abort_secondary_format, &ctx) == 1);
        VT_CHECK(strstr(vt_abort_msg, "SetFormat") != NULL);
    }

    /* Release everything and recreate (host indices and guest objects are recycled). */
    VT_CHECK(m1(c, buf, 2) == 0);
    VT_CHECK(m1(c, primary, 2) == 0);
    VT_CHECK(m1(c, dev, 2) == 0);
    vt_zero(OUT_PTR, 4u);
    VT_CHECK(vt_call3(c, FN_DSCREATE, 0, OUT_PTR, 0) == 0);
    dev = rd32(OUT_PTR);
    VT_CHECK(dev != 0);
    VT_CHECK(m1(c, dev, 2) == 0);

    printf("test_dsound: %d checks, %d failures\n", vt_checks, vt_failures);
    rr_core_reset();
    return vt_failures ? 1 : 0;
}
