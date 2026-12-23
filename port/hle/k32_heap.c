/* Portable kernel32 heap: one 16-byte-aligned arena in 0x20000000-0x5FFFFFFF.
 * Each guest block has a 16-byte header; free-list metadata lives in host memory
 * (never in guest fields). Blocks are first-fit with splitting and coalescing. */
#include "k32_internal.h"

#define HA_LO 0x20000000u
#define HA_HI 0x60000000u
#define HA_LIMIT (HA_HI - 0x100000u)
#define HA_HDR 16u
#define HA_ALIGN 16u
#define HA_MIN_BLOCK 32u            /* header + one minimum payload unit */
#define HA_MAGIC 0x50414548u        /* "HEAP" */
#define HA_FREED 0x44454552u        /* "REED" */
#define HA_MAGIC2 0x4b4c4f42u       /* "BOLK" */
#define HA_PROCESS_HEAP 0x74000100u
#define HA_ZERO 0x8u
#define HA_IN_PLACE 0x10u
#define HA_ALLOC_OK 0xdu            /* NO_SERIALIZE | GENERATE_EXCEPTIONS | ZERO */
#define HA_GMEM_OK 0x2042u /* MOVEABLE (handle == pointer), ZEROINIT, SHARE (ignored by Win32) */

typedef struct HeapBlock {
    uint32_t addr;
    uint32_t total;                 /* bytes including the 16-byte header */
    uint32_t requested;
    uint32_t free;
} HeapBlock;

static HeapBlock *g_blocks;
static uint32_t g_nblocks;
static uint32_t g_capblocks;
static uint32_t g_arena_end;
static uint32_t g_heap_ready;

static uint32_t align_up(uint32_t v, uint32_t a)
{
    return (uint32_t)(((uint64_t)v + (a - 1u)) & ~(uint64_t)(a - 1u));
}

static int heap_commit(uint32_t addr, uint32_t len)
{
    uint32_t end = addr + len;
    if (end < addr || end > HA_LIMIT) {
        return 0;
    }
    rr_mem_commit(addr, len);
    memset(g_mem + addr, 0, len);
    (void)g_arena_end;
    return 1;
}

static void heap_init(void)
{
    if (g_heap_ready) {
        return;
    }
    g_heap_ready = 1;
    g_arena_end = HA_LO;
    g_blocks = NULL;
    g_nblocks = 0;
    g_capblocks = 0;
}

static int blocks_reserve(uint32_t want)
{
    HeapBlock *p;
    uint32_t cap = g_capblocks ? g_capblocks : 128u;
    if (want <= g_capblocks) {
        return 1;
    }
    while (cap < want) {
        if (cap > 0x0fffffffu) {
            return 0;
        }
        cap *= 2u;
    }
    p = (HeapBlock *)realloc(g_blocks, (size_t)cap * sizeof *p);
    if (!p) {
        return 0;
    }
    g_blocks = p;
    g_capblocks = cap;
    return 1;
}

static int heap_find(uint32_t ptr, uint32_t *out_index)
{
    if (ptr < HA_LO + HA_HDR || ptr >= HA_LIMIT) {
        return 0;
    }
    for (uint32_t i = 0; i < g_nblocks; i++) {
        if (g_blocks[i].addr + HA_HDR == ptr) {
            uint32_t hdr = ptr - HA_HDR;
            if (g_blocks[i].free || rd32(hdr) != HA_MAGIC || rd32(hdr + 8) != HA_MAGIC2) {
                return 0;
            }
            if (rd32(hdr + 4) != g_blocks[i].requested) {
                return 0;
            }
            *out_index = i;
            return 1;
        }
    }
    return 0;
}

static void block_write_header(HeapBlock *b)
{
    wr32(b->addr, HA_MAGIC);
    wr32(b->addr + 4, b->requested);
    wr32(b->addr + 8, HA_MAGIC2);
    wr32(b->addr + 12, 0);
}

