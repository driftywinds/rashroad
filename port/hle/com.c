/* Software COM plumbing and the shared 0xB0000000 guest allocator (owner: video2). */
#include "com.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

/* runtime/dispatch.c defines rr_dispatch_reset() (used after late HLE registrations); the
 * frozen dispatch.h does not declare it yet. */
extern void rr_dispatch_reset(void);

#define COM_ARENA_BASE 0xA0000000u
#define COM_ARENA_END  0xB0000000u
#define COM_B_BASE     0xB0000000u
#define COM_B_END      0xC0000000u
#define COM_ENTRY_BASE 0xF1000000u
#define COM_ENTRY_MAX  0x04000000u /* 0xF1000000 + 4*max stays below 0xF2000000 */
#define COM_NAME_MAX   56

typedef struct {
    ComFn fn;
    uint32_t addr;
    uint16_t iface;
    uint16_t slot;
} ComEntry;

typedef struct {
    char name[COM_NAME_MAX];
    uint32_t addr;
    uint32_t first_entry;
    uint32_t n;
} ComVtable;

typedef struct {
    uint32_t addr;
    uint32_t host_index;
    uint8_t used;
} ComObject;

static ComEntry *g_entries;
static uint32_t g_nentries;
static uint32_t g_capentries;
static ComVtable *g_vtables;
static uint32_t g_nvtables;
static uint32_t g_capvtables;
static ComObject *g_objects;
static uint32_t g_nobjects;
static uint32_t g_capobjects;
static uint32_t g_arena_next = COM_ARENA_BASE;
static uint32_t g_obj_free = 0;

static void com_commit(uint32_t addr, uint32_t len)
{
    rr_mem_commit(addr, len);
}

static int com_range_ok(uint32_t addr, uint32_t len)
{
    return addr >= COM_ARENA_BASE && addr < COM_ARENA_END
        && len <= COM_ARENA_END - addr;
}

static uint32_t com_arena_alloc(uint32_t bytes)
{
    uint32_t aligned = (bytes + 15u) & ~15u;
    uint32_t at;
    if (aligned < bytes || !com_range_ok(g_arena_next, aligned)) {
        hle_abort("COM guest arena full (need %u bytes)", (unsigned)bytes);
    }
    at = g_arena_next;
    g_arena_next += aligned;
    com_commit(at, aligned);
    memset(g_mem + at, 0, aligned);
    return at;
}

static ComVtable *com_vtable_by_addr(uint32_t addr)
{
    uint32_t i;
    for (i = 0; i < g_nvtables; i++) {
        if (g_vtables[i].addr == addr) {
            return &g_vtables[i];
        }
    }
    return NULL;
}

static ComEntry *com_entry_by_addr(uint32_t addr)
{
    uint32_t i;
    for (i = 0; i < g_nentries; i++) {
        if (g_entries[i].addr == addr) {
            return &g_entries[i];
        }
    }
    return NULL;
}

static void com_thunk(Cpu *c)
{
    ComEntry *e = com_entry_by_addr(c->eip);
    if (!e) {
        hle_abort("COM: dispatch to unregistered method entry %08x", (unsigned)c->eip);
    }
    if (!e->fn) {
        hle_abort("%s::%u", g_vtables[e->iface].name, (unsigned)e->slot);
    }
    e->fn(c);
}

static int com_grow_entries(uint32_t need)
{
    ComEntry *n;
    uint32_t cap = g_capentries ? g_capentries * 2u : 64u;
    while (cap < need) {
        cap *= 2u;
    }
    n = (ComEntry *)realloc(g_entries, (size_t)cap * sizeof(ComEntry));
    if (!n) {
        return 0;
    }
    g_entries = n;
    g_capentries = cap;
    return 1;
}

static int com_grow_vtables(void)
{
    ComVtable *n;
    uint32_t cap = g_capvtables ? g_capvtables * 2u : 8u;
    n = (ComVtable *)realloc(g_vtables, (size_t)cap * sizeof(ComVtable));
    if (!n) {
        return 0;
    }
    g_vtables = n;
    g_capvtables = cap;
    return 1;
}

static ComVtable *com_find_vtable(const char *name, const ComFn *fns, unsigned n)
{
    uint32_t i;
    for (i = 0; i < g_nvtables; i++) {
        ComVtable *v = &g_vtables[i];
        uint32_t k;
        int same = 1;
        if (v->n != n || strcmp(v->name, name) != 0) {
            continue;
        }
        for (k = 0; k < n; k++) {
            if (g_entries[v->first_entry + k].fn != fns[k]) {
                same = 0;
                break;
            }
        }
        if (same) {
            return v;
        }
    }
    return NULL;
}

