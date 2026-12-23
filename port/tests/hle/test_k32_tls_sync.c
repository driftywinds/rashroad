/* Dispatch tests for k32_tls.c, k32_sync.c and k32_thread.c. */
#include "k32_test.h"

extern void hle_kernel32_TlsAlloc(Cpu *);
extern void hle_kernel32_TlsFree(Cpu *);
extern void hle_kernel32_TlsGetValue(Cpu *);
extern void hle_kernel32_TlsSetValue(Cpu *);
extern void hle_kernel32_FlsAlloc(Cpu *);
extern void hle_kernel32_FlsFree(Cpu *);
extern void hle_kernel32_FlsGetValue(Cpu *);
extern void hle_kernel32_FlsSetValue(Cpu *);
extern void hle_kernel32_InitializeCriticalSection(Cpu *);
extern void hle_kernel32_InitializeCriticalSectionAndSpinCount(Cpu *);
extern void hle_kernel32_InitializeCriticalSectionEx(Cpu *);
extern void hle_kernel32_EnterCriticalSection(Cpu *);
extern void hle_kernel32_LeaveCriticalSection(Cpu *);
extern void hle_kernel32_DeleteCriticalSection(Cpu *);
extern void hle_kernel32_CreateEventA(Cpu *);
extern void hle_kernel32_SetEvent(Cpu *);
extern void hle_kernel32_ResetEvent(Cpu *);
extern void hle_kernel32_CreateSemaphoreA(Cpu *);
extern void hle_kernel32_ReleaseSemaphore(Cpu *);
extern void hle_kernel32_WaitForSingleObject(Cpu *);
extern void hle_kernel32_Sleep(Cpu *);
extern void hle_kernel32_InitializeSListHead(Cpu *);
extern void hle_kernel32_InterlockedPushEntrySList(Cpu *);
extern void hle_kernel32_InterlockedFlushSList(Cpu *);
extern void hle_kernel32_CreateThread(Cpu *);
extern void hle_kernel32_GetExitCodeThread(Cpu *);
extern void hle_kernel32_ResumeThread(Cpu *);
extern void hle_kernel32_CloseHandle(Cpu *);
extern void hle_kernel32_SetThreadPriority(Cpu *);
extern void hle_kernel32_GetTickCount(Cpu *);
extern void hle_kernel32_GetCurrentThreadId(Cpu *);

#define WAIT_TIMEOUT 258u
#define STILL_ACTIVE 259u
#define CREATE_SUSPENDED 4u

static void test_tls(void)
{
    uint32_t i = T0(hle_kernel32_TlsAlloc);
    CHECK(i < 64, "TlsAlloc index %u", (unsigned)i);
    CHECK(T2(hle_kernel32_TlsSetValue, i, 0x12345678u) == 1, "TlsSetValue");
    CHECK(T1(hle_kernel32_TlsGetValue, i) == 0x12345678u, "TlsGetValue");
    CHECK(T1(hle_kernel32_TlsFree, i) == 1, "TlsFree");
    CHECK(T1(hle_kernel32_TlsFree, i) == 0, "double TlsFree must fail");
    CHECK(hle_error_get() == 87, "TlsFree error %u", (unsigned)hle_error_get());
    i = T1(hle_kernel32_FlsAlloc, 0);
    CHECK(i < 128, "FlsAlloc index %u", (unsigned)i);
    CHECK(T2(hle_kernel32_FlsSetValue, i, 0xabcdef01u) == 1, "FlsSetValue");
    CHECK(T1(hle_kernel32_FlsGetValue, i) == 0xabcdef01u, "FlsGetValue");
    CHECK(T1(hle_kernel32_FlsFree, i) == 1, "FlsFree");
    CHECK(T1(hle_kernel32_FlsGetValue, i) == 0, "FlsGetValue after free");
}

