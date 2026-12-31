/* Portable kernel32 thread entry points. Guest threads are host threads with
 * their own Cpu and guest stack in 0x10000000-0x1FFFFFFF. A thread procedure
 * RETs to a sentinel return address; the return lands back in the C trampoline. */
#include "k32_internal.h"
#include "../platform/net.h"
#include "../platform/os.h"
#include <setjmp.h>

void rr_dispatch_finalize(void);
void rr_dispatch_reset(void);
_Noreturn void rr_abort(const char *fmt, ...);

#define WAIT_OBJECT_0 0u
#define WAIT_TIMEOUT 258u
#define WAIT_FAILED 0xffffffffu
#define WAIT_INFINITE 0xffffffffu
#define STILL_ACTIVE 259u
#define THREAD_SENTINEL 0xffffffffu
#define CREATE_SUSPENDED 0x4u
#define STACK_SIZE_PARAM_IS_A_RESERVATION 0x10000u
#define DEFAULT_STACK (512u * 1024u)

typedef struct K32Thread {
    OsMutex *m;
    OsCond *c;
    int done;
    int suspended;
    int started;
    int main_thread;
    int kill_requested;
    uint32_t exit_code;
    uint32_t entry;
    uint32_t param;
    uint32_t stack_size;
    uint32_t start_sp;
    uint32_t stack_low;
    uint32_t stack_high;
    uint32_t tid;
    Cpu *cpu;
    jmp_buf jmp;
    int jmp_active;
    uint32_t handle;
    struct K32Thread *next;
} K32Thread;

static K32Thread *g_threads;
static uint32_t g_next_tid = 0x100u;
static _Thread_local K32Thread *g_self;
static _Thread_local uint32_t g_self_tid;

static K32Thread *thread_new(int main_thread)
{
    K32Thread *t = (K32Thread *)calloc(1, sizeof *t);
    if (!t) {
        return NULL;
    }
    t->m = os_mutex_create(0);
    t->c = os_cond_create();
    if (!t->m || !t->c) {
        os_mutex_destroy(t->m);
        os_cond_destroy(t->c);
        free(t);
        return NULL;
    }
    t->tid = g_next_tid++;
    if (g_next_tid == 0) {
        g_next_tid = 0x100u;
    }
    t->main_thread = main_thread;
    t->done = 0;
    t->next = g_threads;
    g_threads = t;
    return t;
}

static K32Thread *thread_self(void)
{
    if (!g_self) {
        g_self = thread_new(1);
        if (!g_self) {
            hle_abort("thread_self: out of memory");
        }
        g_self_tid = g_self->tid;
        g_self->started = 1;
    }
    return g_self;
}

uint32_t k32_current_tid(void)
{
    if (!g_self) {
        return thread_self()->tid;
    }
    return g_self_tid;
}

static void thread_finish(K32Thread *t)
{
    os_mutex_lock(t->m);
    t->done = 1;
    t->kill_requested = 0;
    os_cond_broadcast(t->c);
    os_mutex_unlock(t->m);
}

void rr_sampler_thread(Cpu *c, uint32_t stack_top, int running); /* runtime/sampler.c */

static void thread_trampoline(void *arg)
{
    K32Thread *t = (K32Thread *)arg;
    Cpu *c = rr_cpu_new();
    if (t->stack_high > t->stack_low) {
        rr_cpu_set_stack(c, t->stack_low, t->stack_high);
    }
    c->gpr[4] = t->start_sp;
    c->eip = t->entry;
    t->cpu = c;
    g_cpu = c;
    g_self = t;
    g_self_tid = t->tid;
    rr_sampler_thread(c, t->stack_high, 1);
    if (setjmp(t->jmp) == 0) {
        t->jmp_active = 1;
        rr_lock();
        dispatch(c, t->entry);
        t->exit_code = c->gpr[0];
        rr_unlock();
    } else if (hle_block_depth() > 0) {
        rr_lock();
        rr_unlock();
    } else {
        rr_unlock();
    }
    t->jmp_active = 0;
    rr_sampler_thread(c, 0, 0);
    thread_finish(t);
}

