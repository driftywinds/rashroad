/* Portable VirtualAlloc/Free/Protect/Query in 0x60000000-0x9FFFFFFF.
 * 64 KiB allocation granularity, 4 KiB pages. Protection is recorded and
 * reported but not enforced by the host; all pages stay readable/writable.
 * The same allocator backs guest file-mapping views (k32_file.c). */
#include "k32_internal.h"

#define VA_LO 0x60000000u
#define VA_HI 0xa0000000u
#define VA_PAGE 0x1000u
#define VA_GRAN 0x10000u
#define VA_PAGES ((VA_HI - VA_LO) / VA_PAGE)

#define VA_STATE_FREE 0u
#define VA_STATE_RESERVED 1u
#define VA_STATE_COMMITTED 2u

typedef struct VRegion {
    uint32_t base;
    uint32_t size;
    uint32_t alloc_protect;
    uint32_t reserved;              /* pages in this region are reserved */
} VRegion;

static unsigned char g_state[VA_PAGES];
static uint32_t g_prot[VA_PAGES];
static VRegion *g_regions;
static uint32_t g_nregions;
static uint32_t g_capregions;

static uint32_t page_down(uint32_t a)
{
    return a & ~(VA_PAGE - 1u);
}

static uint32_t page_up(uint32_t a)
{
    return (uint32_t)(((uint64_t)a + VA_PAGE - 1u) & ~(uint64_t)(VA_PAGE - 1u));
}

static uint32_t gran_up(uint32_t a)
{
    return (uint32_t)(((uint64_t)a + VA_GRAN - 1u) & ~(uint64_t)(VA_GRAN - 1u));
}

static int va_in_range(uint32_t a, uint32_t n)
{
    return a >= VA_LO && a < VA_HI && n <= VA_HI - a;
}

static VRegion *region_of(uint32_t a)
{
    for (uint32_t i = 0; i < g_nregions; i++) {
        if (a >= g_regions[i].base && a - g_regions[i].base < g_regions[i].size) {
            return &g_regions[i];
        }
    }
    return NULL;
}

static VRegion *region_add(uint32_t base, uint32_t size, uint32_t prot)
{
    if (g_nregions == g_capregions) {
        uint32_t cap = g_capregions ? g_capregions * 2u : 32u;
        VRegion *p = (VRegion *)realloc(g_regions, (size_t)cap * sizeof *p);
        if (!p) {
            return NULL;
        }
        g_regions = p;
        g_capregions = cap;
    }
    g_regions[g_nregions] = (VRegion){base, size, prot, 1};
    return &g_regions[g_nregions++];
}

static void region_remove(VRegion *r)
{
    uint32_t idx = (uint32_t)(r - g_regions);
    memmove(&g_regions[idx], &g_regions[idx + 1],
            (size_t)(g_nregions - idx - 1) * sizeof *g_regions);
    g_nregions--;
}

static uint32_t find_free_aligned(uint32_t size)
{
    uint32_t cursor = VA_LO;
    for (uint32_t i = 0; i <= g_nregions; i++) {
        uint32_t end = (i < g_nregions) ? g_regions[i].base : VA_HI;
        uint32_t a = gran_up(cursor);
        if (a < cursor) {
            a = cursor;
        }
        if (end >= a && end - a >= size) {
            return a;
        }
        if (i < g_nregions) {
            uint32_t e = g_regions[i].base + g_regions[i].size;
            if (e > cursor) {
                cursor = e;
            }
        }
    }
    return 0;
}

