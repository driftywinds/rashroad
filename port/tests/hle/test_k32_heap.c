/* Dispatch tests for k32_heap.c and k32_virtual.c, including a randomised
 * 10,000-operation heap model check. */
#include "k32_test.h"

extern void hle_kernel32_GetProcessHeap(Cpu *);
extern void hle_kernel32_HeapAlloc(Cpu *);
extern void hle_kernel32_HeapReAlloc(Cpu *);
extern void hle_kernel32_HeapFree(Cpu *);
extern void hle_kernel32_HeapSize(Cpu *);
extern void hle_kernel32_GlobalAlloc(Cpu *);
extern void hle_kernel32_GlobalFree(Cpu *);
extern void hle_kernel32_GlobalLock(Cpu *);
extern void hle_kernel32_GlobalUnlock(Cpu *);
extern void hle_kernel32_GlobalHandle(Cpu *);
extern void hle_kernel32_LocalAlloc(Cpu *);
extern void hle_kernel32_LocalFree(Cpu *);
extern void hle_kernel32_LocalSize(Cpu *);
extern void hle_kernel32_VirtualAlloc(Cpu *);
extern void hle_kernel32_VirtualFree(Cpu *);
extern void hle_kernel32_VirtualProtect(Cpu *);
extern void hle_kernel32_VirtualQuery(Cpu *);
extern int k32_heap_debug_check(void);

#define HEAP 0x74000100u
#define HEAP_ZERO_MEMORY 8u

static int all_zero(uint32_t p, uint32_t n)
{
    for (uint32_t i = 0; i < n; i++) {
        if (rd8(p + i) != 0) {
            return 0;
        }
    }
    return 1;
}