static int thread_start_now(K32Thread *t)
{
    uint32_t size = t->stack_size ? t->stack_size : DEFAULT_STACK;
    uint32_t low;
    uint32_t high;
    uint32_t sp;
    if (size < 0x10000u) {
        size = 0x10000u;
    }
    size = (size + 0xfffu) & ~0xfffu;
    if (size > 0x800000u || rr_guest_stack_alloc(size, &low, &high) != 0) {
        kerrset(8);
        return 0;
    }
    t->stack_low = low;
    t->stack_high = high;
    sp = (high - 0x40u) & ~0xfu;
    wr32(sp, THREAD_SENTINEL);
    wr32(sp + 4, t->param);
    t->start_sp = sp;
    t->started = 1;
    t->suspended = 0;
    if (os_thread_start(thread_trampoline, t) != 0) {
        kerrset(8);
        return 0;
    }
    return 1;
}

/* Is `ret` a return address on this thread's stack, at most `words` words up? */
static int returns_to(Cpu *c, uint32_t ret, uint32_t words)
{
    uint32_t sp = c->gpr[4];
    uint32_t top = rd32(c->fs_base + 4u); /* TEB: stack base */
    for (; words > 0 && sp + 4u <= top; words--, sp += 4u) {
        if (rd32(sp) == ret) {
            return 1;
        }
    }
    return 0;
}

/* The race's sprite loader (thread 0x4660d0) reads bikes and scenery into slots the picture is
 * drawn from. The draw list is checked for replaced sprites (0x4227f0) before the drawing
 * (0x4688e0) locks the surface: a load during those DirectDraw calls left it with pointers into
 * another file's data (crash in 0x42e850). So no handover there, nor halfway through a load. */
static int keep_lock(Cpu *c)
{
    return returns_to(c, 0x468914u, 64u) || returns_to(c, 0x466199u, 1024u);
}

void hle_kernel32_CreateThread(Cpu *c)
{
    uint32_t stack_size = karg(c, 1), entry = karg(c, 2), param = karg(c, 3);
    uint32_t flags = karg(c, 4), out_tid = karg(c, 5);
    K32Thread *t;
    uint32_t handle;
    if (flags & ~(CREATE_SUSPENDED | STACK_SIZE_PARAM_IS_A_RESERVATION)) {
        hle_log("CreateThread flags %08x entry %08x", (unsigned)flags, (unsigned)entry);
        hle_abort("CreateThread unsupported creation flags");
    }
    if (out_tid && !krange(out_tid, 4)) {
        kerrset(87);
        hle_ret(c, 0, 6);
        return;
    }
    if (rr_lookup(entry) == NULL) {
        hle_log("CreateThread entry %08x not a registered function", (unsigned)entry);
    }
    t = thread_new(0);
    if (!t) {
        kerrset(8);
        hle_ret(c, 0, 6);
        return;
    }
    g_rr_keep_lock = keep_lock;
    t->entry = entry;
    t->param = param;
    t->stack_size = stack_size;
    t->suspended = (flags & CREATE_SUSPENDED) ? 1 : 0;
    handle = hle_handle_add(HLE_KIND_THREAD, t);
    if (!handle) {
        kerrset(8);
        hle_ret(c, 0, 6);
        return;
    }
    t->handle = handle;
    if (!t->suspended) {
        if (!thread_start_now(t)) {
            hle_handle_remove(handle, HLE_KIND_THREAD);
            hle_ret(c, 0, 6);
            return;
        }
    }
    if (out_tid) {
        wr32(out_tid, t->tid);
    }
    kerrset(0);
    hle_ret(c, handle, 6);
}

__attribute__((weak)) void rr_net_log_flush(void)
{
}

/* Ends the program. On Android exit() tears down the C++ libraries of the system while its audio and window
 * threads still use them ("pthread_mutex_lock called on a destroyed mutex"), which counts as a crash. */