static void test_critical_section(void)
{
    uint32_t cs = T_stack + 0x6000u;
    CHECK(T1(hle_kernel32_InitializeCriticalSection, cs) == 1, "InitializeCriticalSection");
    T1(hle_kernel32_EnterCriticalSection, cs);
    T1(hle_kernel32_EnterCriticalSection, cs);
    CHECK(rd32(cs + 8) == 2, "recursion count %u", (unsigned)rd32(cs + 8));
    T1(hle_kernel32_LeaveCriticalSection, cs);
    T1(hle_kernel32_LeaveCriticalSection, cs);
    CHECK(rd32(cs + 8) == 0, "recursion count after leave %u", (unsigned)rd32(cs + 8));
    T1(hle_kernel32_DeleteCriticalSection, cs);
    CHECK(T2(hle_kernel32_InitializeCriticalSectionAndSpinCount, cs, 4000) == 1, "InitAndSpinCount");
    CHECK(rd32(cs + 20) == 4000, "spin count stored");
    T1(hle_kernel32_DeleteCriticalSection, cs);
    CHECK(T3(hle_kernel32_InitializeCriticalSectionEx, cs, 4000, 0) == 1, "InitEx");
    T1(hle_kernel32_DeleteCriticalSection, cs);
}

static void test_events(void)
{
    uint32_t h = T4(hle_kernel32_CreateEventA, 0, 1, 0, 0);
    CHECK(h != 0, "CreateEventA manual");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == WAIT_TIMEOUT, "manual event initially clear");
    CHECK(T1(hle_kernel32_SetEvent, h) == 1, "SetEvent");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == 0, "manual event wait 1");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == 0, "manual event stays signaled");
    CHECK(T1(hle_kernel32_ResetEvent, h) == 1, "ResetEvent");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == WAIT_TIMEOUT, "manual event after reset");
    CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "CloseHandle event");
    h = T4(hle_kernel32_CreateEventA, 0, 0, 1, 0);
    CHECK(h != 0, "CreateEventA auto");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == 0, "auto event first wait");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == WAIT_TIMEOUT, "auto event resets");
    CHECK(T1(hle_kernel32_SetEvent, h) == 1, "SetEvent auto");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == 0, "auto event after set");
    CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "CloseHandle auto event");
    {
        uint32_t name = T_stack + 0x6400u;
        const char *s = "K32TestEvent";
        uint32_t h1, h2;
        for (size_t i = 0; i <= strlen(s); i++) {
            wr8(name + (uint32_t)i, (uint8_t)s[i]);
        }
        h1 = T4(hle_kernel32_CreateEventA, 0, 1, 0, name);
        h2 = T4(hle_kernel32_CreateEventA, 0, 1, 0, name);
        CHECK(h1 != 0 && h2 == h1, "named event returns same handle %08x %08x", (unsigned)h1, (unsigned)h2);
        CHECK(hle_error_get() == 183, "named event already exists error %u", (unsigned)hle_error_get());
        T1(hle_kernel32_CloseHandle, h1);
    }
}

static void test_semaphore(void)
{
    uint32_t prev = T_stack + 0x6500u;
    uint32_t h = T4(hle_kernel32_CreateSemaphoreA, 0, 1, 2, 0);
    CHECK(h != 0, "CreateSemaphoreA");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == 0, "semaphore wait 1");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == WAIT_TIMEOUT, "semaphore empty");
    CHECK(T3(hle_kernel32_ReleaseSemaphore, h, 2, prev) == 1, "ReleaseSemaphore");
    CHECK(rd32(prev) == 0, "previous count %u", (unsigned)rd32(prev));
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == 0, "semaphore wait 2");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == 0, "semaphore wait 3");
    CHECK(T2(hle_kernel32_WaitForSingleObject, h, 0) == WAIT_TIMEOUT, "semaphore empty again");
    CHECK(T3(hle_kernel32_ReleaseSemaphore, h, 3, 0) == 0, "ReleaseSemaphore over max");
    CHECK(hle_error_get() == 298, "over-max error %u", (unsigned)hle_error_get());
    CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "CloseHandle semaphore");
}

