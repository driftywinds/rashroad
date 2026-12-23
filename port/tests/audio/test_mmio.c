/* Step 2 mmio* tests: open/descend/ascend/seek/read plus MMIOINFO get/set/advance with the
 * guest buffer, driven through dispatch() with exact stdcall stack pops. Fixture:
 * tmp/sample.wav built by make_mmio_fixture.py (fmt, odd JUNK, 300-byte data, fact). */
#include "support.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FN_OPEN 0xF0020100u
#define FN_DESCEND 0xF0020104u
#define FN_ASCEND 0xF0020108u
#define FN_GETINFO 0xF002010Cu
#define FN_SETINFO 0xF0020110u
#define FN_ADVANCE 0xF0020114u
#define FN_READ 0xF0020118u
#define FN_SEEK 0xF002011Cu
#define FN_CLOSE 0xF0020120u

#define CK_RIFF 0x18001000u
#define CK_CHILD 0x18001100u
#define INFO_ADDR 0x18001200u
#define IO_BUF 0x18002000u
#define PATH_ADDR 0x18000200u

static uint32_t g_sp = 0x180f0000u;

extern void hle_winmm_mmioOpenA(Cpu *c);
extern void hle_winmm_mmioDescend(Cpu *c);
extern void hle_winmm_mmioAscend(Cpu *c);
extern void hle_winmm_mmioGetInfo(Cpu *c);
extern void hle_winmm_mmioSetInfo(Cpu *c);
extern void hle_winmm_mmioAdvance(Cpu *c);
extern void hle_winmm_mmioRead(Cpu *c);
extern void hle_winmm_mmioSeek(Cpu *c);
extern void hle_winmm_mmioClose(Cpu *c);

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

static uint32_t ck_get(uint32_t ck, unsigned field)
{
    return rd32(ck + 4u * field);
}

static uint32_t mmio_open(Cpu *c, const char *name, uint32_t flags)
{
    uint32_t a[3];
    vt_puts(PATH_ADDR, name);
    a[0] = PATH_ADDR;
    a[1] = 0;
    a[2] = flags;
    return call_exact(c, FN_OPEN, 3, a);
}

static void expect_pattern(uint32_t addr, unsigned start, unsigned n)
{
    unsigned i;
    for (i = 0; i < n; i++) {
        unsigned idx = start + i;
        uint32_t want = (idx * 7u + 3u) & 0xffu;
        VT_CHECK(rd8(addr + i) == want);
    }
}

typedef struct OpenCtx {
    Cpu *c;
} OpenCtx;

static void open_unsupported_flags(void *arg)
{
    OpenCtx *ctx = (OpenCtx *)arg;
    (void)mmio_open(ctx->c, "sample.wav", 1u);
}