static _Noreturn void leave(int code)
{
    rr_net_log_flush();
    fflush(stdout);
    fflush(stderr);
#ifdef __ANDROID__
    rr_net_stop(); /* what the atexit handler in net.c does elsewhere: tell the relay we are leaving */
    _Exit(code);
#else
    exit(code);
#endif
}

void hle_kernel32_ExitThread(Cpu *c)
{
    K32Thread *t = thread_self();
    uint32_t code = karg(c, 0);
    t->exit_code = code;
    if (t->main_thread) {
        leave((int)code);
    }
    if (t->jmp_active) {
        longjmp(t->jmp, 1);
    }
    leave((int)code);
}

void hle_kernel32_TerminateThread(Cpu *c)
{
    uint32_t h = karg(c, 0), code = karg(c, 1);
    K32Thread *t;
    if (h == 0xfffffffeu) {
        hle_kernel32_ExitThread(c);
        return;
    }
    t = (K32Thread *)hle_handle_get(h, HLE_KIND_THREAD);
    if (!t) {
        kerrset(6);
        hle_ret(c, 0, 2);
        return;
    }
    if (t == g_self) {
        t->exit_code = code;
        longjmp(t->jmp, 1);
    }
    os_mutex_lock(t->m);
    t->exit_code = code;
    t->done = 1;
    t->kill_requested = 1;
    os_cond_broadcast(t->c);
    os_mutex_unlock(t->m);
    hle_log("TerminateThread(%08x): marked done; host thread cannot be stopped safely", (unsigned)h);
    hle_ret(c, 1, 2);
}

void hle_kernel32_TerminateProcess(Cpu *c)
{
    uint32_t h = karg(c, 0), code = karg(c, 1);
    if (h == 0xffffffffu) {
        leave((int)code);
    }
    kerrset(6);
    hle_ret(c, 0, 2);
}

void hle_kernel32_ExitProcess(Cpu *c)
{
    uint32_t code = karg(c, 0);
    leave((int)code);
}

void hle_kernel32_GetExitCodeThread(Cpu *c)
{
    uint32_t h = karg(c, 0), out = karg(c, 1);
    K32Thread *t = (K32Thread *)hle_handle_get(h, HLE_KIND_THREAD);
    if (!t || !krange(out, 4)) {
        kerrset(t ? 87 : 6);
        hle_ret(c, 0, 2);
        return;
    }
    os_mutex_lock(t->m);
    wr32(out, t->done ? t->exit_code : STILL_ACTIVE);
    os_mutex_unlock(t->m);
    hle_ret(c, 1, 2);
}

void hle_kernel32_ResumeThread(Cpu *c)
{
    uint32_t h = karg(c, 0);
    K32Thread *t = (K32Thread *)hle_handle_get(h, HLE_KIND_THREAD);
    uint32_t previous;
    if (!t) {
        kerrset(6);
        hle_ret(c, 0xffffffffu, 1);
        return;
    }
    os_mutex_lock(t->m);
    previous = (uint32_t)t->suspended;
    if (t->suspended && !t->started && !t->done) {
        if (!thread_start_now(t)) {
            os_mutex_unlock(t->m);
            hle_ret(c, 0xffffffffu, 1);
            return;
        }
    } else {
        t->suspended = 0;
    }
    os_mutex_unlock(t->m);
    hle_ret(c, previous, 1);
}

void hle_kernel32_SetThreadPriority(Cpu *c)
{
    uint32_t h = karg(c, 0);
    int prio = (int)karg(c, 1);
    K32Thread *t;
    if (h != 0xfffffffeu) {
        t = (K32Thread *)hle_handle_get(h, HLE_KIND_THREAD);
        if (!t) {
            kerrset(6);
            hle_ret(c, 0, 2);
            return;
        }
    }
    switch (prio) {
    case -15: case -2: case -1: case 0: case 1: case 2: case 15:
        /* Host scheduling priority is intentionally not changed. */
        hle_ret(c, 1, 2);
        return;
    default:
        kerrset(87);
        hle_ret(c, 0, 2);
        return;
    }
}