uint32_t k32_va_alloc(uint32_t wanted, uint32_t size, uint32_t protect)
{
    uint32_t at;
    VRegion *r;
    if (size == 0) {
        kerrset(87);
        return 0;
    }
    if (wanted == 0) {
        size = gran_up(size);
        if (size == 0 || size > VA_HI - VA_LO) {
            kerrset(87);
            return 0;
        }
        at = find_free_aligned(size);
        if (!at) {
            kerrset(8);
            return 0;
        }
    } else {
        if (wanted < VA_LO || wanted >= VA_HI || (wanted & (VA_GRAN - 1u)) != 0) {
            kerrset(487);
            return 0;
        }
        size = gran_up(size);
        if (size == 0 || !va_in_range(wanted, size)) {
            kerrset(487);
            return 0;
        }
        for (uint32_t i = 0; i < g_nregions; i++) {
            uint32_t rb = g_regions[i].base, re = rb + g_regions[i].size;
            if (wanted < re && wanted + size > rb) {
                kerrset(487);
                return 0;
            }
        }
        at = wanted;
    }
    r = region_add(at, size, protect);
    if (!r) {
        kerrset(8);
        return 0;
    }
    for (uint32_t off = 0; off < size; off += VA_PAGE) {
        uint32_t pi = (at + off - VA_LO) / VA_PAGE;
        g_state[pi] = VA_STATE_COMMITTED;
        g_prot[pi] = protect;
    }
    rr_mem_commit(at, size);
    memset(g_mem + at, 0, size);
    return at;
}

int k32_va_free(uint32_t addr, uint32_t size, uint32_t type)
{
    VRegion *r;
    (void)size;
    if (type != 0x8000u) {
        return 0;
    }
    r = region_of(addr);
    if (!r || r->base != addr) {
        return 0;
    }
    for (uint32_t off = 0; off < r->size; off += VA_PAGE) {
        uint32_t pi = (addr + off - VA_LO) / VA_PAGE;
        g_state[pi] = VA_STATE_FREE;
        g_prot[pi] = 0;
    }
    region_remove(r);
    return 1;
}

static int commit_pages(VRegion *r, uint32_t start, uint32_t end, uint32_t prot)
{
    for (uint32_t a = start; a < end; a += VA_PAGE) {
        uint32_t pi = (a - VA_LO) / VA_PAGE;
        if (g_state[pi] == VA_STATE_COMMITTED) {
            continue;
        }
        if (g_state[pi] != VA_STATE_FREE && g_state[pi] != VA_STATE_RESERVED) {
            return 0;
        }
        g_state[pi] = VA_STATE_COMMITTED;
        g_prot[pi] = prot;
        rr_mem_commit(a, VA_PAGE);
        memset(g_mem + a, 0, VA_PAGE);
    }
    (void)r;
    return 1;
}

static int validate_protect(uint32_t prot)
{
    uint32_t base = prot & 0xffu;
    if (prot & ~(0xffu | 0x100u | 0x200u | 0x400u)) {
        return 0;
    }
    switch (base) {
    case 0x01u: case 0x02u: case 0x04u: case 0x08u:
    case 0x10u: case 0x20u: case 0x40u: case 0x80u:
        return 1;
    default:
        return 0;
    }
}

