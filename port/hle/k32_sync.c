/* Portable kernel32 synchronization: critical sections (host recursive mutex
 * per guest CS address), manual/auto events, semaphores, waits and SLIST.
 * Waiting releases the global guest lock through hle_wait_begin/end. */
#include "k32_internal.h"
#include "../platform/os.h"

#define WAIT_OBJECT_0 0u
#define WAIT_TIMEOUT 258u
#define WAIT_FAILED 0xffffffffu
#define WAIT_INFINITE 0xffffffffu

/* -------------------------------------------------------- sync objects */
typedef enum SyncType { SYNC_EVENT, SYNC_SEMAPHORE } SyncType;
typedef struct SyncObj {
    SyncType type;
    int manual_reset;
    int signalled;
    uint32_t count;
    uint32_t max_count;
    OsMutex *m;
    OsCond *c;
    char *name;
} SyncObj;

typedef struct SyncName {
    char *name;
    uint32_t handle;
    struct SyncName *next;
} SyncName;
static SyncName *g_sync_names;

static SyncObj *sync_new(SyncType type, int manual, uint32_t count, uint32_t max_count)
{
    SyncObj *o = (SyncObj *)calloc(1, sizeof *o);
    if (!o) {
        return NULL;
    }
    o->type = type;
    o->manual_reset = manual;
    o->count = count;
    o->max_count = max_count;
    o->signalled = (type == SYNC_EVENT) ? (count != 0) : 0;
    o->m = os_mutex_create(0);
    o->c = os_cond_create();
    if (!o->m || !o->c) {
        os_mutex_destroy(o->m);
        os_cond_destroy(o->c);
        free(o);
        return NULL;
    }
    return o;
}

static void sync_destroy(SyncObj *o)
{
    if (!o) {
        return;
    }
    os_mutex_destroy(o->m);
    os_cond_destroy(o->c);
    free(o->name);
    free(o);
}

static uint32_t sync_find_name(const char *name, int *found)
{
    for (SyncName *n = g_sync_names; n; n = n->next) {
        if (strcmp(n->name, name) == 0) {
            *found = 1;
            return n->handle;
        }
    }
    *found = 0;
    return 0;
}

static void sync_add_name(char *name, uint32_t handle)
{
    SyncName *n = (SyncName *)calloc(1, sizeof *n);
    if (!n) {
        return;
    }
    n->name = strdup(name);
    if (!n->name) {
        free(n);
        return;
    }
    n->handle = handle;
    n->next = g_sync_names;
    g_sync_names = n;
}

/* Lock order: guest lock first, then the object's mutex. A waiter must therefore drop the
 * object's mutex before hle_wait_end() retakes the guest lock; holding both the other way
 * round deadlocks against SetEvent called under the guest lock (seen in a race, 0x465ee3). */
static uint32_t sync_wait(SyncObj *o, uint32_t timeout_ms)
{
    uint64_t deadline = os_mono_ns() / 1000000ull + (uint64_t)timeout_ms;
    uint32_t result = WAIT_TIMEOUT;
    os_mutex_lock(o->m);
    for (;;) {
        if (o->type == SYNC_EVENT && o->signalled) {
            if (!o->manual_reset) {
                o->signalled = 0;
            }
            result = WAIT_OBJECT_0;
            break;
        }
        if (o->type == SYNC_SEMAPHORE && o->count > 0) {
            o->count--;
            result = WAIT_OBJECT_0;
            break;
        }
        if (timeout_ms == 0) {
            result = WAIT_TIMEOUT;
            break;
        }
        if (timeout_ms != WAIT_INFINITE) {
            uint64_t now = os_mono_ns() / 1000000ull;
            uint32_t remain;
            if (now >= deadline) {
                result = WAIT_TIMEOUT;
                break;
            }
            remain = (uint32_t)(deadline - now);
            hle_wait_begin();
            os_cond_timedwait(o->c, o->m, remain);
            os_mutex_unlock(o->m);
            hle_wait_end();
            os_mutex_lock(o->m);
        } else {
            hle_wait_begin();
            os_cond_wait(o->c, o->m);
            os_mutex_unlock(o->m);
            hle_wait_end();
            os_mutex_lock(o->m);
        }
    }
    os_mutex_unlock(o->m);
    return result;
}

/* Called by WaitForSingleObject/CloseHandle in other translation units. */
int k32_sync_wait_handle(uint32_t handle, uint32_t timeout_ms, uint32_t *result)
{
    SyncObj *o = (SyncObj *)hle_handle_get(handle, HLE_KIND_SYNC);
    if (!o) {
        return 0;
    }
    *result = sync_wait(o, timeout_ms);
    return 1;
}

