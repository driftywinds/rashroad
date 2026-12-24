/* Road Rash port runtime: flat 4 GiB guest memory. C11.
   g_mem is reserved for 4 GiB; loaders/stacks/allocators commit pages explicitly with
   rr_mem_commit. No fault handler performs lazy commits. The lowest 64 KiB stays unmapped. */
#ifndef _WIN32
#ifndef _GNU_SOURCE
#define _GNU_SOURCE
#endif
#endif
#include "mem.h"
#include "dispatch.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <sys/mman.h>
#include <errno.h>
#endif

uint8_t *g_mem = NULL;

int rr_mem_init(void) {
    if (g_mem) return 0;
#ifdef _WIN32
    g_mem = (uint8_t *)VirtualAlloc(NULL, (SIZE_T)0x100000000ull, MEM_RESERVE, PAGE_NOACCESS);
    if (!g_mem) return -1;
#else
    void *p = mmap(NULL, (size_t)0x100000000ull, PROT_NONE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0);
    if (p == MAP_FAILED) { g_mem = NULL; return -1; }
    g_mem = (uint8_t *)p;
#endif
    if (g_mem) rr_mem_commit(RR_TEB_BASE, 0x1000u);
    return 0;
}
void *rr_host(uint32_t addr) { if (!g_mem) { if (rr_mem_init() != 0) rr_abort("rr_mem_init failed"); } return g_mem + (size_t)addr; }
void rr_mem_commit(uint32_t addr, uint32_t len) {
    if (!g_mem) { if (rr_mem_init() != 0) rr_abort("rr_mem_init failed"); }
    if (len == 0) return;
    if (addr < 0x10000u) rr_abort("guest access below 0x10000 refused: addr %08x len %u", (unsigned)addr, (unsigned)len);
    uint64_t lo = ((uint64_t)addr) & ~(uint64_t)0xfffu, hi = ((uint64_t)addr + len + 0xfffu) & ~(uint64_t)0xfffull;
    if (hi > 0x100000000ull) hi = 0x100000000ull;
#ifdef _WIN32
    uint64_t alo = lo & ~(uint64_t)0xffffull, ahi = (hi + 0xffffull) & ~(uint64_t)0xffffull;
    for (uint64_t p = alo; p < ahi; p += 0x10000ull) {
        if (!VirtualAlloc(g_mem + p, 0x10000u, MEM_COMMIT, PAGE_READWRITE)) {
            MEMORY_BASIC_INFORMATION mbi;
            if (!VirtualQuery(g_mem + p, &mbi, sizeof mbi) || mbi.State != MEM_COMMIT)
                rr_abort("VirtualAlloc commit failed at %08x", (unsigned)p);
        }
    }
#else
    /* 64 KiB steps as on Windows: this also covers devices with 16 KiB pages. */
    lo &= ~(uint64_t)0xffffull;
    hi = (hi + 0xffffull) & ~(uint64_t)0xffffull;
    if (mprotect(g_mem + lo, (size_t)(hi - lo), PROT_READ | PROT_WRITE) != 0)
        rr_abort("mprotect failed at %08x len %llu: %s", (unsigned)lo, (unsigned long long)(hi - lo), strerror(errno));
#endif
}
void rr_mem_shutdown(void) {
#ifdef _WIN32
    if (g_mem) VirtualFree(g_mem, 0, MEM_RELEASE);
#else
    if (g_mem) munmap(g_mem, (size_t)0x100000000ull);
#endif
    g_mem = NULL;
}