static void test_slist(void)
{
    uint32_t head = T_stack + 0x6600u;
    uint32_t e1 = T_stack + 0x6700u, e2 = T_stack + 0x6710u;
    T1(hle_kernel32_InitializeSListHead, head);
    CHECK(rd32(head) == 0 && rd32(head + 4) == 0, "InitializeSListHead");
    CHECK(T2(hle_kernel32_InterlockedPushEntrySList, head, e1) == 0, "push e1");
    CHECK(T2(hle_kernel32_InterlockedPushEntrySList, head, e2) == e1, "push e2 returns old head");
    CHECK(rd32(head) == e2 && rd32(head + 4) == 2, "slist head/depth");
    CHECK(T1(hle_kernel32_InterlockedFlushSList, head) == e2, "flush returns head");
    CHECK(rd32(e2) == e1 && rd32(e1) == 0, "slist links");
    CHECK(rd32(head) == 0 && rd32(head + 4) == 0, "slist cleared");
    CHECK(T1(hle_kernel32_InterlockedFlushSList, head) == 0, "flush empty");
}

static void test_sleep_and_threads(void)
{
    uint32_t t0 = T0(hle_kernel32_GetTickCount);
    T1(hle_kernel32_Sleep, 30);
    {
        uint32_t t1 = T0(hle_kernel32_GetTickCount);
        CHECK((uint32_t)(t1 - t0) >= 25, "Sleep(30) elapsed %u ms", (unsigned)(t1 - t0));
    }
    {
        uint32_t tid = 0, code = 0;
        uint32_t h = T6(hle_kernel32_CreateThread, 0, 0, 0x500000u, 0x99u, 0, T_stack + 0x6800u);
        CHECK(h != 0, "CreateThread handle %08x", (unsigned)h);
        CHECK(rd32(T_stack + 0x6800u) != 0, "thread id written");
        CHECK(T2(hle_kernel32_WaitForSingleObject, h, 5000) == 0, "WaitForSingleObject thread");
        CHECK(T2(hle_kernel32_GetExitCodeThread, h, T_stack + 0x6810u) == 1, "GetExitCodeThread");
        CHECK(rd32(T_stack + 0x6810u) == 0x1234u, "thread exit code %08x", (unsigned)rd32(T_stack + 0x6810u));
        CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "CloseHandle thread");
        h = T6(hle_kernel32_CreateThread, 0, 0, 0x500000u, 0x99u, CREATE_SUSPENDED, T_stack + 0x6820u);
        CHECK(h != 0, "CreateThread suspended");
        CHECK(T2(hle_kernel32_GetExitCodeThread, h, T_stack + 0x6830u) == 1 &&
              rd32(T_stack + 0x6830u) == STILL_ACTIVE, "suspended thread still active");
        CHECK(T1(hle_kernel32_ResumeThread, h) == 1, "ResumeThread returns previous suspend count");
        CHECK(T2(hle_kernel32_WaitForSingleObject, h, 5000) == 0, "wait resumed thread");
        CHECK(T2(hle_kernel32_GetExitCodeThread, h, T_stack + 0x6830u) == 1 &&
              rd32(T_stack + 0x6830u) == 0x1234u, "resumed thread exit code");
        CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "CloseHandle resumed thread");
        (void)tid;
        (void)code;
    }
    {
        uint32_t h = T6(hle_kernel32_CreateThread, 0, 0, 0x500000u, 0, 0, 0);
        CHECK(h != 0, "CreateThread without tid pointer");
        CHECK(T2(hle_kernel32_SetThreadPriority, h, 0) == 1, "SetThreadPriority normal");
        CHECK(T2(hle_kernel32_SetThreadPriority, h, 99) == 0, "SetThreadPriority invalid");
        CHECK(T2(hle_kernel32_WaitForSingleObject, h, 5000) == 0, "wait thread 2");
        CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "close thread 2");
    }
    CHECK(T0(hle_kernel32_GetCurrentThreadId) != 0, "GetCurrentThreadId");
}

int main(void)
{
    T_begin();
    test_tls();
    test_critical_section();
    test_events();
    test_semaphore();
    test_slist();
    test_sleep_and_threads();
    T_end();
    return T_report("test_k32_tls_sync");
}