void hle_kernel32_SetPriorityClass(Cpu *c)
{
    uint32_t h = karg(c, 0), cls = karg(c, 1);
    if (h != 0xffffffffu) {
        kerrset(6);
        hle_ret(c, 0, 2);
        return;
    }
    switch (cls) {
    case 0x00000040u: case 0x00000080u: case 0x00000020u:
    case 0x00004000u: case 0x00008000u: case 0x00000100u:
        hle_ret(c, 1, 2);
        return;
    default:
        kerrset(87);
        hle_ret(c, 0, 2);
        return;
    }
}

void hle_kernel32_FreeLibraryAndExitThread(Cpu *c)
{
    uint32_t hmod = karg(c, 0), code = karg(c, 1);
    (void)hmod;
    {
        K32Thread *t = thread_self();
        t->exit_code = code;
        if (t->main_thread) {
            leave((int)code);
        }
        longjmp(t->jmp, 1);
    }
}

void hle_kernel32_IsDebuggerPresent(Cpu *c)
{
    hle_ret(c, 0, 0);
}

void hle_kernel32_IsProcessorFeaturePresent(Cpu *c)
{
    hle_ret(c, 0, 1);
}

void hle_kernel32_IsThreadAFiber(Cpu *c)
{
    hle_ret(c, 0, 0);
}

void hle_kernel32_DecodePointer(Cpu *c)
{
    hle_ret(c, karg(c, 0), 1);
}

void hle_kernel32_EncodePointer(Cpu *c)
{
    hle_ret(c, karg(c, 0), 1);
}

void hle_kernel32_OutputDebugStringW(Cpu *c)
{
    char *s = k32_wdup_u8(karg(c, 0), 1u << 20);
    if (s) {
        fprintf(stderr, "[guest debug] %s\n", s);
        fflush(stderr);
        free(s);
    }
    hle_ret(c, 0, 1);
}

void hle_kernel32_SetUnhandledExceptionFilter(Cpu *c)
{
    hle_ret(c, 0, 1);
}

void hle_kernel32_UnhandledExceptionFilter(Cpu *c)
{
    uint32_t info = karg(c, 0);
    /* Diagnostics for a guest exception that reaches the game's top-level filter (usually called by
     * the CRT after an unhandled exception): the record and the context say what was raised and where. */
    if (info && HLE_GUEST_OK(info, 8)) {
        uint32_t rec = rd32(info), ctx = rd32(info + 4);
        if (rec && HLE_GUEST_OK(rec, 0x14 + 4 * 15)) {
            hle_log("UnhandledExceptionFilter: ExceptionCode=%08x flags=%08x ExceptionAddress=%08x nparams=%u",
                    (unsigned)rd32(rec), (unsigned)rd32(rec + 4), (unsigned)rd32(rec + 0xc), (unsigned)rd32(rec + 0x10));
            hle_log("  params: %08x %08x %08x %08x", (unsigned)rd32(rec + 0x14), (unsigned)rd32(rec + 0x18),
                    (unsigned)rd32(rec + 0x1c), (unsigned)rd32(rec + 0x20));
        }
        if (ctx && HLE_GUEST_OK(ctx, 0xcc)) {
            uint32_t esp = rd32(ctx + 0xc4);
            int k;
            hle_log("  context: eip=%08x esp=%08x ebp=%08x eflags=%08x eax=%08x ebx=%08x ecx=%08x edx=%08x esi=%08x edi=%08x",
                    (unsigned)rd32(ctx + 0xb8), (unsigned)rd32(ctx + 0xc4), (unsigned)rd32(ctx + 0xb4),
                    (unsigned)rd32(ctx + 0xc0), (unsigned)rd32(ctx + 0xb0), (unsigned)rd32(ctx + 0xa4),
                    (unsigned)rd32(ctx + 0xac), (unsigned)rd32(ctx + 0xa8), (unsigned)rd32(ctx + 0xa0), (unsigned)rd32(ctx + 0x9c));
            if (esp && HLE_GUEST_OK(esp, 64)) {
                hle_log("  guest stack at esp: %08x %08x %08x %08x %08x %08x %08x %08x", (unsigned)rd32(esp),
                        (unsigned)rd32(esp + 4), (unsigned)rd32(esp + 8), (unsigned)rd32(esp + 12), (unsigned)rd32(esp + 16),
                        (unsigned)rd32(esp + 20), (unsigned)rd32(esp + 24), (unsigned)rd32(esp + 28));
            }
            {
                uint32_t ebp = rd32(ctx + 0xb4);
                int fr;
                for (fr = 0; fr < 20 && ebp >= 0x10000u && HLE_GUEST_OK(ebp, 8); fr++) {
                    uint32_t next = rd32(ebp), ret = rd32(ebp + 4);
                    hle_log("  ebp frame %d: at=%08x saved=%08x ret=%08x", fr, (unsigned)ebp, (unsigned)next, (unsigned)ret);
                    if (next <= ebp) {
                        break;
                    }
                    ebp = next;
                }
            }
            (void)k;
        }
    }
    rr_abort("UnhandledExceptionFilter reached (no SEH emulation): info=%08x",
             (unsigned)info);
}