static uint32_t heap_alloc_internal(uint32_t n, uint32_t flags)
{
    uint32_t need;
    if (n == 0) {
        n = 1;
    }
    if (n > HA_LIMIT - HA_LO - HA_HDR) {
        kerrset(8);
        return 0;
    }
    heap_init();
    need = HA_HDR + align_up(n, HA_ALIGN);
    for (uint32_t i = 0; i < g_nblocks; i++) {
        HeapBlock *b = &g_blocks[i];
        uint32_t tail;
        if (!b->free || b->total < need) {
            continue;
        }
        tail = b->total - need;
        if (tail >= HA_MIN_BLOCK) {
            if (!blocks_reserve(g_nblocks + 1)) {
                kerrset(8);
                return 0;
            }
            memmove(&g_blocks[i + 2], &g_blocks[i + 1],
                    (size_t)(g_nblocks - i - 1) * sizeof *g_blocks);
            b = &g_blocks[i];
            g_blocks[i + 1] = (HeapBlock){b->addr + need, tail, 0, 1};
            g_nblocks++;
            b = &g_blocks[i];
            b->total = need;
        }
        b->free = 0;
        b->requested = n;
        block_write_header(b);
        if (flags & HA_ZERO) {
            memset(g_mem + b->addr + HA_HDR, 0, n);
        }
        return b->addr + HA_HDR;
    }
    {
        uint32_t at = align_up(g_arena_end, HA_ALIGN);
        if (at < g_arena_end || at + need > HA_LIMIT || at + need < at) {
            kerrset(8);
            return 0;
        }
        if (!blocks_reserve(g_nblocks + 1)) {
            kerrset(8);
            return 0;
        }
        if (!heap_commit(g_arena_end, at + need - g_arena_end)) {
            kerrset(8);
            return 0;
        }
        {
            HeapBlock *b = &g_blocks[g_nblocks++];
            *b = (HeapBlock){at, need, n, 0};
            g_arena_end = at + need;
            block_write_header(b);
            if (flags & HA_ZERO) {
                memset(g_mem + at + HA_HDR, 0, n);
            }
            return at + HA_HDR;
        }
    }
}

static void block_free_at(uint32_t i)
{
    HeapBlock *b = &g_blocks[i];
    b->free = 1;
    b->requested = 0;
    wr32(b->addr, HA_FREED);
    wr32(b->addr + 4, b->total);
    while (i + 1 < g_nblocks && g_blocks[i + 1].free &&
           g_blocks[i].addr + g_blocks[i].total == g_blocks[i + 1].addr) {
        g_blocks[i].total += g_blocks[i + 1].total;
        memmove(&g_blocks[i + 1], &g_blocks[i + 2],
                (size_t)(g_nblocks - i - 2) * sizeof *g_blocks);
        g_nblocks--;
    }
    if (i > 0 && g_blocks[i - 1].free &&
        g_blocks[i - 1].addr + g_blocks[i - 1].total == g_blocks[i].addr) {
        g_blocks[i - 1].total += g_blocks[i].total;
        memmove(&g_blocks[i], &g_blocks[i + 1],
                (size_t)(g_nblocks - i - 1) * sizeof *g_blocks);
        g_nblocks--;
    }
}

static uint32_t heap_realloc_internal(uint32_t ptr, uint32_t n, uint32_t flags)
{
    uint32_t idx;
    HeapBlock *b;
    uint32_t oldreq;
    uint32_t cap;
    if (ptr == 0) {
        return heap_alloc_internal(n, flags);
    }
    if (!heap_find(ptr, &idx)) {
        kerrset(87);
        return 0;
    }
    if (n == 0) {
        n = 1;
    }
    b = &g_blocks[idx];
    oldreq = b->requested;
    cap = b->total - HA_HDR;
    if (n <= cap) {
        b->requested = n;
        wr32(b->addr + 4, n);
        if ((flags & HA_ZERO) && n > oldreq) {
            memset(g_mem + ptr + oldreq, 0, n - oldreq);
        }
        return ptr;
    }
    /* Try to absorb a directly following free block. */
    if (idx + 1 < g_nblocks && g_blocks[idx + 1].free &&
        b->addr + b->total == g_blocks[idx + 1].addr &&
        (uint64_t)b->total + g_blocks[idx + 1].total >= (uint64_t)HA_HDR + align_up(n, HA_ALIGN)) {
        uint32_t need = HA_HDR + align_up(n, HA_ALIGN);
        uint32_t tail;
        b->total += g_blocks[idx + 1].total;
        memmove(&g_blocks[idx + 1], &g_blocks[idx + 2],
                (size_t)(g_nblocks - idx - 2) * sizeof *g_blocks);
        g_nblocks--;
        tail = b->total - need;
        if (tail >= HA_MIN_BLOCK) {
            if (blocks_reserve(g_nblocks + 1)) {
                b = &g_blocks[idx];
                memmove(&g_blocks[idx + 2], &g_blocks[idx + 1],
                        (size_t)(g_nblocks - idx - 1) * sizeof *g_blocks);
                g_blocks[idx + 1] = (HeapBlock){b->addr + need, tail, 0, 1};
                g_nblocks++;
                b = &g_blocks[idx];
                b->total = need;
            }
        }
        b = &g_blocks[idx];
        b->requested = n;
        block_write_header(b);
        if (flags & HA_ZERO) {
            memset(g_mem + ptr + oldreq, 0, n - oldreq);
        }
        return ptr;
    }
    if (flags & HA_IN_PLACE) {
        kerrset(8);
        return 0;
    }
    {
        uint32_t q = heap_alloc_internal(n, flags);
        uint32_t oldidx;
        if (!q) {
            return 0;
        }
        memcpy(g_mem + q, g_mem + ptr, oldreq < n ? oldreq : n);
        /* heap_alloc_internal may have split a free block and shifted indices. */
        if (heap_find(ptr, &oldidx)) {
            block_free_at(oldidx);
        }
        return q;
    }
}