int k32_sync_close_handle(uint32_t handle)
{
    SyncObj *o = (SyncObj *)hle_handle_get(handle, HLE_KIND_SYNC);
    if (!o) {
        return 0;
    }
    hle_handle_remove(handle, HLE_KIND_SYNC);
    if (o->name) {
        for (SyncName **pp = &g_sync_names; *pp;) {
            SyncName *n = *pp;
            if (n->handle == handle) {
                *pp = n->next;
                free(n->name);
                free(n);
            } else {
                pp = &n->next;
            }
        }
    }
    sync_destroy(o);
    return 1;
}

/* ---------------------------------------------------------- events etc. */
static void event_create_common(Cpu *c, char *name, int manual, int initial)
{
    uint32_t h;
    int found = 0;
    if (name) {
        h = sync_find_name(name, &found);
        if (found) {
            free(name);
            kerrset(183);
            hle_ret(c, h, 4);
            return;
        }
    }
    {
        SyncObj *o = sync_new(SYNC_EVENT, manual, initial ? 1u : 0u, 0);
        if (!o) {
            kerrset(8);
            hle_ret(c, 0, 4);
            return;
        }
        h = hle_handle_add(HLE_KIND_SYNC, o);
        if (!h) {
            sync_destroy(o);
            kerrset(8);
            hle_ret(c, 0, 4);
            return;
        }
        o->name = name;
        if (name) {
            sync_add_name(name, h);
        }
    }
    kerrset(0);
    hle_ret(c, h, 4);
}

void hle_kernel32_CreateEventA(Cpu *c)
{
    uint32_t name_ptr = karg(c, 3);
    char *name = NULL;
    if (name_ptr) {
        name = k32_adup_u8(name_ptr, 1024);
        if (!name) {
            kerrset(87);
            hle_ret(c, 0, 4);
            return;
        }
    }
    event_create_common(c, name, karg(c, 1) != 0, karg(c, 2) != 0);
}

/* RR_LOG_SYNC=1: log event signals and WaitForSingleObject on events. */
static int sync_log(void)
{
    static int v = -1;
    if (v < 0) {
        v = getenv("RR_LOG_SYNC") != NULL;
    }
    return v;
}

void hle_kernel32_SetEvent(Cpu *c)
{
    SyncObj *o = (SyncObj *)hle_handle_get(karg(c, 0), HLE_KIND_SYNC);
    if (!o || o->type != SYNC_EVENT) {
        kerrset(6);
        hle_ret(c, 0, 1);
        return;
    }
    if (sync_log()) {
        hle_log("SetEvent h=%x from %08x", (unsigned)karg(c, 0), (unsigned)rd32(c->gpr[4]));
    }
    os_mutex_lock(o->m);
    o->signalled = 1;
    os_cond_broadcast(o->c);
    os_mutex_unlock(o->m);
    hle_ret(c, 1, 1);
}

void hle_kernel32_ResetEvent(Cpu *c)
{
    SyncObj *o = (SyncObj *)hle_handle_get(karg(c, 0), HLE_KIND_SYNC);
    if (!o || o->type != SYNC_EVENT) {
        kerrset(6);
        hle_ret(c, 0, 1);
        return;
    }
    os_mutex_lock(o->m);
    o->signalled = 0;
    os_mutex_unlock(o->m);
    hle_ret(c, 1, 1);
}

void hle_kernel32_CreateSemaphoreA(Cpu *c)
{
    uint32_t initial = karg(c, 1), maximum = karg(c, 2), name_ptr = karg(c, 3);
    char *name = NULL;
    SyncObj *o;
    uint32_t h;
    int found = 0;
    if (name_ptr) {
        name = k32_adup_u8(name_ptr, 1024);
        if (!name) {
            kerrset(87);
            hle_ret(c, 0, 4);
            return;
        }
        h = sync_find_name(name, &found);
        if (found) {
            free(name);
            kerrset(183);
            hle_ret(c, h, 4);
            return;
        }
    }
    if (maximum == 0 || initial > maximum) {
        free(name);
        kerrset(87);
        hle_ret(c, 0, 4);
        return;
    }
    o = sync_new(SYNC_SEMAPHORE, 0, initial, maximum);
    if (!o) {
        free(name);
        kerrset(8);
        hle_ret(c, 0, 4);
        return;
    }
    h = hle_handle_add(HLE_KIND_SYNC, o);
    if (!h) {
        free(name);
        sync_destroy(o);
        kerrset(8);
        hle_ret(c, 0, 4);
        return;
    }
    o->name = name;
    if (name) {
        sync_add_name(name, h);
    }
    kerrset(0);
    hle_ret(c, h, 4);
}

