/* Portable kernel32 TLS and FLS: slot allocation is serialized by the global
 * guest lock; per-thread values live in host thread-local storage. */
#include "k32_internal.h"

#define TLS_SLOTS 64u
#define FLS_SLOTS 128u
#define TLS_OUT_OF_INDEXES 0xffffffffu
#define FLS_OUT_OF_INDEXES 0xffffffffu

static uint64_t g_tls_used;
static uint64_t g_fls_used[2];
static uint32_t g_fls_callback[FLS_SLOTS];
static _Thread_local uint32_t g_tls_values[TLS_SLOTS];
static _Thread_local uint32_t g_fls_values[FLS_SLOTS];

void hle_kernel32_TlsAlloc(Cpu *c)
{
    for (uint32_t i = 0; i < TLS_SLOTS; i++) {
        if (!(g_tls_used & (1ull << i))) {
            g_tls_used |= 1ull << i;
            hle_ret(c, i, 0);
            return;
        }
    }
    kerrset(87);
    hle_ret(c, TLS_OUT_OF_INDEXES, 0);
}

void hle_kernel32_TlsFree(Cpu *c)
{
    uint32_t index = karg(c, 0);
    if (index >= TLS_SLOTS || !(g_tls_used & (1ull << index))) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    g_tls_used &= ~(1ull << index);
    hle_ret(c, 1, 1);
}

void hle_kernel32_TlsGetValue(Cpu *c)
{
    uint32_t index = karg(c, 0);
    if (index >= TLS_SLOTS) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    kerrset(0);
    hle_ret(c, g_tls_values[index], 1);
}

void hle_kernel32_TlsSetValue(Cpu *c)
{
    uint32_t index = karg(c, 0), value = karg(c, 1);
    if (index >= TLS_SLOTS) {
        kerrset(87);
        hle_ret(c, 0, 2);
        return;
    }
    g_tls_values[index] = value;
    hle_ret(c, 1, 2);
}

void hle_kernel32_FlsAlloc(Cpu *c)
{
    uint32_t callback = karg(c, 0);
    for (uint32_t i = 0; i < FLS_SLOTS; i++) {
        uint32_t word = i / 32u, bit = i % 32u;
        if (!(g_fls_used[word] & (1u << bit))) {
            g_fls_used[word] |= 1u << bit;
            g_fls_callback[i] = callback;
            (void)callback;
            hle_ret(c, i, 1);
            return;
        }
    }
    kerrset(87);
    hle_ret(c, FLS_OUT_OF_INDEXES, 1);
}

void hle_kernel32_FlsFree(Cpu *c)
{
    uint32_t index = karg(c, 0);
    if (index >= FLS_SLOTS) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    if (!(g_fls_used[index / 32u] & (1u << (index % 32u)))) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    g_fls_used[index / 32u] &= ~(1u << (index % 32u));
    g_fls_callback[index] = 0;
    hle_ret(c, 1, 1);
}

void hle_kernel32_FlsGetValue(Cpu *c)
{
    uint32_t index = karg(c, 0);
    if (index >= FLS_SLOTS || !(g_fls_used[index / 32u] & (1u << (index % 32u)))) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    kerrset(0);
    hle_ret(c, g_fls_values[index], 1);
}

void hle_kernel32_FlsSetValue(Cpu *c)
{
    uint32_t index = karg(c, 0), value = karg(c, 1);
    if (index >= FLS_SLOTS || !(g_fls_used[index / 32u] & (1u << (index % 32u)))) {
        kerrset(87);
        hle_ret(c, 0, 2);
        return;
    }
    g_fls_values[index] = value;
    hle_ret(c, 1, 2);
}