uint32_t k32_guest_alloc(size_t bytes)
{
    if (bytes == 0) {
        return 0;
    }
    if (bytes > (size_t)(HA_LIMIT - HA_LO - HA_HDR)) {
        return 0;
    }
    return heap_alloc_internal((uint32_t)bytes, HA_ZERO);
}

int k32_guest_free(uint32_t ptr)
{
    uint32_t idx;
    if (ptr == 0) {
        return 1;
    }
    heap_init();
    if (!heap_find(ptr, &idx)) {
        return 0;
    }
    block_free_at(idx);
    return 1;
}

/* Debug-only consistency check used by the randomised test. */
int k32_heap_debug_check(void)
{
    for (uint32_t i = 0; i < g_nblocks; i++) {
        HeapBlock *b = &g_blocks[i];
        if ((b->addr & 15u) != 0 || (b->total & 15u) != 0 || b->total < HA_MIN_BLOCK) {
            return 0;
        }
        if (i && b->addr != g_blocks[i - 1].addr + g_blocks[i - 1].total) {
            return 0;
        }
        if (b->addr + b->total > g_arena_end) {
            return 0;
        }
        if (!b->free) {
            if (rd32(b->addr) != HA_MAGIC || rd32(b->addr + 8) != HA_MAGIC2 ||
                rd32(b->addr + 4) != b->requested || b->requested > b->total - HA_HDR) {
                return 0;
            }
        } else if (i + 1 < g_nblocks && g_blocks[i + 1].free &&
                   b->addr + b->total == g_blocks[i + 1].addr) {
            return 0;
        }
    }
    if (g_nblocks && g_blocks[g_nblocks - 1].addr + g_blocks[g_nblocks - 1].total != g_arena_end) {
        return 0;
    }
    return 1;
}

void hle_kernel32_GetProcessHeap(Cpu *c)
{
    hle_ret(c, HA_PROCESS_HEAP, 0);
}

void hle_kernel32_HeapAlloc(Cpu *c)
{
    uint32_t heap = karg(c, 0), flags = karg(c, 1), n = karg(c, 2);
    if (heap != HA_PROCESS_HEAP) {
        kerrset(6);
        hle_ret(c, 0, 3);
        return;
    }
    if (flags & ~HA_ALLOC_OK) {
        kerrset(87);
        hle_ret(c, 0, 3);
        return;
    }
    {
        uint32_t p = heap_alloc_internal(n, flags);
        if (getenv("RR_HEAP_LOG")) {
            hle_log("HeapAlloc(%u) -> %08x", (unsigned)n, (unsigned)p);
        }
        hle_ret(c, p, 3);
    }
}

void hle_kernel32_HeapReAlloc(Cpu *c)
{
    uint32_t heap = karg(c, 0), flags = karg(c, 1), p = karg(c, 2), n = karg(c, 3);
    if (heap != HA_PROCESS_HEAP) {
        kerrset(6);
        hle_ret(c, 0, 4);
        return;
    }
    if (flags & ~(HA_ALLOC_OK | HA_IN_PLACE)) {
        kerrset(87);
        hle_ret(c, 0, 4);
        return;
    }
    hle_ret(c, heap_realloc_internal(p, n, flags), 4);
}