void hle_kernel32_VirtualAlloc(Cpu *c)
{
    uint32_t wanted = karg(c, 0), size = karg(c, 1), type = karg(c, 2), prot = karg(c, 3);
    VRegion *r;
    uint32_t at;
    if (type != 0x1000u && type != 0x2000u && type != 0x3000u) {
        hle_log("VirtualAlloc types %08x size %u addr %08x prot %08x",
                (unsigned)type, (unsigned)size, (unsigned)wanted, (unsigned)prot);
        hle_abort("VirtualAlloc unsupported allocation type");
    }
    if (!validate_protect(prot) || size == 0) {
        kerrset(87);
        hle_ret(c, 0, 4);
        return;
    }
    if (type == 0x2000u) {
        /* reserve only */
        uint32_t len = gran_up(size);
        if (wanted == 0) {
            at = find_free_aligned(len);
            if (!at) {
                kerrset(8);
                hle_ret(c, 0, 4);
                return;
            }
        } else {
            if (wanted < VA_LO || wanted >= VA_HI || (wanted & (VA_GRAN - 1u)) != 0 ||
                len == 0 || !va_in_range(wanted, len)) {
                kerrset(487);
                hle_ret(c, 0, 4);
                return;
            }
            for (uint32_t i = 0; i < g_nregions; i++) {
                if (wanted < g_regions[i].base + g_regions[i].size &&
                    wanted + len > g_regions[i].base) {
                    kerrset(487);
                    hle_ret(c, 0, 4);
                    return;
                }
            }
            at = wanted;
        }
        if (!region_add(at, len, prot)) {
            kerrset(8);
            hle_ret(c, 0, 4);
            return;
        }
        for (uint32_t off = 0; off < len; off += VA_PAGE) {
            uint32_t pi = (at + off - VA_LO) / VA_PAGE;
            g_state[pi] = VA_STATE_RESERVED;
            g_prot[pi] = 0;
        }
        hle_ret(c, at, 4);
        return;
    }
    if (type == 0x3000u) {
        if (wanted != 0 && (wanted & (VA_GRAN - 1u)) != 0) {
            kerrset(487);
            hle_ret(c, 0, 4);
            return;
        }
        at = k32_va_alloc(wanted, size, prot);
        if (!at) {
            hle_ret(c, 0, 4);
            return;
        }
        hle_ret(c, at, 4);
        return;
    }
    /* MEM_COMMIT only: inside an existing reserved region or fresh private pages. */
    {
        uint32_t start = page_down(wanted);
        uint32_t len = page_up(size);
        uint32_t end = start + len;
        if (wanted == 0 || len < size || end < start || !va_in_range(start, len) ||
            (wanted & (VA_PAGE - 1u)) != 0) {
            kerrset(487);
            hle_ret(c, 0, 4);
            return;
        }
        r = region_of(start);
        if (!r) {
            /* Commit-only allocation: reserve granularity grows to a 64 KiB region. */
            uint32_t rb = start & ~(VA_GRAN - 1u);
            uint32_t re = gran_up(end);
            if (!va_in_range(rb, re - rb)) {
                kerrset(487);
                hle_ret(c, 0, 4);
                return;
            }
            r = region_add(rb, re - rb, prot);
            if (!r) {
                kerrset(8);
                hle_ret(c, 0, 4);
                return;
            }
            for (uint32_t off = 0; off < r->size; off += VA_PAGE) {
                uint32_t pi = (rb + off - VA_LO) / VA_PAGE;
                g_state[pi] = VA_STATE_RESERVED;
            }
        }
        if (r->base > start || start + len > r->base + r->size) {
            kerrset(487);
            hle_ret(c, 0, 4);
            return;
        }
        if (!commit_pages(r, start, end, prot)) {
            kerrset(487);
            hle_ret(c, 0, 4);
            return;
        }
        hle_ret(c, start, 4);
    }
}

void hle_kernel32_VirtualFree(Cpu *c)
{
    uint32_t addr = karg(c, 0), size = karg(c, 1), type = karg(c, 2);
    VRegion *r;
    if (type == 0x8000u) {
        if (size != 0) {
            kerrset(87);
            hle_ret(c, 0, 3);
            return;
        }
        hle_ret(c, k32_va_free(addr, 0, type), 3);
        return;
    }
    if (type != 0x4000u) {
        kerrset(87);
        hle_ret(c, 0, 3);
        return;
    }
    if ((addr & (VA_PAGE - 1u)) != 0 || size == 0) {
        kerrset(487);
        hle_ret(c, 0, 3);
        return;
    }
    r = region_of(addr);
    {
        uint32_t len = page_up(size);
        if (!r || len < size || addr + len < addr || addr + len > r->base + r->size) {
            kerrset(487);
            hle_ret(c, 0, 3);
            return;
        }
        for (uint32_t a = addr; a < addr + len; a += VA_PAGE) {
            uint32_t pi = (a - VA_LO) / VA_PAGE;
            if (g_state[pi] != VA_STATE_COMMITTED) {
                kerrset(487);
                hle_ret(c, 0, 3);
                return;
            }
        }
        for (uint32_t a = addr; a < addr + len; a += VA_PAGE) {
            uint32_t pi = (a - VA_LO) / VA_PAGE;
            g_state[pi] = VA_STATE_RESERVED;
            g_prot[pi] = 0;
            memset(g_mem + a, 0, VA_PAGE);
        }
    }
    hle_ret(c, 1, 3);
}