uint32_t com_make_vtable(const char *iface_name, const ComFn *fns, unsigned n)
{
    ComVtable *existing;
    ComVtable *v;
    uint32_t table_addr;
    uint32_t first;
    unsigned i;
    if (!iface_name || !*iface_name || !fns || n == 0 || n > 1024) {
        hle_abort("com_make_vtable: bad arguments (%s, n=%u)",
                  iface_name ? iface_name : "(null)", n);
    }
    existing = com_find_vtable(iface_name, fns, n);
    if (existing) {
        return existing->addr;
    }
    if (strlen(iface_name) >= COM_NAME_MAX) {
        hle_abort("com_make_vtable: interface name too long: %s", iface_name);
    }
    if (g_nentries + n > COM_ENTRY_MAX / 4u) {
        hle_abort("com_make_vtable: COM entry table full");
    }
    if (!com_grow_entries(g_nentries + n) || !com_grow_vtables()) {
        hle_abort("com_make_vtable: out of host memory");
    }
    table_addr = com_arena_alloc(n * 4u);
    first = g_nentries;
    v = &g_vtables[g_nvtables++];
    memset(v, 0, sizeof(*v));
    strcpy(v->name, iface_name);
    v->addr = table_addr;
    v->first_entry = first;
    v->n = n;
    for (i = 0; i < n; i++) {
        ComEntry *e = &g_entries[g_nentries++];
        uint32_t addr = COM_ENTRY_BASE + 4u * (g_nentries - 1u);
        e->fn = fns[i];
        e->addr = addr;
        e->iface = (uint16_t)(g_nvtables - 1u);
        e->slot = (uint16_t)i;
        if (rr_register_hle(addr, com_thunk, "COM") != 0) {
            hle_abort("COM: entry address collision at %08x", (unsigned)addr);
        }
        wr32(table_addr + 4u * i, addr);
    }
    rr_dispatch_reset();
    return table_addr;
}

static ComObject *com_object_by_addr(uint32_t addr)
{
    uint32_t i;
    for (i = 0; i < g_nobjects; i++) {
        if (g_objects[i].used && g_objects[i].addr == addr) {
            return &g_objects[i];
        }
    }
    return NULL;
}

static ComObject *com_object_slot(uint32_t addr)
{
    ComObject *n;
    uint32_t cap;
    uint32_t i;
    for (i = 0; i < g_nobjects; i++) {
        if (!g_objects[i].used) {
            g_objects[i].addr = addr;
            g_objects[i].used = 1;
            return &g_objects[i];
        }
    }
    if (g_nobjects == g_capobjects) {
        cap = g_capobjects ? g_capobjects * 2u : 32u;
        n = (ComObject *)realloc(g_objects, (size_t)cap * sizeof(ComObject));
        if (!n) {
            hle_abort("com_new: out of host memory");
        }
        g_objects = n;
        g_capobjects = cap;
    }
    g_objects[g_nobjects].addr = addr;
    g_objects[g_nobjects].used = 1;
    return &g_objects[g_nobjects++];
}

static void com_object_unlink(ComObject *o)
{
    o->used = 0;
    o->addr = 0;
    o->host_index = 0;
}

uint32_t com_new(uint32_t vtable, uint32_t host_index)
{
    uint32_t obj;
    if (!com_vtable_by_addr(vtable)) {
        hle_abort("com_new: %08x is not a registered COM vtable", (unsigned)vtable);
    }
    if (g_obj_free != 0) {
        obj = g_obj_free;
        g_obj_free = rd32(obj + 12u);
        memset(g_mem + obj, 0, 16u);
    } else {
        obj = com_arena_alloc(16u);
    }
    wr32(obj, vtable);
    wr32(obj + 4u, host_index);
    wr32(obj + 8u, 1u);
    wr32(obj + 12u, 0u);
    com_object_slot(obj)->host_index = host_index;
    return obj;
}

typedef struct {
    uint32_t host_index;
    void (*destroy)(uint32_t host_index);
} ComDestroy;

static ComDestroy *g_destroy;
static uint32_t g_ndestroy;
static uint32_t g_capdestroy;