void hle_kernel32_HeapFree(Cpu *c)
{
    uint32_t heap = karg(c, 0), flags = karg(c, 1), p = karg(c, 2);
    uint32_t idx;
    if (heap != HA_PROCESS_HEAP) {
        kerrset(6);
        hle_ret(c, 0, 3);
        return;
    }
    if (flags & ~HA_ALLOC_OK) {
        kerrset(87);
        hle_ret(c, 0, 3);
        return;
    }
    if (p == 0) {
        hle_ret(c, 1, 3);
        return;
    }
    if (!heap_find(p, &idx)) {
        kerrset(87);
        hle_ret(c, 0, 3);
        return;
    }
    if (getenv("RR_HEAP_LOG")) {
        hle_log("HeapFree(%08x)", (unsigned)p);
    }
    block_free_at(idx);
    hle_ret(c, 1, 3);
}

void hle_kernel32_HeapSize(Cpu *c)
{
    uint32_t heap = karg(c, 0), flags = karg(c, 1), p = karg(c, 2);
    uint32_t idx;
    if (heap != HA_PROCESS_HEAP) {
        kerrset(6);
        hle_ret(c, 0xffffffffu, 3);
        return;
    }
    if (flags & ~HA_ALLOC_OK) {
        kerrset(87);
        hle_ret(c, 0xffffffffu, 3);
        return;
    }
    if (!heap_find(p, &idx)) {
        kerrset(87);
        hle_ret(c, 0xffffffffu, 3);
        return;
    }
    hle_ret(c, g_blocks[idx].requested, 3);
}

static void global_alloc_common(Cpu *c, unsigned nargs)
{
    uint32_t flags = karg(c, 0), n = karg(c, 1);
    uint32_t p;
    if (flags & ~HA_GMEM_OK) {
        hle_log("Global/LocalAlloc unimplemented flags %08x bytes %u", (unsigned)flags, (unsigned)n);
        hle_abort("unsupported Global/LocalAlloc flags");
    }
    p = heap_alloc_internal(n, (flags & 0x40u) ? HA_ZERO : 0);
    if (!p) {
        kerrset(8);
    }
    hle_ret(c, p, nargs);
}

void hle_kernel32_GlobalAlloc(Cpu *c)
{
    global_alloc_common(c, 2);
}

void hle_kernel32_LocalAlloc(Cpu *c)
{
    global_alloc_common(c, 2);
}

void hle_kernel32_GlobalFree(Cpu *c)
{
    uint32_t p = karg(c, 0), idx;
    if (p && !heap_find(p, &idx)) {
        kerrset(87);
        hle_ret(c, p, 1);
        return;
    }
    if (p) {
        block_free_at(idx);
    }
    hle_ret(c, 0, 1);
}

void hle_kernel32_LocalFree(Cpu *c)
{
    uint32_t p = karg(c, 0), idx;
    if (p && !heap_find(p, &idx)) {
        kerrset(87);
        hle_ret(c, p, 1);
        return;
    }
    if (p) {
        block_free_at(idx);
    }
    hle_ret(c, 0, 1);
}

void hle_kernel32_LocalSize(Cpu *c)
{
    uint32_t p = karg(c, 0), idx;
    if (!heap_find(p, &idx)) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    hle_ret(c, g_blocks[idx].requested, 1);
}

void hle_kernel32_GlobalLock(Cpu *c)
{
    uint32_t p = karg(c, 0), idx;
    if (!heap_find(p, &idx)) {
        kerrset(6);
        hle_ret(c, 0, 1);
        return;
    }
    hle_ret(c, p, 1);
}

void hle_kernel32_GlobalUnlock(Cpu *c)
{
    uint32_t p = karg(c, 0), idx;
    if (!heap_find(p, &idx)) {
        kerrset(6);
        hle_ret(c, 0, 1);
        return;
    }
    hle_ret(c, 1, 1);
}

void hle_kernel32_GlobalHandle(Cpu *c)
{
    uint32_t p = karg(c, 0), idx;
    if (!heap_find(p, &idx)) {
        kerrset(6);
        hle_ret(c, 0, 1);
        return;
    }
    hle_ret(c, p, 1);
}