void hle_kernel32_VirtualProtect(Cpu *c)
{
    uint32_t addr = karg(c, 0), size = karg(c, 1), prot = karg(c, 2), out = karg(c, 3);
    VRegion *r;
    uint32_t len;
    if (!validate_protect(prot) || size == 0 || (addr & (VA_PAGE - 1u)) != 0) {
        kerrset(487);
        hle_ret(c, 0, 4);
        return;
    }
    len = page_up(size);
    r = region_of(addr);
    if (!r) {
        /* Image and TEB/stack pages are mapped by the runtime, not this table.
         * Protection is not enforced, so accept them and report PAGE_READWRITE. */
        uint32_t image_size = rd32(0x400000u + 0x50u);
        int in_image = addr >= 0x400000u && len >= size && addr + len >= addr &&
                       image_size >= 0x1000u && addr + len <= 0x400000u + image_size;
        int in_stack = addr >= 0x10000000u && addr < 0x20000000u && len >= size &&
                       addr + len >= addr && addr + len <= 0x20000000u;
        if ((in_image || in_stack) && krange(out, 4)) {
            wr32(out, 0x04u);
            hle_ret(c, 1, 4);
            return;
        }
    }
    if (!r || len < size || addr + len < addr || addr + len > r->base + r->size) {
        kerrset(487);
        hle_ret(c, 0, 4);
        return;
    }
    for (uint32_t a = addr; a < addr + len; a += VA_PAGE) {
        if (g_state[(a - VA_LO) / VA_PAGE] != VA_STATE_COMMITTED) {
            kerrset(487);
            hle_ret(c, 0, 4);
            return;
        }
    }
    if (!krange(out, 4)) {
        kerrset(487);
        hle_ret(c, 0, 4);
        return;
    }
    wr32(out, g_prot[(addr - VA_LO) / VA_PAGE]);
    for (uint32_t a = addr; a < addr + len; a += VA_PAGE) {
        g_prot[(a - VA_LO) / VA_PAGE] = prot;
    }
    hle_ret(c, 1, 4);
}

void hle_kernel32_VirtualQuery(Cpu *c)
{
    uint32_t addr = karg(c, 0), out = karg(c, 1), len = karg(c, 2);
    VRegion *r;
    uint32_t base;
    uint32_t state;
    if (!krange(out, 28) || len < 28) {
        kerrset(87);
        hle_ret(c, 0, 3);
        return;
    }
    if (addr < VA_LO || addr >= VA_HI) {
        kerrset(487);
        hle_ret(c, 0, 3);
        return;
    }
    r = region_of(addr);
    if (!r) {
        kerrset(487);
        hle_ret(c, 0, 3);
        return;
    }
    base = page_down(addr);
    state = g_state[(addr - VA_LO) / VA_PAGE];
    wr32(out, base);
    wr32(out + 4, r->base);
    wr32(out + 8, r->alloc_protect);
    wr32(out + 12, r->base + r->size - base);
    wr32(out + 16, state == VA_STATE_COMMITTED ? 0x1000u : 0x2000u);
    wr32(out + 20, state == VA_STATE_COMMITTED ? g_prot[(addr - VA_LO) / VA_PAGE] : 0u);
    wr32(out + 24, state == VA_STATE_COMMITTED ? 0x20000u : 0u);
    hle_ret(c, 28, 3);
}
