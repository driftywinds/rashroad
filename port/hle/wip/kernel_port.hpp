// M2 kernel/internal ABI declarations for portable C and tests. Not guest headers.
#pragma once
#include "hle.h"
#include "api.h"
#include <stdint.h>
#include <stddef.h>
#define HP_NOINLINE __attribute__((noinline))
#ifdef __cplusplus
extern "C" {
#endif
typedef struct { uint32_t value; uint32_t reserved; } HpHandle;
typedef struct { uint32_t low; uint32_t high; } HpU64;
typedef union { HpU64 u; int64_t quad; struct { uint32_t low,high; } parts; } HpLarge;
typedef struct { uint32_t low,high; } HpFiletime;
typedef struct { uint16_t year,month,day_of_week,day,hour,minute,second,milliseconds; } HpSystemTime;
/* Guest-facing fixed-stdcall calls, pure C. Errors are thread-local, not C errno. */
HP_NOINLINE uint32_t hle_errnum(void); HP_NOINLINE uint32_t hle_errset(uint32_t e);
HP_NOINLINE uint32_t hle_k32_GetLastError(void); HP_NOINLINE uint32_t hle_k32_SetLastError(uint32_t e);
HP_NOINLINE uint32_t hle_k32_GetCurrentThreadId(void); HP_NOINLINE uint32_t hle_k32_GetCurrentProcessId(void);
HP_NOINLINE uint32_t hle_k32_GetCurrentProcess(void); HP_NOINLINE uint32_t hle_k32_GetCurrentThread(void);
HP_NOINLINE uint32_t hle_k32_GetACP(void); HP_NOINLINE uint32_t hle_k32_GetOEMCP(void);
HP_NOINLINE uint32_t hle_k32_GetProcessHeap(void); HP_NOINLINE uint32_t hle_k32_HeapAlloc(uint32_t h,uint32_t flags,uint32_t bytes);
HP_NOINLINE uint32_t hle_k32_HeapFree(uint32_t h,uint32_t flags,uint32_t p);
HP_NOINLINE uint32_t hle_k32_HeapSize(uint32_t h,uint32_t flags,uint32_t p);
HP_NOINLINE uint32_t hle_k32_HeapReAlloc(uint32_t h,uint32_t flags,uint32_t p,uint32_t bytes);
HP_NOINLINE uint32_t hle_k32_LocalAlloc(uint32_t flags,uint32_t bytes); HP_NOINLINE uint32_t hle_k32_LocalFree(uint32_t p);
HP_NOINLINE uint32_t hle_k32_GlobalAlloc(uint32_t flags,uint32_t bytes); HP_NOINLINE uint32_t hle_k32_GlobalFree(uint32_t p);
HP_NOINLINE uint32_t hle_k32_VirtualAlloc(uint32_t p,uint32_t len,uint32_t atype,uint32_t prot);
HP_NOINLINE uint32_t hle_k32_VirtualFree(uint32_t p,uint32_t len,uint32_t atype);
HP_NOINLINE uint32_t hle_k32_VirtualProtect(uint32_t p,uint32_t len,uint32_t prot,uint32_t oldprot); HP_NOINLINE uint32_t hle_k32_VirtualQuery(uint32_t p,uint32_t mbi,uint32_t len);
HP_NOINLINE int32_t hle_k32_SleepEx(uint32_t ms,uint32_t alert); HP_NOINLINE uint32_t hle_k32_Sleep(uint32_t ms);
HP_NOINLINE uint32_t hle_k32_GetTickCount(void); HP_NOINLINE uint32_t hle_k32_GetSystemTimeAsFileTime(uint32_t out);
HP_NOINLINE uint32_t hle_k32_QueryPerformanceCounter(uint32_t out); HP_NOINLINE uint32_t hle_k32_QueryPerformanceFrequency(uint32_t out);
HP_NOINLINE uint32_t hle_k32_GetSystemTime(uint32_t out); HP_NOINLINE uint32_t hle_k32_GetLocalTime(uint32_t out);
HP_NOINLINE uint32_t hle_k32_GetFileAttributesA(uint32_t p); HP_NOINLINE uint32_t hle_k32_GetFileAttributesW(uint32_t p);
HP_NOINLINE uint32_t hle_k32_GetFullPathNameA(uint32_t p,uint32_t n,uint32_t out,uint32_t part);
HP_NOINLINE uint32_t hle_k32_GetDriveTypeA(uint32_t root); HP_NOINLINE uint32_t hle_k32_CreateFileA(uint32_t p,uint32_t acc,uint32_t share,uint32_t sa,uint32_t disp,uint32_t flags,uint32_t temp);
HP_NOINLINE uint32_t hle_k32_CloseHandle(uint32_t h);
HP_NOINLINE uint32_t hle_k32_ReadFile(uint32_t h,uint32_t out,uint32_t len,uint32_t n,uint32_t ov);
HP_NOINLINE uint32_t hle_k32_WriteFile(uint32_t h,uint32_t in,uint32_t len,uint32_t n,uint32_t ov);
HP_NOINLINE uint32_t hle_k32_SetFilePointer(uint32_t h,int32_t lo,uint32_t hi,uint32_t result,uint32_t method);
HP_NOINLINE uint32_t hle_k32_GetFileSize(uint32_t h,uint32_t hi);
HP_NOINLINE uint32_t hle_k32_SetEndOfFile(uint32_t h);
HP_NOINLINE uint32_t hle_k32_FlushFileBuffers(uint32_t h); HP_NOINLINE uint32_t hle_k32_GetFileType(uint32_t h);
HP_NOINLINE uint32_t hle_k32_FindFirstFileA(uint32_t q,uint32_t out); HP_NOINLINE uint32_t hle_k32_FindNextFileA(uint32_t h,uint32_t out);
HP_NOINLINE uint32_t hle_k32_FindClose(uint32_t h);
HP_NOINLINE uint32_t hle_k32_CreateFileMappingA(uint32_t f,uint32_t sa,uint32_t prot,uint32_t hi,uint32_t lo,uint32_t name);
HP_NOINLINE uint32_t hle_k32_MapViewOfFile(uint32_t h,uint32_t access,uint32_t hi,uint32_t lo,uint32_t bytes);
HP_NOINLINE uint32_t hle_k32_UnmapViewOfFile(uint32_t view);
HP_NOINLINE uint32_t hle_k32_CreateEventA(uint32_t sa,uint32_t manual,uint32_t initial,uint32_t name);
HP_NOINLINE uint32_t hle_k32_SetEvent(uint32_t h); HP_NOINLINE uint32_t hle_k32_ResetEvent(uint32_t h);
HP_NOINLINE uint32_t hle_k32_WaitForSingleObject(uint32_t h,uint32_t ms); HP_NOINLINE uint32_t hle_k32_WaitForMultipleObjects(uint32_t n,uint32_t arr,uint32_t all,uint32_t ms);
HP_NOINLINE void hle_k32_InitializeCriticalSection(uint32_t p); HP_NOINLINE uint32_t hle_k32_InitializeCriticalSectionAndSpinCount(uint32_t p,uint32_t spin);
HP_NOINLINE uint32_t hle_k32_TryEnterCriticalSection(uint32_t p); HP_NOINLINE void hle_k32_EnterCriticalSection(uint32_t p);
HP_NOINLINE void hle_k32_LeaveCriticalSection(uint32_t p); HP_NOINLINE void hle_k32_DeleteCriticalSection(uint32_t p);
/* All native Windows editable handles are in opaque common runtime handle registry. */
void hle_kp_init(void); void hle_kp_close(void);
#ifdef __cplusplus
}
#endif
#define HP_ERROR_SUCCESS 0u
#define HP_ERROR_INVALID_FUNCTION 1u
#define HP_ERROR_HANDLE_EOF 38u
#define HP_ERROR_HANDLE 6u
#define HP_ERROR_INVALID_HANDLE 6u
#define HP_ERROR_ACCESS_DENIED 5u
#define HP_ERROR_NOT_ENOUGH_MEMORY 8u
#define HP_ERROR_INVALID_PARAMETER 87u
#define HP_ERROR_NOT_SUPPORTED 50u
#define HP_ERROR_FILE_NOT_FOUND 2u
#define HP_ERROR_PATH_NOT_FOUND 3u
#define HP_ERROR_NO_MORE_FILES 18u
#define HP_ERROR_MORE_DATA 234u
#define HP_ERROR_INSUFFICIENT_BUFFER 122u
#define HP_ERROR_INVALID_ADDRESS 487u
#define HP_ERROR_ALREADY_EXISTS 183u
#define HP_ERROR_FILE_EXISTS 80u
#define HP_ERROR_SHARING_VIOLATION 32u
#define HP_WAIT_OBJECT_0 0u
#define HP_WAIT_ABANDONED 0x80u
#define HP_WAIT_TIMEOUT 258u
#define HP_WAIT_FAILED 0xffffffffu
#define HP_INVALID_HANDLE_VALUE 0xffffffffu
#define HP_INVALID_FILE_ATTRIBUTES 0xffffffffu
#ifdef __cplusplus
static_assert(sizeof(HpU64)==8,"Win32 64-bit union layout");
static_assert(sizeof(HpLarge)==8,"Win32 LARGE_INTEGER layout");
static_assert(sizeof(HpSystemTime)==16,"Win32 SYSTEMTIME layout");
#else
_Static_assert(sizeof(HpU64)==8,"Win32 64-bit union layout");
_Static_assert(sizeof(HpLarge)==8,"Win32 LARGE_INTEGER layout");
_Static_assert(sizeof(HpSystemTime)==16,"Win32 SYSTEMTIME layout");
#endif
