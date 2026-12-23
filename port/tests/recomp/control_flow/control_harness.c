#include "rr.h"
#include "dispatch.h"
#include "guest.h"
#include "mem.h"
#include <stdio.h>
#include <stdint.h>
#include <string.h>

#include "control_cases.h"

#define CODE_BASE 0x00400000u
#define CALL_SENTINEL 0xdeadbeefu

extern const unsigned char g_control_blob[];
extern const size_t g_control_blob_len;

static int fail(const ControlCase *tc, const char *what, uint32_t got, uint32_t want)
{
    printf("FAIL %-20s %s got=%08x want=%08x\n", tc->name, what,
           (unsigned)got, (unsigned)want);
    return 1;
}

static int run_callback(const ControlCase *tc, Cpu *c, uint32_t call_sp)
{
    Cpu before = *c;
    uint32_t ret;
    int i;
    ret = guest_call(c, tc->entry, (int)tc->callback_argc, tc->callback_argv);
    if (ret != tc->expected_gpr[0]) {
        return fail(tc, "guest_call return", ret, tc->expected_gpr[0]);
    }
    if (c->gpr[4] != call_sp) {
        return fail(tc, "guest_call ESP", c->gpr[4], call_sp);
    }
    for (i = 0; i < 8; i++) {
        if (i != 4 && c->gpr[i] != before.gpr[i]) {
            return fail(tc, "guest_call clobbered register", c->gpr[i], before.gpr[i]);
        }
    }
    if (c->eip != before.eip) {
        return fail(tc, "guest_call clobbered eip", c->eip, before.eip);
    }
    printf("PASS %-20s callback eax=%08x esp=%08x\n", tc->name,
           (unsigned)ret, (unsigned)c->gpr[4]);
    return 0;
}

static int run_case(const ControlCase *tc)
{
    Cpu *c;
    uint32_t low;
    uint32_t high;
    uint32_t call_sp;
    uint32_t want_esp;
    int i;
    int rc;
    c = rr_cpu_new();
    g_cpu = c;
    if (rr_guest_stack_alloc(0x10000u, &low, &high) != 0) {
        printf("FAIL %s cannot allocate guest stack\n", tc->name);
        return 1;
    }
    rr_cpu_set_stack(c, low, high);
    call_sp = (high - 0x100u) & ~0xfu;
    for (i = 0; i < 8; i++) {
        c->gpr[i] = tc->init_gpr[i];
    }
    c->gpr[4] = call_sp;
    c->eflags = 0x202u;
    if (tc->kind == 1) {
        rc = run_callback(tc, c, call_sp);
        rr_cpu_free(c);
        return rc;
    }
    wr32(call_sp, CALL_SENTINEL);
    rr_lock();
    dispatch(c, tc->entry);
    rr_unlock();
    if (c->eip != CALL_SENTINEL) {
        rc = fail(tc, "RET target", c->eip, CALL_SENTINEL);
        rr_cpu_free(c);
        return rc;
    }
    for (i = 0; i < 8; i++) {
        if (i == 4) {
            continue;
        }
        if (c->gpr[i] != tc->expected_gpr[i]) {
            rc = fail(tc, "register mismatch", c->gpr[i], tc->expected_gpr[i]);
            rr_cpu_free(c);
            return rc;
        }
    }
    want_esp = call_sp + tc->expected_esp_delta;
    if (c->gpr[4] != want_esp) {
        rc = fail(tc, "ESP after RET", c->gpr[4], want_esp);
        rr_cpu_free(c);
        return rc;
    }
    if (tc->kind == 0 && (c->eflags & 0x8d5u) != tc->expected_eflags) {
        rc = fail(tc, "EFLAGS after RET", c->eflags & 0x8d5u, tc->expected_eflags);
        rr_cpu_free(c);
        return rc;
    }
    if (tc->mem_addr != 0u && rd32(tc->mem_addr) != tc->mem_value) {
        rc = fail(tc, "guest memory", rd32(tc->mem_addr), tc->mem_value);
        rr_cpu_free(c);
        return rc;
    }
    printf("PASS %-20s eax=%08x esp_delta=%u\n", tc->name,
           (unsigned)c->gpr[0], (unsigned)(c->gpr[4] - call_sp));
    if (tc->kind == 2) {
        printf("FAIL %-20s expected a clear abort, but the call returned\n", tc->name);
        rr_cpu_free(c);
        return 1;
    }
    rr_cpu_free(c);
    return 0;
}

int main(int argc, char **argv)
{
    const ControlCase *selected = NULL;
    unsigned i;
    int failures = 0;
    if (rr_mem_init() != 0) {
        printf("FAIL rr_mem_init\n");
        return 2;
    }
    rr_mem_commit(CODE_BASE, (uint32_t)g_control_blob_len);
    memcpy(g_mem + CODE_BASE, g_control_blob, g_control_blob_len);
    rr_dispatch_register_all();
    if (argc > 1) {
        for (i = 0; i < g_ncases; i++) {
            if (strcmp(g_cases[i].name, argv[1]) == 0) {
                selected = &g_cases[i];
                break;
            }
        }
        if (!selected) {
            printf("FAIL unknown case %s\n", argv[1]);
            return 2;
        }
        if (selected->kind != 2) {
            printf("FAIL %s is not an abort case\n", selected->name);
            return 2;
        }
        printf("RUNNING %s (an abort is expected)\n", selected->name);
        fflush(stdout);
        return run_case(selected);
    }
    for (i = 0; i < g_ncases; i++) {
        if (g_cases[i].kind == 2) {
            continue;
        }
        failures += run_case(&g_cases[i]);
    }
    printf("control-flow summary: %u cases, %d failures\n", g_ncases - 1u, failures);
    return failures ? 1 : 0;
}