int main(void)
{
    Cpu *c;
    uint32_t a[8];
    uint32_t handle;
    uint32_t r;
    uint32_t buf;

    vt_runtime_init();
    c = vt_cpu();
    vt_set_test_dir("tmp");
    VT_CHECK(rr_register_hle(FN_OPEN, hle_winmm_mmioOpenA, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_DESCEND, hle_winmm_mmioDescend, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_ASCEND, hle_winmm_mmioAscend, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_GETINFO, hle_winmm_mmioGetInfo, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_SETINFO, hle_winmm_mmioSetInfo, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_ADVANCE, hle_winmm_mmioAdvance, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_READ, hle_winmm_mmioRead, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_SEEK, hle_winmm_mmioSeek, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_CLOSE, hle_winmm_mmioClose, "WINMM") == 0);

    handle = mmio_open(c, "sample.wav", 0x10000u);
    VT_CHECK(handle != 0);

    /* RIFF descend: ckid/size/type/data offset, file position 12. */
    vt_zero(CK_RIFF, 20u);
    a[0] = handle;
    a[1] = CK_RIFF;
    a[2] = 0;
    a[3] = 0;
    r = call_exact(c, FN_DESCEND, 4, a);
    VT_CHECK(r == 0);
    VT_CHECK(ck_get(CK_RIFF, 0) == 0x46464952u);
    VT_CHECK(ck_get(CK_RIFF, 1) == 360u);
    VT_CHECK(ck_get(CK_RIFF, 2) == 0x45564157u);
    VT_CHECK(ck_get(CK_RIFF, 3) == 8u);
    VT_CHECK(ck_get(CK_RIFF, 4) == 0u);

    a[0] = handle;
    a[1] = 12u;
    a[2] = 0;
    r = call_exact(c, FN_SEEK, 3, a);
    VT_CHECK(r == 12u);

    /* FINDCHUNK for fmt: starts at 12. */
    wr32(CK_CHILD, 0x20746d66u);
    a[0] = handle;
    a[1] = CK_CHILD;
    a[2] = CK_RIFF;
    a[3] = 0x10u;
    r = call_exact(c, FN_DESCEND, 4, a);
    VT_CHECK(r == 0);
    VT_CHECK(ck_get(CK_CHILD, 0) == 0x20746d66u);
    VT_CHECK(ck_get(CK_CHILD, 1) == 16u);
    VT_CHECK(ck_get(CK_CHILD, 2) == 0u);
    VT_CHECK(ck_get(CK_CHILD, 3) == 20u);
    vt_zero(IO_BUF, 16u);
    a[0] = handle;
    a[1] = IO_BUF;
    a[2] = 16u;
    r = call_exact(c, FN_READ, 3, a);
    VT_CHECK(r == 16u);
    VT_CHECK(rd16(IO_BUF) == 1u && rd16(IO_BUF + 2u) == 1u);
    VT_CHECK(rd32(IO_BUF + 4u) == 11025u && rd16(IO_BUF + 14u) == 8u);
    a[0] = handle;
    a[1] = CK_CHILD;
    a[2] = 0;
    r = call_exact(c, FN_ASCEND, 3, a);
    VT_CHECK(r == 0);

    /* Seek back to the first subchunk and find data, skipping the odd-sized JUNK chunk. */
    a[0] = handle;
    a[1] = 12u;
    a[2] = 0;
    (void)call_exact(c, FN_SEEK, 3, a);
    wr32(CK_CHILD, 0x61746164u);
    a[0] = handle;
    a[1] = CK_CHILD;
    a[2] = CK_RIFF;
    a[3] = 0x10u;
    r = call_exact(c, FN_DESCEND, 4, a);
    VT_CHECK(r == 0);
    VT_CHECK(ck_get(CK_CHILD, 0) == 0x61746164u);
    VT_CHECK(ck_get(CK_CHILD, 1) == 300u);
    VT_CHECK(ck_get(CK_CHILD, 2) == 0u);
    VT_CHECK(ck_get(CK_CHILD, 3) == 56u);

    vt_zero(IO_BUF, 400u);
    a[0] = handle;
    a[1] = IO_BUF;
    a[2] = 100u;
    r = call_exact(c, FN_READ, 3, a);
    VT_CHECK(r == 100u);
    expect_pattern(IO_BUF, 0, 100u);
    a[0] = handle;
    a[1] = IO_BUF;
    a[2] = 1000u;
    r = call_exact(c, FN_READ, 3, a);
    VT_CHECK(r == 212u); /* 368 - (56 + 100) */

    a[0] = handle;
    a[1] = CK_CHILD;
    a[2] = 0;
    r = call_exact(c, FN_ASCEND, 3, a);
    VT_CHECK(r == 0);
    vt_zero(IO_BUF, 8u);
    a[0] = handle;
    a[1] = IO_BUF;
    a[2] = 8u;
    r = call_exact(c, FN_READ, 3, a);
    VT_CHECK(r == 8u);
    VT_CHECK(rd32(IO_BUF) == 0x74636166u); /* 'fact' */
    VT_CHECK(rd32(IO_BUF + 4u) == 4u);

    /* Buffered MMIOINFO path over the data payload. */
    a[0] = handle;
    a[1] = 56u;
    a[2] = 0;
    r = call_exact(c, FN_SEEK, 3, a);
    VT_CHECK(r == 56u);
    vt_zero(INFO_ADDR, 68u);
    a[0] = handle;
    a[1] = INFO_ADDR;
    a[2] = 0;
    r = call_exact(c, FN_GETINFO, 3, a);
    VT_CHECK(r == 0);
    buf = rd32(INFO_ADDR + 24u);
    VT_CHECK(buf != 0);
    VT_CHECK(rd32(INFO_ADDR + 20u) == 65536u);
    VT_CHECK(rd32(INFO_ADDR + 28u) == buf);
    VT_CHECK(rd32(INFO_ADDR + 32u) == buf + 312u); /* 368 - 56 */
    VT_CHECK(rd32(INFO_ADDR + 36u) == buf + 65536u);
    VT_CHECK(rd32(INFO_ADDR + 68u) == handle);
    expect_pattern(rd32(INFO_ADDR + 28u), 0, 16u);
    /* The guest advances pchNext by 10 directly in its copy of MMIOINFO. */
    wr32(INFO_ADDR + 28u, rd32(INFO_ADDR + 28u) + 10u);
    a[0] = handle;
    a[1] = INFO_ADDR;
    a[2] = 0;
    r = call_exact(c, FN_ADVANCE, 3, a);
    VT_CHECK(r == 0);
    VT_CHECK(rd32(INFO_ADDR + 28u) == buf);
    VT_CHECK(rd32(INFO_ADDR + 32u) == buf + 302u);
    expect_pattern(buf, 10, 20u);
    wr32(INFO_ADDR + 28u, rd32(INFO_ADDR + 32u));
    a[0] = handle;
    a[1] = INFO_ADDR;
    a[2] = 0;
    r = call_exact(c, FN_SETINFO, 3, a);
    VT_CHECK(r == 0);
    vt_zero(IO_BUF, 8u);
    a[0] = handle;
    a[1] = IO_BUF;
    a[2] = 8u;
    r = call_exact(c, FN_READ, 3, a);
    VT_CHECK(r == 0);

    /* EOF seek semantics. */
    a[0] = handle;
    a[1] = 0;
    a[2] = 2;
    r = call_exact(c, FN_SEEK, 3, a);
    VT_CHECK(r == 368u);
    a[0] = handle;
    a[1] = 1;
    a[2] = 1;
    r = call_exact(c, FN_SEEK, 3, a);
    VT_CHECK(r == 0xffffffffu);

    a[0] = handle;
    a[1] = CK_RIFF;
    a[2] = 0;
    a[3] = 0;
    r = call_exact(c, FN_DESCEND, 4, a); /* at EOF this must fail cleanly */
    VT_CHECK(r == 265u);

    a[0] = handle;
    a[1] = 0;
    r = call_exact(c, FN_CLOSE, 2, a);
    VT_CHECK(r == 0);
    a[0] = handle;
    a[1] = 0;
    r = call_exact(c, FN_CLOSE, 2, a);
    VT_CHECK(r != 0);

    VT_CHECK(mmio_open(c, "missing.wav", 0x10000u) == 0);

    {
        OpenCtx ctx;
        ctx.c = c;
        VT_CHECK(vt_catch_abort(open_unsupported_flags, &ctx) == 1);
        VT_CHECK(strstr(vt_abort_msg, "unsupported open flags") != NULL);
    }

    /* Reopen: handles are reusable; a short 1-byte read is bounded by the file size. */
    handle = mmio_open(c, "sample.wav", 0x10000u);
    VT_CHECK(handle != 0);
    a[0] = handle;
    a[1] = 367u;
    a[2] = 0;
    r = call_exact(c, FN_SEEK, 3, a);
    VT_CHECK(r == 367u);
    vt_zero(IO_BUF, 8u);
    a[0] = handle;
    a[1] = IO_BUF;
    a[2] = 100u;
    r = call_exact(c, FN_READ, 3, a);
    VT_CHECK(r == 1u);
    VT_CHECK(rd8(IO_BUF) == 0u); /* trailing pad byte of the fact chunk */
    a[0] = handle;
    a[1] = 0;
    (void)call_exact(c, FN_CLOSE, 2, a);

    printf("test_mmio: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