void hle_kernel32_ReleaseSemaphore(Cpu *c)
{
    SyncObj *o = (SyncObj *)hle_handle_get(karg(c, 0), HLE_KIND_SYNC);
    uint32_t release = karg(c, 1), prev = karg(c, 2);
    uint32_t old;
    if (!o || o->type != SYNC_SEMAPHORE) {
        kerrset(6);
        hle_ret(c, 0, 3);
        return;
    }
    os_mutex_lock(o->m);
    if (release == 0 || release > o->max_count - o->count) {
        os_mutex_unlock(o->m);
        kerrset(298);
        hle_ret(c, 0, 3);
        return;
    }
    old = o->count;
    o->count += release;
    if (prev) {
        wr32(prev, old);
    }
    os_cond_broadcast(o->c);
    os_mutex_unlock(o->m);
    kerrset(0);
    hle_ret(c, 1, 3);
}

void hle_kernel32_WaitForSingleObject(Cpu *c)
{
    uint32_t h = karg(c, 0), ms = karg(c, 1);
    uint32_t result = WAIT_FAILED;
    if (h == 0xffffffffu || h == 0xfffffffeu) {
        hle_ret(c, WAIT_OBJECT_0, 2);
        return;
    }
    if (sync_log()) {
        hle_log("Wait h=%x ms=%x from %08x", (unsigned)h, (unsigned)ms, (unsigned)rd32(c->gpr[4]));
    }
    if (k32_sync_wait_handle(h, ms, &result)) {
        if (sync_log()) {
            hle_log("Wait h=%x done -> %x", (unsigned)h, (unsigned)result);
        }
        hle_ret(c, result, 2);
        return;
    }
    {
        uint32_t r;
        if (k32_thread_wait_handle(h, ms, &r)) {
            hle_ret(c, r, 2);
            return;
        }
    }
    kerrset(6);
    hle_ret(c, WAIT_FAILED, 2);
}

/* ------------------------------------------------------ critical sections */
typedef struct CritSec {
    uint32_t guest_addr;
    int in_use;
    uint32_t owner_tid;
    uint32_t recursion;
    OsMutex *m;
    OsCond *c;
} CritSec;
#define CRITSEC_SLOTS 512u
static CritSec g_cs[CRITSEC_SLOTS];

static CritSec *cs_find(uint32_t addr, int create)
{
    CritSec *free_slot = NULL;
    for (uint32_t i = 0; i < CRITSEC_SLOTS; i++) {
        if (g_cs[i].in_use && g_cs[i].guest_addr == addr) {
            return &g_cs[i];
        }
        if (!g_cs[i].in_use && !free_slot) {
            free_slot = &g_cs[i];
        }
    }
    if (!create || !free_slot) {
        return NULL;
    }
    memset(free_slot, 0, sizeof *free_slot);
    free_slot->m = os_mutex_create(0);
    free_slot->c = os_cond_create();
    if (!free_slot->m || !free_slot->c) {
        os_mutex_destroy(free_slot->m);
        os_cond_destroy(free_slot->c);
        memset(free_slot, 0, sizeof *free_slot);
        return NULL;
    }
    free_slot->guest_addr = addr;
    free_slot->in_use = 1;
    return free_slot;
}

void hle_kernel32_InitializeCriticalSection(Cpu *c)
{
    uint32_t addr = karg(c, 0);
    if (!krange(addr, 24)) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    memset(g_mem + addr, 0, 24);
    wr32(addr + 4, 0xffffffffu);      /* LockCount = -1 (unowned) */
    if (!cs_find(addr, 1)) {
        kerrset(8);
        hle_ret(c, 0, 1);
        return;
    }
    hle_ret(c, 1, 1);
}

void hle_kernel32_InitializeCriticalSectionAndSpinCount(Cpu *c)
{
    uint32_t addr = karg(c, 0), spin = karg(c, 1);
    if (!krange(addr, 24)) {
        kerrset(87);
        hle_ret(c, 0, 2);
        return;
    }
    memset(g_mem + addr, 0, 24);
    wr32(addr + 4, 0xffffffffu);
    wr32(addr + 20, spin);
    if (!cs_find(addr, 1)) {
        kerrset(8);
        hle_ret(c, 0, 2);
        return;
    }
    hle_ret(c, 1, 2);
}