void com_set_destroy(uint32_t host_index, void (*destroy)(uint32_t host_index))
{
    uint32_t i;
    for (i = 0; i < g_ndestroy; i++) {
        if (g_destroy[i].host_index == host_index) {
            g_destroy[i].destroy = destroy;
            return;
        }
    }
    if (!destroy) {
        return;
    }
    if (g_ndestroy == g_capdestroy) {
        uint32_t cap = g_capdestroy ? g_capdestroy * 2u : 16u;
        ComDestroy *n = (ComDestroy *)realloc(g_destroy, (size_t)cap * sizeof(ComDestroy));
        if (!n) {
            hle_abort("com_set_destroy: out of host memory");
        }
        g_destroy = n;
        g_capdestroy = cap;
    }
    g_destroy[g_ndestroy].host_index = host_index;
    g_destroy[g_ndestroy].destroy = destroy;
    g_ndestroy++;
}

static void (*com_destroy_for(uint32_t host_index))(uint32_t)
{
    uint32_t i;
    for (i = 0; i < g_ndestroy; i++) {
        if (g_destroy[i].host_index == host_index) {
            return g_destroy[i].destroy;
        }
    }
    return NULL;
}

void com_addref(Cpu *c)
{
    uint32_t self = hle_arg(c, 0);
    ComObject *o = com_object_by_addr(self);
    uint32_t refs;
    if (!o) {
        hle_abort("COM AddRef on invalid object %08x", (unsigned)self);
    }
    refs = rd32(self + 8u);
    if (refs == 0xffffffffu) {
        hle_abort("COM AddRef overflow on object %08x", (unsigned)self);
    }
    wr32(self + 8u, refs + 1u);
    hle_ret(c, refs + 1u, 1);
}

void com_release(Cpu *c)
{
    uint32_t self = hle_arg(c, 0);
    ComObject *o = com_object_by_addr(self);
    uint32_t refs;
    uint32_t host_index;
    if (!o) {
        hle_abort("COM Release on invalid object %08x", (unsigned)self);
    }
    refs = rd32(self + 8u);
    if (refs == 0) {
        hle_abort("COM Release with zero refcount on object %08x", (unsigned)self);
    }
    refs--;
    wr32(self + 8u, refs);
    if (refs != 0) {
        hle_ret(c, refs, 1);
        return;
    }
    host_index = o->host_index;
    com_object_unlink(o);
    wr32(self, 0u);
    {
        void (*destroy)(uint32_t) = com_destroy_for(host_index);
        if (destroy) {
            destroy(host_index);
        }
    }
    wr32(self + 12u, g_obj_free);
    g_obj_free = self;
    hle_ret(c, 0u, 1);
}

/* ---- shared 0xB0000000 guest allocator ------------------------------------------------ */

typedef struct {
    uint32_t addr;
    uint32_t size;
    uint8_t used;
} ComBlock;

static ComBlock *g_blocks;
static uint32_t g_nblocks;
static uint32_t g_capblocks;
static uint32_t g_bnext = COM_B_BASE;

uint32_t com_alloc(uint32_t bytes)
{
    uint64_t need64 = ((uint64_t)bytes + 63ull) & ~63ull;
    uint32_t need;
    uint32_t i;
    uint32_t at;
    if (bytes == 0) {
        bytes = 1;
        need64 = 64;
    }
    if (need64 > (uint64_t)(COM_B_END - COM_B_BASE)) {
        return 0;
    }
    need = (uint32_t)need64;
    for (i = 0; i < g_nblocks; i++) {
        ComBlock *b = &g_blocks[i];
        if (!b->used && b->size >= need) {
            b->used = 1;
            com_commit(b->addr, b->size);
            memset(g_mem + b->addr, 0, b->size);
            return b->addr;
        }
    }
    if (g_bnext > COM_B_END || need > COM_B_END - g_bnext) {
        return 0;
    }
    if (g_nblocks == g_capblocks) {
        uint32_t cap = g_capblocks ? g_capblocks * 2u : 64u;
        ComBlock *n = (ComBlock *)realloc(g_blocks, (size_t)cap * sizeof(ComBlock));
        if (!n) {
            return 0;
        }
        g_blocks = n;
        g_capblocks = cap;
    }
    at = g_bnext;
    g_bnext += need;
    g_blocks[g_nblocks].addr = at;
    g_blocks[g_nblocks].size = need;
    g_blocks[g_nblocks].used = 1;
    g_nblocks++;
    com_commit(at, need);
    memset(g_mem + at, 0, need);
    return at;
}

void com_free(uint32_t addr)
{
    uint32_t i;
    if (addr == 0) {
        return;
    }
    for (i = 0; i < g_nblocks; i++) {
        if (g_blocks[i].used && g_blocks[i].addr == addr) {
            g_blocks[i].used = 0;
            return;
        }
    }
    hle_abort("com_free: %08x is not a live 0xB block", (unsigned)addr);
}
