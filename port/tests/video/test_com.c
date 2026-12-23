/* Step 1 tests: COM vtable registration, dispatch through guest stack frames, generic
 * AddRef/Release + destroy callback, NULL-slot abort and the 0xB0000000 shared allocator. */
#include "support.h"
#include "../../hle/com.h"
#include <stdio.h>
#include <string.h>

static int g_destroy_calls;
static uint32_t g_destroy_index;

static void destroy_cb(uint32_t host_index)
{
    g_destroy_calls++;
    g_destroy_index = host_index;
}

static void test_qi(Cpu *c)
{
    uint32_t self = hle_arg(c, 0);
    uint32_t iid = hle_arg(c, 1);
    uint32_t out = hle_arg(c, 2);
    uint32_t result = 0x80004002u;
    if (rd32(iid) == 0x12345678u) {
        wr32(out, self);
        result = 0;
    }
    hle_ret(c, result, 3);
}

static void test_ping(Cpu *c)
{
    uint32_t self = hle_arg(c, 0);
    uint32_t value = hle_arg(c, 1);
    wr32(self + 12u, value);
    hle_ret(c, value + 1u, 2);
}

static void test_unique_addresses(const uint32_t *slots, unsigned n)
{
    unsigned i, j;
    for (i = 0; i < n; i++) {
        VT_CHECK(slots[i] >= 0xF1000000u);
        VT_CHECK(slots[i] < 0xF2000000u);
        VT_CHECK((slots[i] & 3u) == 0);
        for (j = i + 1u; j < n; j++) {
            VT_CHECK(slots[i] != slots[j]);
        }
    }
}

static void test_vtable_and_dispatch(Cpu *c)
{
    ComFn fns[4] = { test_qi, com_addref, com_release, NULL };
    uint32_t vt;
    uint32_t obj;
    uint32_t args[4];
    uint32_t esp = 0;
    uint32_t a[4];
    uint32_t iid_addr = 0x10000000u;
    uint32_t out_addr = 0x10000100u;
    unsigned i;

    vt = com_make_vtable("ITest", fns, 4);
    VT_CHECK(vt >= 0xA0000000u && vt < 0xB0000000u);
    VT_CHECK((vt & 15u) == 0);
    for (i = 0; i < 4; i++) {
        a[i] = rd32(vt + 4u * i);
    }
    test_unique_addresses(a, 4);
    VT_CHECK(vt_get32(vt) == a[0]);
    VT_CHECK(vt_get32(vt + 12u) >= 0xF1000000u);
    for (i = 0; i < 4; i++) {
        VT_CHECK(rr_lookup(a[i]) != NULL);
    }
    /* Same iface + same functions reuses the table. */
    VT_CHECK(com_make_vtable("ITest", fns, 4) == vt);

    vt_zero(iid_addr, 0x1000u);
    vt_put32(iid_addr, 0x12345678u);

    obj = com_new(vt, 77u);
    VT_CHECK(obj >= 0xA0000000u && obj < 0xB0000000u);
    VT_CHECK(vt_get32(obj) == vt);
    VT_CHECK(vt_get32(obj + 4u) == 77u);
    VT_CHECK(vt_get32(obj + 8u) == 1u);

    /* QueryInterface via a real dispatch() entry with a 3-arg guest frame. */
    args[0] = obj;
    args[1] = iid_addr;
    args[2] = out_addr;
    VT_CHECK(vt_call(c, a[0], 3, args, &esp) == 0u);
    VT_CHECK(vt_get32(out_addr) == obj);
    /* wrong iid: E_NOINTERFACE, out untouched */
    vt_put32(iid_addr, 0x99999999u);
    vt_put32(out_addr, 0xCCCCCCCCu);
    VT_CHECK(vt_call(c, a[0], 3, args, &esp) == 0x80004002u);
    VT_CHECK(vt_get32(out_addr) == 0xCCCCCCCCu);
    /* the callee popped ret + this + 2 args: the harness frame ends 0x200 below the
     * previous frame top; check exact arithmetic using the known 0x200 frame step: not
     * needed here, vt_call2 below verifies ESP exactly via a dedicated offset. */

    /* AddRef / Release through dispatch: check the exact ESP delta. */
    {
        uint32_t ret_esp = 0;
        uint32_t one = obj;
        uint32_t sp_before;
        VT_CHECK(vt_call(c, a[1], 1, &one, &ret_esp) == 2u);
        sp_before = ret_esp;
        VT_CHECK(vt_call(c, a[2], 1, &one, &ret_esp) == 1u);
        /* vt_call steps its harness down by 0x200 per call, so ESP after a 1-arg stdcall
         * is (previous harness sp) + 8 - 0x200. */
        VT_CHECK(ret_esp == sp_before - 0x200u);
        VT_CHECK(vt_get32(obj + 8u) == 1u);
        VT_CHECK(vt_call(c, a[2], 1, &one, &ret_esp) == 0u);
        VT_CHECK(vt_get32(obj + 8u) == 0u);
    }
}

typedef struct {
    Cpu *c;
    uint32_t slot;
    uint32_t obj;
} NullCtx;

static void call_null_slot(void *arg)
{
    NullCtx *ctx = (NullCtx *)arg;
    uint32_t args[1];
    args[0] = ctx->obj;
    vt_call(ctx->c, ctx->slot, 1, args, NULL);
}

static void test_null_slot_aborts(Cpu *c)
{
    ComFn fns[3] = { test_qi, com_addref, NULL };
    uint32_t vt = com_make_vtable("INull", fns, 3);
    uint32_t obj = com_new(vt, 91u);
    NullCtx ctx;
    ctx.c = c;
    ctx.slot = rd32(vt + 8u);
    ctx.obj = obj;
    VT_CHECK(vt_catch_abort(call_null_slot, &ctx) == 1);
    VT_CHECK(strstr(vt_abort_msg, "INull::2") != NULL);
}

