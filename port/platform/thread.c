/* Host thread/mutex/condition implementation (owner audio2). See thread.h. */
#include "thread.h"
#include <stdlib.h>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

struct RrMutex {
    CRITICAL_SECTION cs;
};

struct RrCond {
    CONDITION_VARIABLE cv;
};

struct RrThread {
    HANDLE handle;
    RrThreadFn fn;
    void *arg;
    int result;
};

uint64_t rr_platform_mono_ns(void)
{
    LARGE_INTEGER t;
    LARGE_INTEGER f;
    QueryPerformanceCounter(&t);
    QueryPerformanceFrequency(&f);
    if (!f.QuadPart) {
        return 0;
    }
    /* Seconds and rest apart: ticks * 1e9 overflows 64 bits every 31 minutes at 10 MHz. */
    return (uint64_t)(t.QuadPart / f.QuadPart) * 1000000000ull
         + (uint64_t)(t.QuadPart % f.QuadPart) * 1000000000ull / (uint64_t)f.QuadPart;
}

RrMutex *rr_mutex_create(void)
{
    RrMutex *m = (RrMutex *)malloc(sizeof(*m));
    if (m) {
        InitializeCriticalSection(&m->cs);
    }
    return m;
}

void rr_mutex_destroy(RrMutex *m)
{
    if (m) {
        DeleteCriticalSection(&m->cs);
        free(m);
    }
}

void rr_mutex_lock(RrMutex *m)
{
    EnterCriticalSection(&m->cs);
}

void rr_mutex_unlock(RrMutex *m)
{
    LeaveCriticalSection(&m->cs);
}

RrCond *rr_cond_create(void)
{
    RrCond *c = (RrCond *)malloc(sizeof(*c));
    if (c) {
        InitializeConditionVariable(&c->cv);
    }
    return c;
}

void rr_cond_destroy(RrCond *c)
{
    free(c);
}

void rr_cond_wait(RrCond *c, RrMutex *m)
{
    SleepConditionVariableCS(&c->cv, &m->cs, INFINITE);
}

int rr_cond_wait_until_ns(RrCond *c, RrMutex *m, uint64_t deadline_ns)
{
    uint64_t now = rr_platform_mono_ns();
    uint64_t delta_ns = deadline_ns > now ? deadline_ns - now : 0;
    uint64_t wait_ms = (delta_ns + 999999ull) / 1000000ull;
    if (wait_ms > 0x7fffffffull) {
        wait_ms = 0x7fffffffull;
    }
    return SleepConditionVariableCS(&c->cv, &m->cs, (DWORD)wait_ms) != 0;
}

void rr_cond_signal(RrCond *c)
{
    WakeConditionVariable(&c->cv);
}

void rr_cond_broadcast(RrCond *c)
{
    WakeAllConditionVariable(&c->cv);
}

static DWORD WINAPI rr_thread_trampoline(LPVOID arg)
{
    RrThread *t = (RrThread *)arg;
    t->result = t->fn(t->arg);
    return 0;
}

RrThread *rr_thread_start(RrThreadFn fn, void *arg, const char *name)
{
    RrThread *t;
    (void)name;
    if (!fn) {
        return NULL;
    }
    t = (RrThread *)calloc(1, sizeof(*t));
    if (!t) {
        return NULL;
    }
    t->fn = fn;
    t->arg = arg;
    t->handle = CreateThread(NULL, 0, rr_thread_trampoline, t, 0, NULL);
    if (!t->handle) {
        free(t);
        return NULL;
    }
    return t;
}

void rr_thread_join(RrThread *t)
{
    if (!t) {
        return;
    }
    if (t->handle) {
        WaitForSingleObject(t->handle, INFINITE);
        CloseHandle(t->handle);
    }
    free(t);
}

void rr_thread_detach(RrThread *t)
{
    if (!t) {
        return;
    }
    if (t->handle) {
        CloseHandle(t->handle);
    }
    /* t is still read by the running thread, so its few bytes stay allocated. */
}

#else

#include <pthread.h>
#include <time.h>
#include <string.h>

struct RrMutex {
    pthread_mutex_t m;
};

struct RrCond {
    pthread_cond_t c;
};

struct RrThread {
    pthread_t id;
    RrThreadFn fn;
    void *arg;
    int started;
};

uint64_t rr_platform_mono_ns(void)
{
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint64_t)ts.tv_sec * 1000000000ull + (uint64_t)ts.tv_nsec;
}

RrMutex *rr_mutex_create(void)
{
    RrMutex *m = (RrMutex *)malloc(sizeof(*m));
    if (!m) {
        return NULL;
    }
    if (pthread_mutex_init(&m->m, NULL) != 0) {
        free(m);
        return NULL;
    }
    return m;
}

void rr_mutex_destroy(RrMutex *m)
{
    if (m) {
        pthread_mutex_destroy(&m->m);
        free(m);
    }
}

void rr_mutex_lock(RrMutex *m)
{
    pthread_mutex_lock(&m->m);
}

void rr_mutex_unlock(RrMutex *m)
{
    pthread_mutex_unlock(&m->m);
}

RrCond *rr_cond_create(void)
{
    RrCond *c = (RrCond *)malloc(sizeof(*c));
    pthread_condattr_t attr;
    if (!c) {
        return NULL;
    }
    if (pthread_condattr_init(&attr) != 0) {
        free(c);
        return NULL;
    }
    pthread_condattr_setclock(&attr, CLOCK_MONOTONIC);
    if (pthread_cond_init(&c->c, &attr) != 0) {
        pthread_condattr_destroy(&attr);
        free(c);
        return NULL;
    }
    pthread_condattr_destroy(&attr);
    return c;
}

void rr_cond_destroy(RrCond *c)
{
    if (c) {
        pthread_cond_destroy(&c->c);
        free(c);
    }
}

void rr_cond_wait(RrCond *c, RrMutex *m)
{
    pthread_cond_wait(&c->c, &m->m);
}

int rr_cond_wait_until_ns(RrCond *c, RrMutex *m, uint64_t deadline_ns)
{
    struct timespec ts;
    ts.tv_sec = (time_t)(deadline_ns / 1000000000ull);
    ts.tv_nsec = (long)(deadline_ns % 1000000000ull);
    return pthread_cond_timedwait(&c->c, &m->m, &ts) == 0;
}

void rr_cond_signal(RrCond *c)
{
    pthread_cond_signal(&c->c);
}

void rr_cond_broadcast(RrCond *c)
{
    pthread_cond_broadcast(&c->c);
}

static void *rr_thread_trampoline(void *arg)
{
    RrThread *t = (RrThread *)arg;
    t->fn(t->arg);
    return NULL;
}

RrThread *rr_thread_start(RrThreadFn fn, void *arg, const char *name)
{
    RrThread *t;
    (void)name;
    if (!fn) {
        return NULL;
    }
    t = (RrThread *)calloc(1, sizeof(*t));
    if (!t) {
        return NULL;
    }
    t->fn = fn;
    t->arg = arg;
    if (pthread_create(&t->id, NULL, rr_thread_trampoline, t) != 0) {
        free(t);
        return NULL;
    }
    t->started = 1;
    return t;
}

void rr_thread_join(RrThread *t)
{
    if (!t) {
        return;
    }
    if (t->started) {
        pthread_join(t->id, NULL);
    }
    free(t);
}

void rr_thread_detach(RrThread *t)
{
    if (!t) {
        return;
    }
    if (t->started) {
        pthread_detach(t->id);
    }
    /* t is still read by the running thread, so its few bytes stay allocated. */
}

#endif