static void test_basic(uint32_t heap)
{
    uint32_t p, q, out;
    CHECK(heap == HEAP, "GetProcessHeap = %08x", (unsigned)heap);
    p = T3(hle_kernel32_HeapAlloc, heap, HEAP_ZERO_MEMORY, 100);
    CHECK(p != 0 && (p & 15u) == 0, "HeapAlloc ptr %08x", (unsigned)p);
    CHECK(all_zero(p, 100), "HEAP_ZERO_MEMORY not zeroed");
    for (uint32_t i = 0; i < 100; i++) {
        wr8(p + i, (uint8_t)(i + 1));
    }
    CHECK(T3(hle_kernel32_HeapSize, heap, 0, p) == 100, "HeapSize");
    q = T4(hle_kernel32_HeapReAlloc, heap, HEAP_ZERO_MEMORY, p, 300);
    CHECK(q != 0 && (q & 15u) == 0, "HeapReAlloc grow %08x", (unsigned)q);
    CHECK(rd8(q) == 1 && rd8(q + 99) == 100, "HeapReAlloc lost contents");
    CHECK(all_zero(q + 100, 200), "HeapReAlloc zero extension");
    CHECK(T3(hle_kernel32_HeapSize, heap, 0, q) == 300, "HeapSize after grow");
    p = T4(hle_kernel32_HeapReAlloc, heap, 0, q, 50);
    CHECK(p == q, "HeapReAlloc shrink should keep pointer");
    CHECK(T3(hle_kernel32_HeapSize, heap, 0, p) == 50, "HeapSize after shrink");
    CHECK(T3(hle_kernel32_HeapFree, heap, 0, p) == 1, "HeapFree");
    CHECK(T3(hle_kernel32_HeapFree, heap, 0, p) == 0, "double HeapFree must fail");
    CHECK(hle_error_get() == 87, "double free error %u", (unsigned)hle_error_get());
    CHECK(T3(hle_kernel32_HeapAlloc, 0x12345678u, 0, 10) == 0, "bad heap handle");
    CHECK(hle_error_get() == 6, "bad heap error %u", (unsigned)hle_error_get());
    CHECK(T3(hle_kernel32_HeapAlloc, heap, 0x1000u, 10) == 0, "bad flags");
    CHECK(hle_error_get() == 87, "bad flags error %u", (unsigned)hle_error_get());
    CHECK(T3(hle_kernel32_HeapFree, heap, 0, 0) == 1, "HeapFree(NULL)");
    /* Global/Local */
    p = T2(hle_kernel32_GlobalAlloc, 0x40, 64);
    CHECK(p != 0 && (p & 15u) == 0 && all_zero(p, 64), "GlobalAlloc zero");
    CHECK(T1(hle_kernel32_GlobalLock, p) == p, "GlobalLock");
    CHECK(T1(hle_kernel32_GlobalUnlock, p) == 1, "GlobalUnlock");
    CHECK(T1(hle_kernel32_GlobalHandle, p) == p, "GlobalHandle");
    CHECK(T1(hle_kernel32_GlobalFree, p) == 0, "GlobalFree success returns NULL");
    p = T2(hle_kernel32_LocalAlloc, 0x40, 33);
    CHECK(p != 0 && all_zero(p, 33), "LocalAlloc zero");
    CHECK(T1(hle_kernel32_LocalSize, p) == 33, "LocalSize");
    CHECK(T1(hle_kernel32_LocalFree, p) == 0, "LocalFree success returns NULL");
    /* Virtual */
    p = T4(hle_kernel32_VirtualAlloc, 0, 0x20000, 0x3000, 0x04);
    CHECK(p != 0 && (p & 0xffffu) == 0, "VirtualAlloc %08x", (unsigned)p);
    CHECK(all_zero(p, 0x20000), "VirtualAlloc not zeroed");
    wr32(p, 0x11223344u);
    out = T_stack + 0x8000u;
    CHECK(T3(hle_kernel32_VirtualQuery, p, out, 28) == 28, "VirtualQuery return");
    CHECK(rd32(out) == p && rd32(out + 4) == p, "VirtualQuery base");
    CHECK(rd32(out + 12) == 0x20000, "VirtualQuery region size %08x", (unsigned)rd32(out + 12));
    CHECK(rd32(out + 16) == 0x1000 && rd32(out + 20) == 4 && rd32(out + 24) == 0x20000,
          "VirtualQuery state/protect/type");
    CHECK(T4(hle_kernel32_VirtualProtect, p, 0x1000, 0x02, out + 0x40) == 1, "VirtualProtect");
    CHECK(rd32(out + 0x40) == 4, "old protect %08x", (unsigned)rd32(out + 0x40));
    CHECK(T3(hle_kernel32_VirtualQuery, p, out, 28) == 28 && rd32(out + 20) == 2,
          "VirtualQuery new protect");
    CHECK(T3(hle_kernel32_VirtualFree, p, 0, 0x8000) == 1, "VirtualFree release");
    p = T4(hle_kernel32_VirtualAlloc, 0, 0x10000, 0x2000, 0x04);
    CHECK(p != 0, "VirtualAlloc reserve");
    CHECK(T3(hle_kernel32_VirtualQuery, p, out, 28) == 28 && rd32(out + 16) == 0x2000,
          "reserved state");
    CHECK(T4(hle_kernel32_VirtualAlloc, p, 0x1000, 0x1000, 0x04) == p, "commit inside reserve");
    wr32(p, 0x55667788u);
    CHECK(T3(hle_kernel32_VirtualQuery, p, out, 28) == 28 && rd32(out + 16) == 0x1000,
          "committed state");
    CHECK(T3(hle_kernel32_VirtualFree, p, 0x1000, 0x4000) == 1, "decommit");
    CHECK(T3(hle_kernel32_VirtualQuery, p, out, 28) == 28 && rd32(out + 16) == 0x2000,
          "decommitted state");
    CHECK(T3(hle_kernel32_VirtualFree, p, 0, 0x8000) == 1, "release reserved");
    CHECK(T4(hle_kernel32_VirtualAlloc, 0, 0, 0x3000, 0x04) == 0, "zero-size VirtualAlloc");
    CHECK(hle_error_get() == 87, "zero-size error %u", (unsigned)hle_error_get());
    CHECK(T4(hle_kernel32_VirtualAlloc, 0x70000000u, 0x10000, 0x3000, 0x04) == 0x70000000u,
          "explicit VirtualAlloc address");
    CHECK(T3(hle_kernel32_VirtualFree, 0x70000000u, 0, 0x8000) == 1, "explicit free");
}