void hle_kernel32_RaiseException(Cpu *c)
{
    hle_log("RaiseException code=%08x flags=%08x nargs=%u args=%08x",
            (unsigned)karg(c, 0), (unsigned)karg(c, 1), (unsigned)karg(c, 2),
            (unsigned)karg(c, 3));
    hle_abort("RaiseException unsupported (no SEH / VC unwind emulation)");
}

void hle_kernel32_RtlUnwind(Cpu *c)
{
    hle_log("RtlUnwind target=%08x ip=%08x record=%08x retval=%08x",
            (unsigned)karg(c, 0), (unsigned)karg(c, 1), (unsigned)karg(c, 2),
            (unsigned)karg(c, 3));
    hle_abort("RtlUnwind unsupported (no SEH)");
}

/* Called by WaitForSingleObject in k32_sync.c. */
int k32_thread_wait_handle(uint32_t handle, uint32_t timeout_ms, uint32_t *result)
{
    K32Thread *t = (K32Thread *)hle_handle_get(handle, HLE_KIND_THREAD);
    uint64_t deadline;
    if (!t) {
        return 0;
    }
    deadline = os_mono_ns() / 1000000ull + (uint64_t)timeout_ms;
    os_mutex_lock(t->m);
    while (!t->done) {
        if (timeout_ms == 0) {
            os_mutex_unlock(t->m);
            *result = WAIT_TIMEOUT;
            return 1;
        }
        if (timeout_ms != WAIT_INFINITE) {
            uint64_t now = os_mono_ns() / 1000000ull;
            uint32_t remain;
            if (now >= deadline) {
                os_mutex_unlock(t->m);
                *result = WAIT_TIMEOUT;
                return 1;
            }
            remain = (uint32_t)(deadline - now);
            hle_wait_begin();
            os_cond_timedwait(t->c, t->m, remain);
            os_mutex_unlock(t->m); /* lock order: see sync_wait */
            hle_wait_end();
            os_mutex_lock(t->m);
        } else {
            hle_wait_begin();
            os_cond_wait(t->c, t->m);
            os_mutex_unlock(t->m); /* lock order: see sync_wait */
            hle_wait_end();
            os_mutex_lock(t->m);
        }
    }
    os_mutex_unlock(t->m);
    *result = WAIT_OBJECT_0;
    return 1;
}

int k32_thread_close_handle(uint32_t handle)
{
    K32Thread *t = (K32Thread *)hle_handle_get(handle, HLE_KIND_THREAD);
    if (!t) {
        return 0;
    }
    hle_handle_remove(handle, HLE_KIND_THREAD);
    return 1;
}

void hle_kernel32_CreateProcessA(Cpu *c)
{
    hle_log("CreateProcessA app=%08x cmd=%08x", (unsigned)karg(c, 0), (unsigned)karg(c, 1));
    kerrset(50);                         /* ERROR_NOT_SUPPORTED */
    hle_ret(c, 0, 10);
}