void hle_kernel32_InitializeCriticalSectionEx(Cpu *c)
{
    uint32_t addr = karg(c, 0), spin = karg(c, 1), flags = karg(c, 2);
    if (flags & ~0x01000000u) {
        hle_log("InitializeCriticalSectionEx flags %08x", (unsigned)flags);
        hle_abort("InitializeCriticalSectionEx unsupported flags");
    }
    if (!krange(addr, 24)) {
        kerrset(87);
        hle_ret(c, 0, 3);
        return;
    }
    memset(g_mem + addr, 0, 24);
    wr32(addr + 4, 0xffffffffu);
    wr32(addr + 20, spin);
    if (!cs_find(addr, 1)) {
        kerrset(8);
        hle_ret(c, 0, 3);
        return;
    }
    hle_ret(c, 1, 3);
}

void hle_kernel32_EnterCriticalSection(Cpu *c)
{
    uint32_t addr = karg(c, 0);
    CritSec *cs = cs_find(addr, 0);
    uint32_t tid = k32_current_tid();
    if (!cs) {
        hle_abort("EnterCriticalSection on uninitialized CS %08x", (unsigned)addr);
    }
    os_mutex_lock(cs->m);
    while (cs->owner_tid != 0 && cs->owner_tid != tid) {
        hle_wait_begin();
        os_cond_wait(cs->c, cs->m);
        os_mutex_unlock(cs->m);
        hle_wait_end();
        os_mutex_lock(cs->m);
    }
    cs->owner_tid = tid;
    cs->recursion++;
    wr32(addr + 8, cs->recursion);
    wr32(addr + 12, tid);
    os_mutex_unlock(cs->m);
    hle_ret(c, 0, 1);
}

void hle_kernel32_LeaveCriticalSection(Cpu *c)
{
    uint32_t addr = karg(c, 0);
    CritSec *cs = cs_find(addr, 0);
    if (!cs) {
        hle_abort("LeaveCriticalSection on uninitialized CS %08x", (unsigned)addr);
    }
    os_mutex_lock(cs->m);
    if (cs->owner_tid != k32_current_tid() || cs->recursion == 0) {
        os_mutex_unlock(cs->m);
        hle_abort("LeaveCriticalSection by non-owner for %08x", (unsigned)addr);
    }
    cs->recursion--;
    if (cs->recursion == 0) {
        cs->owner_tid = 0;
        os_cond_broadcast(cs->c);
    }
    wr32(addr + 8, cs->recursion);
    wr32(addr + 12, cs->owner_tid);
    os_mutex_unlock(cs->m);
    hle_ret(c, 0, 1);
}

void hle_kernel32_DeleteCriticalSection(Cpu *c)
{
    uint32_t addr = karg(c, 0);
    CritSec *cs = cs_find(addr, 0);
    if (cs) {
        os_mutex_destroy(cs->m);
        os_cond_destroy(cs->c);
        memset(cs, 0, sizeof *cs);
    }
    if (krange(addr, 24)) {
        memset(g_mem + addr, 0, 24);
    }
    hle_ret(c, 0, 1);
}

/* ------------------------------------------------------------- SLIST */
#define SLIST_HEADER_BYTES 8u
#define SLIST_ENTRY_NEXT 0u

void hle_kernel32_InitializeSListHead(Cpu *c)
{
    uint32_t head = karg(c, 0);
    if (!krange(head, SLIST_HEADER_BYTES)) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    memset(g_mem + head, 0, SLIST_HEADER_BYTES);
    hle_ret(c, 0, 1);
}

void hle_kernel32_InterlockedPushEntrySList(Cpu *c)
{
    uint32_t head = karg(c, 0), entry = karg(c, 1);
    uint32_t old;
    if (!krange(head, SLIST_HEADER_BYTES) || !krange(entry, 4)) {
        kerrset(87);
        hle_ret(c, 0, 2);
        return;
    }
    old = rd32(head);
    wr32(entry + SLIST_ENTRY_NEXT, old);
    wr32(head, entry);
    wr32(head + 4, rd32(head + 4) + 1u);
    hle_ret(c, old, 2);
}

void hle_kernel32_InterlockedFlushSList(Cpu *c)
{
    uint32_t head = karg(c, 0), old;
    if (!krange(head, SLIST_HEADER_BYTES)) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    old = rd32(head);
    wr32(head, 0);
    wr32(head + 4, 0);
    hle_ret(c, old, 1);
}