typedef struct Live {
    uint32_t ptr;
    uint32_t size;
    uint8_t tag;
} Live;
#define MAXLIVE 256

static void test_random(uint32_t heap)
{
    Live live[MAXLIVE];
    int nlive = 0;
    int failures = 0;
    int ops = 0;
    int reported = 0;
    int lastkind = 0;
    uint32_t lastptr = 0, lastsize = 0, lastnew = 0;
    srand(0x5eed1234u);
    for (int step = 0; step < 10000; step++) {
        int r = rand() % 100;
        int opkind = 0;
        for (int a = 0; a < nlive; a++) {
            uint32_t hs = T3(hle_kernel32_HeapSize, heap, 0, live[a].ptr);
            if (hs != live[a].size) {
                fprintf(stderr, "live entry invalid before step %d: ptr=%08x size=%u hs=%u lastkind=%d lastptr=%08x lastsize=%u lastnew=%u\n",
                        step, (unsigned)live[a].ptr, (unsigned)live[a].size, (unsigned)hs,
                        lastkind, (unsigned)lastptr, (unsigned)lastsize, (unsigned)lastnew);
                fprintf(stderr, "  header words: %08x %08x %08x %08x\n",
                        (unsigned)rd32(live[a].ptr - 16), (unsigned)rd32(live[a].ptr - 12),
                        (unsigned)rd32(live[a].ptr - 8), (unsigned)rd32(live[a].ptr - 4));
                failures++;
                step = 10000;
                break;
            }
        }
        if (step >= 10000) break;
        if (!k32_heap_debug_check()) {
            fprintf(stderr, "heap consistency failed before step %d\n", step);
            failures++;
            break;
        }
        if (nlive == 0 || (r < 45 && nlive < MAXLIVE)) {
            opkind = 1;
            uint32_t size = 1u + (uint32_t)(rand() % 2048);
            uint32_t flags = (rand() & 1) ? HEAP_ZERO_MEMORY : 0u;
            uint32_t p = T3(hle_kernel32_HeapAlloc, heap, flags, size);
            uint8_t tag = (uint8_t)(rand() & 0xff);
            lastkind = 1; lastptr = p; lastsize = size; lastnew = 0;
            ops++;
            if (!p || (p & 15u) != 0 || p < 0x20000000u || p >= 0x60000000u) {
                failures++;
                if (reported++ < 5) fprintf(stderr, "step %d alloc fail p=%08x size=%u\n", step, (unsigned)p, (unsigned)size);
                continue;
            }
            if ((flags & HEAP_ZERO_MEMORY) && !all_zero(p, size)) {
                failures++;
                if (reported++ < 5) fprintf(stderr, "step %d alloc not zero p=%08x size=%u\n", step, (unsigned)p, (unsigned)size);
            }
            memset(g_mem + p, tag, size);
            live[nlive].ptr = p;
            live[nlive].size = size;
            live[nlive].tag = tag;
            nlive++;
        } else if (r < 70 || nlive >= MAXLIVE) {
            opkind = 2;
            int i = rand() % nlive;
            Live L = live[i];
            lastkind = 2; lastptr = L.ptr; lastsize = L.size; lastnew = 0;
            for (uint32_t j = 0; j < L.size; j++) {
                if (rd8(L.ptr + j) != L.tag) {
                    failures++;
                    break;
                }
            }
            ops++;
            if (T3(hle_kernel32_HeapFree, heap, 0, L.ptr) != 1) {
                failures++;
                if (reported++ < 5) fprintf(stderr, "step %d free fail p=%08x size=%u\n", step, (unsigned)L.ptr, (unsigned)L.size);
            }
            live[i] = live[--nlive];
        } else if (r < 90) {
            opkind = 3;
            int i = rand() % nlive;
            Live L = live[i];
            uint32_t nsize = 1u + (uint32_t)(rand() % 4096);
            uint32_t flags = (rand() & 1) ? HEAP_ZERO_MEMORY : 0u;
            uint32_t q = T4(hle_kernel32_HeapReAlloc, heap, flags, L.ptr, nsize);
            uint32_t keep = L.size < nsize ? L.size : nsize;
            uint8_t tag = (uint8_t)(rand() & 0xff);
            lastkind = 3; lastptr = L.ptr; lastsize = L.size; lastnew = nsize;
            ops++;
            if (!q || (q & 15u) != 0) {
                failures++;
                if (reported++ < 5) fprintf(stderr, "step %d realloc fail p=%08x size=%u nsize=%u\n", step, (unsigned)L.ptr, (unsigned)L.size, (unsigned)nsize);
                continue;
            }
            for (uint32_t j = 0; j < keep; j++) {
                if (rd8(q + j) != L.tag) {
                    failures++;
                    if (reported++ < 5) fprintf(stderr, "step %d realloc content p=%08x q=%08x old=%u new=%u at=%u\n", step, (unsigned)L.ptr, (unsigned)q, (unsigned)L.size, (unsigned)nsize, (unsigned)j);
                    break;
                }
            }
            if ((flags & HEAP_ZERO_MEMORY) && nsize > L.size && !all_zero(q + L.size, nsize - L.size)) {
                failures++;
                if (reported++ < 5) fprintf(stderr, "step %d realloc not zero p=%08x q=%08x old=%u new=%u\n", step, (unsigned)L.ptr, (unsigned)q, (unsigned)L.size, (unsigned)nsize);
            }
            memset(g_mem + q, tag, nsize);
            live[i].ptr = q;
            live[i].size = nsize;
            live[i].tag = tag;
        } else {
            opkind = 4;
            int i = rand() % nlive;
            lastkind = 4; lastptr = live[i].ptr; lastsize = live[i].size; lastnew = 0;
            ops++;
            if (T3(hle_kernel32_HeapSize, heap, 0, live[i].ptr) != live[i].size) {
                failures++;
                if (reported++ < 5) {
                    int same = 0, dups = 0;
                    for (int a = 0; a < nlive; a++) {
                        if (live[a].ptr == live[i].ptr) same++;
                        for (int b = a + 1; b < nlive; b++) {
                            if (live[a].ptr == live[b].ptr) dups++;
                        }
                    }
                    fprintf(stderr, "step %d size mismatch p=%08x want=%u got=%u same=%d dups=%d nlive=%d\n",
                            step, (unsigned)live[i].ptr, (unsigned)live[i].size,
                            (unsigned)T3(hle_kernel32_HeapSize, heap, 0, live[i].ptr), same, dups, nlive);
                }
            }
        }
        for (int a = 0; a < nlive; a++) {
            for (int b = a + 1; b < nlive; b++) {
                if (live[a].ptr == live[b].ptr) {
                    fprintf(stderr, "duplicate live ptr %08x after step %d opkind %d\n",
                            (unsigned)live[a].ptr, step, opkind);
                    failures++;
                    step = 10000;
                    a = nlive;
                    break;
                }
            }
        }
    }
    for (int i = 0; i < nlive; i++) {
        if (T3(hle_kernel32_HeapFree, heap, 0, live[i].ptr) != 1) {
            failures++;
        }
    }
    printf("random heap: %d operations, %d failures, %d live at end\n", ops, failures, nlive);
    CHECK(ops == 10000, "expected 10000 operations, got %d", ops);
    CHECK(failures == 0, "random heap failures %d", failures);
}

int main(void)
{
    uint32_t heap;
    T_begin();
    heap = T0(hle_kernel32_GetProcessHeap);
    test_basic(heap);
    test_random(heap);
    T_end();
    return T_report("test_k32_heap");
}