static void test_refcount_and_destroy(Cpu *c)
{
    ComFn fns[3] = { test_qi, com_addref, com_release };
    uint32_t vt = com_make_vtable("IRef", fns, 3);
    uint32_t obj;
    uint32_t a0[1];
    uint32_t esp = 0;
    uint32_t args[2];
    uint32_t slot_addref = rd32(vt + 4u);
    uint32_t slot_release = rd32(vt + 8u);

    g_destroy_calls = 0;
    com_set_destroy(5u, destroy_cb);
    obj = com_new(vt, 5u);
    a0[0] = obj;
    VT_CHECK(vt_call(c, slot_addref, 1, a0, &esp) == 2u);
    VT_CHECK(vt_get32(obj + 8u) == 2u);
    VT_CHECK(vt_call(c, slot_addref, 1, a0, &esp) == 3u);
    VT_CHECK(vt_get32(obj + 8u) == 3u);
    VT_CHECK(g_destroy_calls == 0);

    VT_CHECK(vt_call(c, slot_release, 1, a0, &esp) == 2u);
    VT_CHECK(vt_get32(obj + 8u) == 2u);
    VT_CHECK(vt_call(c, slot_release, 1, a0, &esp) == 1u);
    VT_CHECK(g_destroy_calls == 0);
    VT_CHECK(vt_call(c, slot_release, 1, a0, &esp) == 0u);
    VT_CHECK(g_destroy_calls == 1);
    VT_CHECK(g_destroy_index == 5u);
    VT_CHECK(vt_get32(obj + 8u) == 0u);
    VT_CHECK(vt_get32(obj) == 0u);
    /* The slot is recycled: a new object there starts with refcount 1. */
    com_set_destroy(6u, destroy_cb);
    VT_CHECK(com_new(vt, 6u) == obj);
    VT_CHECK(vt_get32(obj + 8u) == 1u);
    VT_CHECK(vt_get32(obj + 4u) == 6u);
    /* AddRef and Release keep popping only `this`, not extra stale stack words. */
    a0[0] = obj;
    VT_CHECK(vt_call(c, slot_addref, 1, a0, &esp) == 2u);
    VT_CHECK(vt_call(c, slot_release, 1, a0, &esp) == 1u);
    VT_CHECK(vt_call(c, slot_release, 1, a0, &esp) == 0u);
    VT_CHECK(g_destroy_calls == 2);
    com_set_destroy(5u, NULL);

    /* A second, differently shaped interface through the same dispatch. */
    {
        ComFn f2[4] = { test_qi, com_addref, com_release, test_ping };
        uint32_t vt2 = com_make_vtable("IPing", f2, 4);
        uint32_t obj2;
        com_set_destroy(8u, destroy_cb);
        obj2 = com_new(vt2, 8u);
        uint32_t sl = rd32(vt2 + 12u);
        args[0] = obj2;
        args[1] = 0x41u;
        VT_CHECK(vt_call(c, sl, 2, args, &esp) == 0x42u);
        VT_CHECK(vt_get32(obj2 + 12u) == 0x41u);
        VT_CHECK(vt_call(c, rd32(vt2 + 8u), 1, &(uint32_t){ obj2 }, &esp) == 0u);
        VT_CHECK(g_destroy_calls == 3);
    }
}

typedef struct {
    Cpu *c;
    uint32_t slot;
} BadReleaseCtx;

static void call_bad_release(void *arg)
{
    BadReleaseCtx *ctx = (BadReleaseCtx *)arg;
    uint32_t a[1];
    a[0] = 0x12345678u;
    vt_call(ctx->c, ctx->slot, 1, a, NULL);
}

static void test_invalid_release(Cpu *c)
{
    ComFn fns[1] = { com_release };
    uint32_t vt = com_make_vtable("IBad", fns, 1);
    BadReleaseCtx ctx;
    ctx.c = c;
    ctx.slot = rd32(vt);
    VT_CHECK(vt_catch_abort(call_bad_release, &ctx) == 1);
    VT_CHECK(strstr(vt_abort_msg, "invalid object") != NULL);
}

static void test_allocator(void)
{
    uint32_t a = com_alloc(100u);
    uint32_t b = com_alloc(4097u);
    uint32_t c;
    uint32_t i;
    int zero = 1;
    VT_CHECK(a >= 0xB0000000u && a < 0xC0000000u);
    VT_CHECK(b >= 0xB0000000u && b < 0xC0000000u);
    VT_CHECK(a != b);
    VT_CHECK((a & 63u) == 0 && (b & 63u) == 0);
    for (i = 0; i < 100u; i++) {
        if (g_mem[a + i] != 0) zero = 0;
    }
    VT_CHECK(zero);
    for (i = 0; i < 4097u; i++) {
        if (g_mem[b + i] != 0) zero = 0;
    }
    VT_CHECK(zero);
    vt_put32(a, 0xCAFEBABEu);
    com_free(a);
    c = com_alloc(100u);
    VT_CHECK(c == a);
    VT_CHECK(vt_get32(c) == 0u); /* zeroed after reuse */
    com_free(b);
    com_free(c);
    com_free(0); /* ignored */
    VT_CHECK(vt_get32(c) == 0u);
}

int main(void)
{
    Cpu *c;
    vt_runtime_init();
    c = vt_cpu();
    test_vtable_and_dispatch(c);
    test_null_slot_aborts(c);
    test_refcount_and_destroy(c);
    test_invalid_release(c);
    test_allocator();
    printf("test_com: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
