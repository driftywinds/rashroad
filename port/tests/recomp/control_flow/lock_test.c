#ifndef _WIN32
#define _POSIX_C_SOURCE 200809L
#endif
#include "dispatch.h"
#include "guest.h"
#include <stdio.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#else
#include <pthread.h>
#endif

RR_THREAD_LOCAL Cpu *g_cpu = NULL;
void rr_dispatch_register_all(void) { }

static volatile long g_entered1;
static volatile long g_entered2;

#ifdef _WIN32
#define ATOMIC_READ(p) InterlockedCompareExchange((volatile LONG *)(p), 0, 0)
#define ATOMIC_INC(p) InterlockedIncrement((volatile LONG *)(p))
static DWORD WINAPI waiter1(LPVOID arg)
{
    (void)arg;
    rr_lock();
    ATOMIC_INC(&g_entered1);
    rr_unlock();
    return 0;
}
static DWORD WINAPI waiter2(LPVOID arg)
{
    (void)arg;
    rr_lock();
    ATOMIC_INC(&g_entered2);
    rr_unlock();
    return 0;
}
#define SLEEP_MS(ms) Sleep(ms)
#define THREAD_HANDLE HANDLE
#define THREAD_CREATE(h, fn) ((h = CreateThread(NULL, 0, fn, NULL, 0, NULL)) != NULL)
#define THREAD_JOIN(h, ms) (WaitForSingleObject((h), (ms)) == WAIT_OBJECT_0)
#define THREAD_CLOSE(h) CloseHandle(h)
#else
#include <time.h>
static void *waiter1(void *arg) { (void)arg; rr_lock(); __sync_fetch_and_add(&g_entered1, 1); rr_unlock(); return NULL; }
static void *waiter2(void *arg) { (void)arg; rr_lock(); __sync_fetch_and_add(&g_entered2, 1); rr_unlock(); return NULL; }
#define ATOMIC_READ(p) __sync_fetch_and_add((volatile long *)(p), 0)
#define ATOMIC_INC(p) __sync_fetch_and_add((volatile long *)(p), 1)
#define SLEEP_MS(ms) do { struct timespec ts_; ts_.tv_sec = (ms) / 1000; ts_.tv_nsec = ((long)(ms) % 1000) * 1000000L; nanosleep(&ts_, NULL); } while (0)
#define THREAD_HANDLE pthread_t
static int create_thread(THREAD_HANDLE *h, void *(*fn)(void *)) { return pthread_create(h, NULL, fn, NULL) == 0; }
#define THREAD_CREATE(h, fn) create_thread(&(h), (fn))
#define THREAD_JOIN(h, ms) ((void)(ms), pthread_join((h), NULL) == 0)
#define THREAD_CLOSE(h) ((void)(h))
#endif

static int wait_entered(volatile long *flag, int ms)
{
    int i;
    for (i = 0; i < ms / 10; i++) {
        if (ATOMIC_READ(flag) != 0) return 1;
        SLEEP_MS(10);
    }
    return 0;
}

int main(void)
{
    THREAD_HANDLE h1;
    THREAD_HANDLE h2;
    rr_lock();
    rr_lock();
    if (!THREAD_CREATE(h1, waiter1)) {
        printf("FAIL cannot start waiter1\n");
        return 2;
    }
    SLEEP_MS(80);
    if (ATOMIC_READ(&g_entered1) != 0) {
        printf("FAIL waiter1 entered while main held recursive guest lock\n");
        return 3;
    }
    rr_enter_blocking();
    if (!wait_entered(&g_entered1, 2000)) {
        printf("FAIL waiter1 did not enter after releasing all lock levels\n");
        return 4;
    }
    rr_leave_blocking();
    if (!THREAD_JOIN(h1, 2000)) {
        printf("FAIL waiter1 did not finish\n");
        return 5;
    }
    THREAD_CLOSE(h1);

    if (!THREAD_CREATE(h2, waiter2)) {
        printf("FAIL cannot start waiter2\n");
        return 6;
    }
    SLEEP_MS(80);
    if (ATOMIC_READ(&g_entered2) != 0) {
        printf("FAIL waiter2 entered before main released its restored depth\n");
        return 7;
    }
    rr_unlock();
    rr_unlock();
    if (!THREAD_JOIN(h2, 2000)) {
        printf("FAIL waiter2 did not enter after final unlock\n");
        return 8;
    }
    THREAD_CLOSE(h2);
    printf("PASS lock recursive-release-acquire depth=2\n");
    return 0;
}
