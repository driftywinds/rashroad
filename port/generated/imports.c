/* generated: weak import stubs. An unresolved import logs its name and aborts. */
#include "rr.h"
#include "dispatch.h"
#include <stdio.h>
#if defined(__MINGW32__)
void hle_kernel32_SetCommMask(Cpu *c) __attribute__((weak, alias("rr_missing_0000")));
#else
RrFn hle_kernel32_SetCommMask(Cpu *c);
#endif
static void rr_missing_0000(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetCommMask (stub f0000000 caller 00000000)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0000_SetCommMask(Cpu *c) { if ((uintptr_t)hle_kernel32_SetCommMask != (uintptr_t)rr_missing_0000) hle_kernel32_SetCommMask(c); else rr_abort("unimplemented import KERNEL32.dll!SetCommMask at stub f0000000 caller 00000000", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetCommState(Cpu *c) __attribute__((weak, alias("rr_missing_0001")));
#else
RrFn hle_kernel32_SetCommState(Cpu *c);
#endif
static void rr_missing_0001(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetCommState (stub f0000004 caller 00000001)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0001_SetCommState(Cpu *c) { if ((uintptr_t)hle_kernel32_SetCommState != (uintptr_t)rr_missing_0001) hle_kernel32_SetCommState(c); else rr_abort("unimplemented import KERNEL32.dll!SetCommState at stub f0000004 caller 00000001", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetCommTimeouts(Cpu *c) __attribute__((weak, alias("rr_missing_0002")));
#else
RrFn hle_kernel32_SetCommTimeouts(Cpu *c);
#endif
static void rr_missing_0002(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetCommTimeouts (stub f0000008 caller 00000002)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0002_SetCommTimeouts(Cpu *c) { if ((uintptr_t)hle_kernel32_SetCommTimeouts != (uintptr_t)rr_missing_0002) hle_kernel32_SetCommTimeouts(c); else rr_abort("unimplemented import KERNEL32.dll!SetCommTimeouts at stub f0000008 caller 00000002", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_lstrcpyA(Cpu *c) __attribute__((weak, alias("rr_missing_0003")));
#else
RrFn hle_kernel32_lstrcpyA(Cpu *c);
#endif
static void rr_missing_0003(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!lstrcpyA (stub f000000c caller 00000003)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0003_lstrcpyA(Cpu *c) { if ((uintptr_t)hle_kernel32_lstrcpyA != (uintptr_t)rr_missing_0003) hle_kernel32_lstrcpyA(c); else rr_abort("unimplemented import KERNEL32.dll!lstrcpyA at stub f000000c caller 00000003", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_BuildCommDCBA(Cpu *c) __attribute__((weak, alias("rr_missing_0004")));
#else
RrFn hle_kernel32_BuildCommDCBA(Cpu *c);
#endif
static void rr_missing_0004(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!BuildCommDCBA (stub f0000010 caller 00000004)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0004_BuildCommDCBA(Cpu *c) { if ((uintptr_t)hle_kernel32_BuildCommDCBA != (uintptr_t)rr_missing_0004) hle_kernel32_BuildCommDCBA(c); else rr_abort("unimplemented import KERNEL32.dll!BuildCommDCBA at stub f0000010 caller 00000004", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_MultiByteToWideChar(Cpu *c) __attribute__((weak, alias("rr_missing_0005")));
#else
RrFn hle_kernel32_MultiByteToWideChar(Cpu *c);
#endif
static void rr_missing_0005(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!MultiByteToWideChar (stub f0000014 caller 00000005)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0005_MultiByteToWideChar(Cpu *c) { if ((uintptr_t)hle_kernel32_MultiByteToWideChar != (uintptr_t)rr_missing_0005) hle_kernel32_MultiByteToWideChar(c); else rr_abort("unimplemented import KERNEL32.dll!MultiByteToWideChar at stub f0000014 caller 00000005", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_WriteConsoleW(Cpu *c) __attribute__((weak, alias("rr_missing_0006")));
#else
RrFn hle_kernel32_WriteConsoleW(Cpu *c);
#endif
static void rr_missing_0006(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!WriteConsoleW (stub f0000018 caller 00000006)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0006_WriteConsoleW(Cpu *c) { if ((uintptr_t)hle_kernel32_WriteConsoleW != (uintptr_t)rr_missing_0006) hle_kernel32_WriteConsoleW(c); else rr_abort("unimplemented import KERNEL32.dll!WriteConsoleW at stub f0000018 caller 00000006", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_HeapSize(Cpu *c) __attribute__((weak, alias("rr_missing_0007")));
#else
RrFn hle_kernel32_HeapSize(Cpu *c);
#endif
static void rr_missing_0007(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!HeapSize (stub f000001c caller 00000007)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0007_HeapSize(Cpu *c) { if ((uintptr_t)hle_kernel32_HeapSize != (uintptr_t)rr_missing_0007) hle_kernel32_HeapSize(c); else rr_abort("unimplemented import KERNEL32.dll!HeapSize at stub f000001c caller 00000007", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FlushFileBuffers(Cpu *c) __attribute__((weak, alias("rr_missing_0008")));
#else
RrFn hle_kernel32_FlushFileBuffers(Cpu *c);
#endif
static void rr_missing_0008(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FlushFileBuffers (stub f0000020 caller 00000008)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0008_FlushFileBuffers(Cpu *c) { if ((uintptr_t)hle_kernel32_FlushFileBuffers != (uintptr_t)rr_missing_0008) hle_kernel32_FlushFileBuffers(c); else rr_abort("unimplemented import KERNEL32.dll!FlushFileBuffers at stub f0000020 caller 00000008", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetFileAttributesExW(Cpu *c) __attribute__((weak, alias("rr_missing_0009")));
#else
RrFn hle_kernel32_GetFileAttributesExW(Cpu *c);
#endif
static void rr_missing_0009(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetFileAttributesExW (stub f0000024 caller 00000009)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0009_GetFileAttributesExW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetFileAttributesExW != (uintptr_t)rr_missing_0009) hle_kernel32_GetFileAttributesExW(c); else rr_abort("unimplemented import KERNEL32.dll!GetFileAttributesExW at stub f0000024 caller 00000009", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetEndOfFile(Cpu *c) __attribute__((weak, alias("rr_missing_0010")));
#else
RrFn hle_kernel32_SetEndOfFile(Cpu *c);
#endif
static void rr_missing_0010(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetEndOfFile (stub f0000028 caller 0000000a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0010_SetEndOfFile(Cpu *c) { if ((uintptr_t)hle_kernel32_SetEndOfFile != (uintptr_t)rr_missing_0010) hle_kernel32_SetEndOfFile(c); else rr_abort("unimplemented import KERNEL32.dll!SetEndOfFile at stub f0000028 caller 0000000a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetConsoleCtrlHandler(Cpu *c) __attribute__((weak, alias("rr_missing_0011")));
#else
RrFn hle_kernel32_SetConsoleCtrlHandler(Cpu *c);
#endif
static void rr_missing_0011(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetConsoleCtrlHandler (stub f000002c caller 0000000b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0011_SetConsoleCtrlHandler(Cpu *c) { if ((uintptr_t)hle_kernel32_SetConsoleCtrlHandler != (uintptr_t)rr_missing_0011) hle_kernel32_SetConsoleCtrlHandler(c); else rr_abort("unimplemented import KERNEL32.dll!SetConsoleCtrlHandler at stub f000002c caller 0000000b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetProcessHeap(Cpu *c) __attribute__((weak, alias("rr_missing_0012")));
#else
RrFn hle_kernel32_GetProcessHeap(Cpu *c);
#endif
static void rr_missing_0012(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetProcessHeap (stub f0000030 caller 0000000c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0012_GetProcessHeap(Cpu *c) { if ((uintptr_t)hle_kernel32_GetProcessHeap != (uintptr_t)rr_missing_0012) hle_kernel32_GetProcessHeap(c); else rr_abort("unimplemented import KERNEL32.dll!GetProcessHeap at stub f0000030 caller 0000000c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetStringTypeW(Cpu *c) __attribute__((weak, alias("rr_missing_0013")));
#else
RrFn hle_kernel32_GetStringTypeW(Cpu *c);
#endif
static void rr_missing_0013(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetStringTypeW (stub f0000034 caller 0000000d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0013_GetStringTypeW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetStringTypeW != (uintptr_t)rr_missing_0013) hle_kernel32_GetStringTypeW(c); else rr_abort("unimplemented import KERNEL32.dll!GetStringTypeW at stub f0000034 caller 0000000d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetStdHandle(Cpu *c) __attribute__((weak, alias("rr_missing_0014")));
#else
RrFn hle_kernel32_SetStdHandle(Cpu *c);
#endif
static void rr_missing_0014(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetStdHandle (stub f0000038 caller 0000000e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0014_SetStdHandle(Cpu *c) { if ((uintptr_t)hle_kernel32_SetStdHandle != (uintptr_t)rr_missing_0014) hle_kernel32_SetStdHandle(c); else rr_abort("unimplemented import KERNEL32.dll!SetStdHandle at stub f0000038 caller 0000000e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetEnvironmentVariableW(Cpu *c) __attribute__((weak, alias("rr_missing_0015")));
#else
RrFn hle_kernel32_SetEnvironmentVariableW(Cpu *c);
#endif
static void rr_missing_0015(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetEnvironmentVariableW (stub f000003c caller 0000000f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0015_SetEnvironmentVariableW(Cpu *c) { if ((uintptr_t)hle_kernel32_SetEnvironmentVariableW != (uintptr_t)rr_missing_0015) hle_kernel32_SetEnvironmentVariableW(c); else rr_abort("unimplemented import KERNEL32.dll!SetEnvironmentVariableW at stub f000003c caller 0000000f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FreeEnvironmentStringsW(Cpu *c) __attribute__((weak, alias("rr_missing_0016")));
#else
RrFn hle_kernel32_FreeEnvironmentStringsW(Cpu *c);
#endif
static void rr_missing_0016(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FreeEnvironmentStringsW (stub f0000040 caller 00000010)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0016_FreeEnvironmentStringsW(Cpu *c) { if ((uintptr_t)hle_kernel32_FreeEnvironmentStringsW != (uintptr_t)rr_missing_0016) hle_kernel32_FreeEnvironmentStringsW(c); else rr_abort("unimplemented import KERNEL32.dll!FreeEnvironmentStringsW at stub f0000040 caller 00000010", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetEnvironmentStringsW(Cpu *c) __attribute__((weak, alias("rr_missing_0017")));
#else
RrFn hle_kernel32_GetEnvironmentStringsW(Cpu *c);
#endif
static void rr_missing_0017(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetEnvironmentStringsW (stub f0000044 caller 00000011)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0017_GetEnvironmentStringsW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetEnvironmentStringsW != (uintptr_t)rr_missing_0017) hle_kernel32_GetEnvironmentStringsW(c); else rr_abort("unimplemented import KERNEL32.dll!GetEnvironmentStringsW at stub f0000044 caller 00000011", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_WideCharToMultiByte(Cpu *c) __attribute__((weak, alias("rr_missing_0018")));
#else
RrFn hle_kernel32_WideCharToMultiByte(Cpu *c);
#endif
static void rr_missing_0018(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!WideCharToMultiByte (stub f0000048 caller 00000012)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0018_WideCharToMultiByte(Cpu *c) { if ((uintptr_t)hle_kernel32_WideCharToMultiByte != (uintptr_t)rr_missing_0018) hle_kernel32_WideCharToMultiByte(c); else rr_abort("unimplemented import KERNEL32.dll!WideCharToMultiByte at stub f0000048 caller 00000012", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetCommandLineW(Cpu *c) __attribute__((weak, alias("rr_missing_0019")));
#else
RrFn hle_kernel32_GetCommandLineW(Cpu *c);
#endif
static void rr_missing_0019(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetCommandLineW (stub f000004c caller 00000013)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0019_GetCommandLineW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetCommandLineW != (uintptr_t)rr_missing_0019) hle_kernel32_GetCommandLineW(c); else rr_abort("unimplemented import KERNEL32.dll!GetCommandLineW at stub f000004c caller 00000013", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetCommandLineA(Cpu *c) __attribute__((weak, alias("rr_missing_0020")));
#else
RrFn hle_kernel32_GetCommandLineA(Cpu *c);
#endif
static void rr_missing_0020(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetCommandLineA (stub f0000050 caller 00000014)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0020_GetCommandLineA(Cpu *c) { if ((uintptr_t)hle_kernel32_GetCommandLineA != (uintptr_t)rr_missing_0020) hle_kernel32_GetCommandLineA(c); else rr_abort("unimplemented import KERNEL32.dll!GetCommandLineA at stub f0000050 caller 00000014", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetCPInfo(Cpu *c) __attribute__((weak, alias("rr_missing_0021")));
#else
RrFn hle_kernel32_GetCPInfo(Cpu *c);
#endif
static void rr_missing_0021(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetCPInfo (stub f0000054 caller 00000015)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0021_GetCPInfo(Cpu *c) { if ((uintptr_t)hle_kernel32_GetCPInfo != (uintptr_t)rr_missing_0021) hle_kernel32_GetCPInfo(c); else rr_abort("unimplemented import KERNEL32.dll!GetCPInfo at stub f0000054 caller 00000015", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetOEMCP(Cpu *c) __attribute__((weak, alias("rr_missing_0022")));
#else
RrFn hle_kernel32_GetOEMCP(Cpu *c);
#endif
static void rr_missing_0022(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetOEMCP (stub f0000058 caller 00000016)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0022_GetOEMCP(Cpu *c) { if ((uintptr_t)hle_kernel32_GetOEMCP != (uintptr_t)rr_missing_0022) hle_kernel32_GetOEMCP(c); else rr_abort("unimplemented import KERNEL32.dll!GetOEMCP at stub f0000058 caller 00000016", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetACP(Cpu *c) __attribute__((weak, alias("rr_missing_0023")));
#else
RrFn hle_kernel32_GetACP(Cpu *c);
#endif
static void rr_missing_0023(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetACP (stub f000005c caller 00000017)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0023_GetACP(Cpu *c) { if ((uintptr_t)hle_kernel32_GetACP != (uintptr_t)rr_missing_0023) hle_kernel32_GetACP(c); else rr_abort("unimplemented import KERNEL32.dll!GetACP at stub f000005c caller 00000017", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_IsValidCodePage(Cpu *c) __attribute__((weak, alias("rr_missing_0024")));
#else
RrFn hle_kernel32_IsValidCodePage(Cpu *c);
#endif
static void rr_missing_0024(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!IsValidCodePage (stub f0000060 caller 00000018)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0024_IsValidCodePage(Cpu *c) { if ((uintptr_t)hle_kernel32_IsValidCodePage != (uintptr_t)rr_missing_0024) hle_kernel32_IsValidCodePage(c); else rr_abort("unimplemented import KERNEL32.dll!IsValidCodePage at stub f0000060 caller 00000018", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FindNextFileW(Cpu *c) __attribute__((weak, alias("rr_missing_0025")));
#else
RrFn hle_kernel32_FindNextFileW(Cpu *c);
#endif
static void rr_missing_0025(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FindNextFileW (stub f0000064 caller 00000019)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0025_FindNextFileW(Cpu *c) { if ((uintptr_t)hle_kernel32_FindNextFileW != (uintptr_t)rr_missing_0025) hle_kernel32_FindNextFileW(c); else rr_abort("unimplemented import KERNEL32.dll!FindNextFileW at stub f0000064 caller 00000019", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FindFirstFileExW(Cpu *c) __attribute__((weak, alias("rr_missing_0026")));
#else
RrFn hle_kernel32_FindFirstFileExW(Cpu *c);
#endif
static void rr_missing_0026(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FindFirstFileExW (stub f0000068 caller 0000001a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0026_FindFirstFileExW(Cpu *c) { if ((uintptr_t)hle_kernel32_FindFirstFileExW != (uintptr_t)rr_missing_0026) hle_kernel32_FindFirstFileExW(c); else rr_abort("unimplemented import KERNEL32.dll!FindFirstFileExW at stub f0000068 caller 0000001a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FindClose(Cpu *c) __attribute__((weak, alias("rr_missing_0027")));
#else
RrFn hle_kernel32_FindClose(Cpu *c);
#endif
static void rr_missing_0027(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FindClose (stub f000006c caller 0000001b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0027_FindClose(Cpu *c) { if ((uintptr_t)hle_kernel32_FindClose != (uintptr_t)rr_missing_0027) hle_kernel32_FindClose(c); else rr_abort("unimplemented import KERNEL32.dll!FindClose at stub f000006c caller 0000001b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_OutputDebugStringW(Cpu *c) __attribute__((weak, alias("rr_missing_0028")));
#else
RrFn hle_kernel32_OutputDebugStringW(Cpu *c);
#endif
static void rr_missing_0028(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!OutputDebugStringW (stub f0000070 caller 0000001c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0028_OutputDebugStringW(Cpu *c) { if ((uintptr_t)hle_kernel32_OutputDebugStringW != (uintptr_t)rr_missing_0028) hle_kernel32_OutputDebugStringW(c); else rr_abort("unimplemented import KERNEL32.dll!OutputDebugStringW at stub f0000070 caller 0000001c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_EnumSystemLocalesW(Cpu *c) __attribute__((weak, alias("rr_missing_0029")));
#else
RrFn hle_kernel32_EnumSystemLocalesW(Cpu *c);
#endif
static void rr_missing_0029(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!EnumSystemLocalesW (stub f0000074 caller 0000001d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0029_EnumSystemLocalesW(Cpu *c) { if ((uintptr_t)hle_kernel32_EnumSystemLocalesW != (uintptr_t)rr_missing_0029) hle_kernel32_EnumSystemLocalesW(c); else rr_abort("unimplemented import KERNEL32.dll!EnumSystemLocalesW at stub f0000074 caller 0000001d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_IsValidLocale(Cpu *c) __attribute__((weak, alias("rr_missing_0030")));
#else
RrFn hle_kernel32_IsValidLocale(Cpu *c);
#endif
static void rr_missing_0030(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!IsValidLocale (stub f0000078 caller 0000001e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0030_IsValidLocale(Cpu *c) { if ((uintptr_t)hle_kernel32_IsValidLocale != (uintptr_t)rr_missing_0030) hle_kernel32_IsValidLocale(c); else rr_abort("unimplemented import KERNEL32.dll!IsValidLocale at stub f0000078 caller 0000001e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetLocaleInfoW(Cpu *c) __attribute__((weak, alias("rr_missing_0031")));
#else
RrFn hle_kernel32_GetLocaleInfoW(Cpu *c);
#endif
static void rr_missing_0031(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetLocaleInfoW (stub f000007c caller 0000001f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0031_GetLocaleInfoW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetLocaleInfoW != (uintptr_t)rr_missing_0031) hle_kernel32_GetLocaleInfoW(c); else rr_abort("unimplemented import KERNEL32.dll!GetLocaleInfoW at stub f000007c caller 0000001f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_LCMapStringW(Cpu *c) __attribute__((weak, alias("rr_missing_0032")));
#else
RrFn hle_kernel32_LCMapStringW(Cpu *c);
#endif
static void rr_missing_0032(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!LCMapStringW (stub f0000080 caller 00000020)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0032_LCMapStringW(Cpu *c) { if ((uintptr_t)hle_kernel32_LCMapStringW != (uintptr_t)rr_missing_0032) hle_kernel32_LCMapStringW(c); else rr_abort("unimplemented import KERNEL32.dll!LCMapStringW at stub f0000080 caller 00000020", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CompareStringW(Cpu *c) __attribute__((weak, alias("rr_missing_0033")));
#else
RrFn hle_kernel32_CompareStringW(Cpu *c);
#endif
static void rr_missing_0033(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CompareStringW (stub f0000084 caller 00000021)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0033_CompareStringW(Cpu *c) { if ((uintptr_t)hle_kernel32_CompareStringW != (uintptr_t)rr_missing_0033) hle_kernel32_CompareStringW(c); else rr_abort("unimplemented import KERNEL32.dll!CompareStringW at stub f0000084 caller 00000021", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetTimeFormatW(Cpu *c) __attribute__((weak, alias("rr_missing_0034")));
#else
RrFn hle_kernel32_GetTimeFormatW(Cpu *c);
#endif
static void rr_missing_0034(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetTimeFormatW (stub f0000088 caller 00000022)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0034_GetTimeFormatW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetTimeFormatW != (uintptr_t)rr_missing_0034) hle_kernel32_GetTimeFormatW(c); else rr_abort("unimplemented import KERNEL32.dll!GetTimeFormatW at stub f0000088 caller 00000022", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetDateFormatW(Cpu *c) __attribute__((weak, alias("rr_missing_0035")));
#else
RrFn hle_kernel32_GetDateFormatW(Cpu *c);
#endif
static void rr_missing_0035(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetDateFormatW (stub f000008c caller 00000023)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0035_GetDateFormatW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetDateFormatW != (uintptr_t)rr_missing_0035) hle_kernel32_GetDateFormatW(c); else rr_abort("unimplemented import KERNEL32.dll!GetDateFormatW at stub f000008c caller 00000023", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_VirtualProtect(Cpu *c) __attribute__((weak, alias("rr_missing_0036")));
#else
RrFn hle_kernel32_VirtualProtect(Cpu *c);
#endif
static void rr_missing_0036(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!VirtualProtect (stub f0000090 caller 00000024)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0036_VirtualProtect(Cpu *c) { if ((uintptr_t)hle_kernel32_VirtualProtect != (uintptr_t)rr_missing_0036) hle_kernel32_VirtualProtect(c); else rr_abort("unimplemented import KERNEL32.dll!VirtualProtect at stub f0000090 caller 00000024", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_InitializeCriticalSectionEx(Cpu *c) __attribute__((weak, alias("rr_missing_0037")));
#else
RrFn hle_kernel32_InitializeCriticalSectionEx(Cpu *c);
#endif
static void rr_missing_0037(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!InitializeCriticalSectionEx (stub f0000094 caller 00000025)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0037_InitializeCriticalSectionEx(Cpu *c) { if ((uintptr_t)hle_kernel32_InitializeCriticalSectionEx != (uintptr_t)rr_missing_0037) hle_kernel32_InitializeCriticalSectionEx(c); else rr_abort("unimplemented import KERNEL32.dll!InitializeCriticalSectionEx at stub f0000094 caller 00000025", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_IsThreadAFiber(Cpu *c) __attribute__((weak, alias("rr_missing_0038")));
#else
RrFn hle_kernel32_IsThreadAFiber(Cpu *c);
#endif
static void rr_missing_0038(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!IsThreadAFiber (stub f0000098 caller 00000026)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0038_IsThreadAFiber(Cpu *c) { if ((uintptr_t)hle_kernel32_IsThreadAFiber != (uintptr_t)rr_missing_0038) hle_kernel32_IsThreadAFiber(c); else rr_abort("unimplemented import KERNEL32.dll!IsThreadAFiber at stub f0000098 caller 00000026", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FlsFree(Cpu *c) __attribute__((weak, alias("rr_missing_0039")));
#else
RrFn hle_kernel32_FlsFree(Cpu *c);
#endif
static void rr_missing_0039(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FlsFree (stub f000009c caller 00000027)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0039_FlsFree(Cpu *c) { if ((uintptr_t)hle_kernel32_FlsFree != (uintptr_t)rr_missing_0039) hle_kernel32_FlsFree(c); else rr_abort("unimplemented import KERNEL32.dll!FlsFree at stub f000009c caller 00000027", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FlsSetValue(Cpu *c) __attribute__((weak, alias("rr_missing_0040")));
#else
RrFn hle_kernel32_FlsSetValue(Cpu *c);
#endif
static void rr_missing_0040(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FlsSetValue (stub f00000a0 caller 00000028)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0040_FlsSetValue(Cpu *c) { if ((uintptr_t)hle_kernel32_FlsSetValue != (uintptr_t)rr_missing_0040) hle_kernel32_FlsSetValue(c); else rr_abort("unimplemented import KERNEL32.dll!FlsSetValue at stub f00000a0 caller 00000028", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FlsGetValue(Cpu *c) __attribute__((weak, alias("rr_missing_0041")));
#else
RrFn hle_kernel32_FlsGetValue(Cpu *c);
#endif
static void rr_missing_0041(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FlsGetValue (stub f00000a4 caller 00000029)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0041_FlsGetValue(Cpu *c) { if ((uintptr_t)hle_kernel32_FlsGetValue != (uintptr_t)rr_missing_0041) hle_kernel32_FlsGetValue(c); else rr_abort("unimplemented import KERNEL32.dll!FlsGetValue at stub f00000a4 caller 00000029", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetFileSize(Cpu *c) __attribute__((weak, alias("rr_missing_0042")));
#else
RrFn hle_kernel32_GetFileSize(Cpu *c);
#endif
static void rr_missing_0042(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetFileSize (stub f00000a8 caller 0000002a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0042_GetFileSize(Cpu *c) { if ((uintptr_t)hle_kernel32_GetFileSize != (uintptr_t)rr_missing_0042) hle_kernel32_GetFileSize(c); else rr_abort("unimplemented import KERNEL32.dll!GetFileSize at stub f00000a8 caller 0000002a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetTempPathW(Cpu *c) __attribute__((weak, alias("rr_missing_0043")));
#else
RrFn hle_kernel32_GetTempPathW(Cpu *c);
#endif
static void rr_missing_0043(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetTempPathW (stub f00000ac caller 0000002b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0043_GetTempPathW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetTempPathW != (uintptr_t)rr_missing_0043) hle_kernel32_GetTempPathW(c); else rr_abort("unimplemented import KERNEL32.dll!GetTempPathW at stub f00000ac caller 0000002b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_HeapReAlloc(Cpu *c) __attribute__((weak, alias("rr_missing_0044")));
#else
RrFn hle_kernel32_HeapReAlloc(Cpu *c);
#endif
static void rr_missing_0044(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!HeapReAlloc (stub f00000b0 caller 0000002c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0044_HeapReAlloc(Cpu *c) { if ((uintptr_t)hle_kernel32_HeapReAlloc != (uintptr_t)rr_missing_0044) hle_kernel32_HeapReAlloc(c); else rr_abort("unimplemented import KERNEL32.dll!HeapReAlloc at stub f00000b0 caller 0000002c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetFileSizeEx(Cpu *c) __attribute__((weak, alias("rr_missing_0045")));
#else
RrFn hle_kernel32_GetFileSizeEx(Cpu *c);
#endif
static void rr_missing_0045(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetFileSizeEx (stub f00000b4 caller 0000002d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0045_GetFileSizeEx(Cpu *c) { if ((uintptr_t)hle_kernel32_GetFileSizeEx != (uintptr_t)rr_missing_0045) hle_kernel32_GetFileSizeEx(c); else rr_abort("unimplemented import KERNEL32.dll!GetFileSizeEx at stub f00000b4 caller 0000002d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetConsoleOutputCP(Cpu *c) __attribute__((weak, alias("rr_missing_0046")));
#else
RrFn hle_kernel32_GetConsoleOutputCP(Cpu *c);
#endif
static void rr_missing_0046(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetConsoleOutputCP (stub f00000b8 caller 0000002e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0046_GetConsoleOutputCP(Cpu *c) { if ((uintptr_t)hle_kernel32_GetConsoleOutputCP != (uintptr_t)rr_missing_0046) hle_kernel32_GetConsoleOutputCP(c); else rr_abort("unimplemented import KERNEL32.dll!GetConsoleOutputCP at stub f00000b8 caller 0000002e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_HeapAlloc(Cpu *c) __attribute__((weak, alias("rr_missing_0047")));
#else
RrFn hle_kernel32_HeapAlloc(Cpu *c);
#endif
static void rr_missing_0047(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!HeapAlloc (stub f00000bc caller 0000002f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0047_HeapAlloc(Cpu *c) { if ((uintptr_t)hle_kernel32_HeapAlloc != (uintptr_t)rr_missing_0047) hle_kernel32_HeapAlloc(c); else rr_abort("unimplemented import KERNEL32.dll!HeapAlloc at stub f00000bc caller 0000002f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetupComm(Cpu *c) __attribute__((weak, alias("rr_missing_0048")));
#else
RrFn hle_kernel32_SetupComm(Cpu *c);
#endif
static void rr_missing_0048(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetupComm (stub f00000c0 caller 00000030)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0048_SetupComm(Cpu *c) { if ((uintptr_t)hle_kernel32_SetupComm != (uintptr_t)rr_missing_0048) hle_kernel32_SetupComm(c); else rr_abort("unimplemented import KERNEL32.dll!SetupComm at stub f00000c0 caller 00000030", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_ReadConsoleW(Cpu *c) __attribute__((weak, alias("rr_missing_0049")));
#else
RrFn hle_kernel32_ReadConsoleW(Cpu *c);
#endif
static void rr_missing_0049(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!ReadConsoleW (stub f00000c4 caller 00000031)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0049_ReadConsoleW(Cpu *c) { if ((uintptr_t)hle_kernel32_ReadConsoleW != (uintptr_t)rr_missing_0049) hle_kernel32_ReadConsoleW(c); else rr_abort("unimplemented import KERNEL32.dll!ReadConsoleW at stub f00000c4 caller 00000031", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetConsoleMode(Cpu *c) __attribute__((weak, alias("rr_missing_0050")));
#else
RrFn hle_kernel32_GetConsoleMode(Cpu *c);
#endif
static void rr_missing_0050(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetConsoleMode (stub f00000c8 caller 00000032)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0050_GetConsoleMode(Cpu *c) { if ((uintptr_t)hle_kernel32_GetConsoleMode != (uintptr_t)rr_missing_0050) hle_kernel32_GetConsoleMode(c); else rr_abort("unimplemented import KERNEL32.dll!GetConsoleMode at stub f00000c8 caller 00000032", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetFileType(Cpu *c) __attribute__((weak, alias("rr_missing_0051")));
#else
RrFn hle_kernel32_GetFileType(Cpu *c);
#endif
static void rr_missing_0051(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetFileType (stub f00000cc caller 00000033)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0051_GetFileType(Cpu *c) { if ((uintptr_t)hle_kernel32_GetFileType != (uintptr_t)rr_missing_0051) hle_kernel32_GetFileType(c); else rr_abort("unimplemented import KERNEL32.dll!GetFileType at stub f00000cc caller 00000033", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CreateFileW(Cpu *c) __attribute__((weak, alias("rr_missing_0052")));
#else
RrFn hle_kernel32_CreateFileW(Cpu *c);
#endif
static void rr_missing_0052(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CreateFileW (stub f00000d0 caller 00000034)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0052_CreateFileW(Cpu *c) { if ((uintptr_t)hle_kernel32_CreateFileW != (uintptr_t)rr_missing_0052) hle_kernel32_CreateFileW(c); else rr_abort("unimplemented import KERNEL32.dll!CreateFileW at stub f00000d0 caller 00000034", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetFilePointerEx(Cpu *c) __attribute__((weak, alias("rr_missing_0053")));
#else
RrFn hle_kernel32_SetFilePointerEx(Cpu *c);
#endif
static void rr_missing_0053(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetFilePointerEx (stub f00000d4 caller 00000035)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0053_SetFilePointerEx(Cpu *c) { if ((uintptr_t)hle_kernel32_SetFilePointerEx != (uintptr_t)rr_missing_0053) hle_kernel32_SetFilePointerEx(c); else rr_abort("unimplemented import KERNEL32.dll!SetFilePointerEx at stub f00000d4 caller 00000035", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetModuleFileNameW(Cpu *c) __attribute__((weak, alias("rr_missing_0054")));
#else
RrFn hle_kernel32_GetModuleFileNameW(Cpu *c);
#endif
static void rr_missing_0054(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetModuleFileNameW (stub f00000d8 caller 00000036)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0054_GetModuleFileNameW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetModuleFileNameW != (uintptr_t)rr_missing_0054) hle_kernel32_GetModuleFileNameW(c); else rr_abort("unimplemented import KERNEL32.dll!GetModuleFileNameW at stub f00000d8 caller 00000036", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetStdHandle(Cpu *c) __attribute__((weak, alias("rr_missing_0055")));
#else
RrFn hle_kernel32_GetStdHandle(Cpu *c);
#endif
static void rr_missing_0055(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetStdHandle (stub f00000dc caller 00000037)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0055_GetStdHandle(Cpu *c) { if ((uintptr_t)hle_kernel32_GetStdHandle != (uintptr_t)rr_missing_0055) hle_kernel32_GetStdHandle(c); else rr_abort("unimplemented import KERNEL32.dll!GetStdHandle at stub f00000dc caller 00000037", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FreeLibraryAndExitThread(Cpu *c) __attribute__((weak, alias("rr_missing_0056")));
#else
RrFn hle_kernel32_FreeLibraryAndExitThread(Cpu *c);
#endif
static void rr_missing_0056(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FreeLibraryAndExitThread (stub f00000e0 caller 00000038)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0056_FreeLibraryAndExitThread(Cpu *c) { if ((uintptr_t)hle_kernel32_FreeLibraryAndExitThread != (uintptr_t)rr_missing_0056) hle_kernel32_FreeLibraryAndExitThread(c); else rr_abort("unimplemented import KERNEL32.dll!FreeLibraryAndExitThread at stub f00000e0 caller 00000038", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_ResumeThread(Cpu *c) __attribute__((weak, alias("rr_missing_0057")));
#else
RrFn hle_kernel32_ResumeThread(Cpu *c);
#endif
static void rr_missing_0057(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!ResumeThread (stub f00000e4 caller 00000039)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0057_ResumeThread(Cpu *c) { if ((uintptr_t)hle_kernel32_ResumeThread != (uintptr_t)rr_missing_0057) hle_kernel32_ResumeThread(c); else rr_abort("unimplemented import KERNEL32.dll!ResumeThread at stub f00000e4 caller 00000039", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_ExitThread(Cpu *c) __attribute__((weak, alias("rr_missing_0058")));
#else
RrFn hle_kernel32_ExitThread(Cpu *c);
#endif
static void rr_missing_0058(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!ExitThread (stub f00000e8 caller 0000003a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0058_ExitThread(Cpu *c) { if ((uintptr_t)hle_kernel32_ExitThread != (uintptr_t)rr_missing_0058) hle_kernel32_ExitThread(c); else rr_abort("unimplemented import KERNEL32.dll!ExitThread at stub f00000e8 caller 0000003a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetModuleHandleExW(Cpu *c) __attribute__((weak, alias("rr_missing_0059")));
#else
RrFn hle_kernel32_GetModuleHandleExW(Cpu *c);
#endif
static void rr_missing_0059(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetModuleHandleExW (stub f00000ec caller 0000003b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0059_GetModuleHandleExW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetModuleHandleExW != (uintptr_t)rr_missing_0059) hle_kernel32_GetModuleHandleExW(c); else rr_abort("unimplemented import KERNEL32.dll!GetModuleHandleExW at stub f00000ec caller 0000003b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_ExitProcess(Cpu *c) __attribute__((weak, alias("rr_missing_0060")));
#else
RrFn hle_kernel32_ExitProcess(Cpu *c);
#endif
static void rr_missing_0060(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!ExitProcess (stub f00000f0 caller 0000003c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0060_ExitProcess(Cpu *c) { if ((uintptr_t)hle_kernel32_ExitProcess != (uintptr_t)rr_missing_0060) hle_kernel32_ExitProcess(c); else rr_abort("unimplemented import KERNEL32.dll!ExitProcess at stub f00000f0 caller 0000003c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_EncodePointer(Cpu *c) __attribute__((weak, alias("rr_missing_0061")));
#else
RrFn hle_kernel32_EncodePointer(Cpu *c);
#endif
static void rr_missing_0061(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!EncodePointer (stub f00000f4 caller 0000003d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0061_EncodePointer(Cpu *c) { if ((uintptr_t)hle_kernel32_EncodePointer != (uintptr_t)rr_missing_0061) hle_kernel32_EncodePointer(c); else rr_abort("unimplemented import KERNEL32.dll!EncodePointer at stub f00000f4 caller 0000003d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_LoadLibraryExW(Cpu *c) __attribute__((weak, alias("rr_missing_0062")));
#else
RrFn hle_kernel32_LoadLibraryExW(Cpu *c);
#endif
static void rr_missing_0062(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!LoadLibraryExW (stub f00000f8 caller 0000003e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0062_LoadLibraryExW(Cpu *c) { if ((uintptr_t)hle_kernel32_LoadLibraryExW != (uintptr_t)rr_missing_0062) hle_kernel32_LoadLibraryExW(c); else rr_abort("unimplemented import KERNEL32.dll!LoadLibraryExW at stub f00000f8 caller 0000003e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetProcAddress(Cpu *c) __attribute__((weak, alias("rr_missing_0063")));
#else
RrFn hle_kernel32_GetProcAddress(Cpu *c);
#endif
static void rr_missing_0063(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetProcAddress (stub f00000fc caller 0000003f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0063_GetProcAddress(Cpu *c) { if ((uintptr_t)hle_kernel32_GetProcAddress != (uintptr_t)rr_missing_0063) hle_kernel32_GetProcAddress(c); else rr_abort("unimplemented import KERNEL32.dll!GetProcAddress at stub f00000fc caller 0000003f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FreeLibrary(Cpu *c) __attribute__((weak, alias("rr_missing_0064")));
#else
RrFn hle_kernel32_FreeLibrary(Cpu *c);
#endif
static void rr_missing_0064(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FreeLibrary (stub f0000100 caller 00000040)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0064_FreeLibrary(Cpu *c) { if ((uintptr_t)hle_kernel32_FreeLibrary != (uintptr_t)rr_missing_0064) hle_kernel32_FreeLibrary(c); else rr_abort("unimplemented import KERNEL32.dll!FreeLibrary at stub f0000100 caller 00000040", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_TlsFree(Cpu *c) __attribute__((weak, alias("rr_missing_0065")));
#else
RrFn hle_kernel32_TlsFree(Cpu *c);
#endif
static void rr_missing_0065(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!TlsFree (stub f0000104 caller 00000041)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0065_TlsFree(Cpu *c) { if ((uintptr_t)hle_kernel32_TlsFree != (uintptr_t)rr_missing_0065) hle_kernel32_TlsFree(c); else rr_abort("unimplemented import KERNEL32.dll!TlsFree at stub f0000104 caller 00000041", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_TlsSetValue(Cpu *c) __attribute__((weak, alias("rr_missing_0066")));
#else
RrFn hle_kernel32_TlsSetValue(Cpu *c);
#endif
static void rr_missing_0066(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!TlsSetValue (stub f0000108 caller 00000042)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0066_TlsSetValue(Cpu *c) { if ((uintptr_t)hle_kernel32_TlsSetValue != (uintptr_t)rr_missing_0066) hle_kernel32_TlsSetValue(c); else rr_abort("unimplemented import KERNEL32.dll!TlsSetValue at stub f0000108 caller 00000042", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_TlsGetValue(Cpu *c) __attribute__((weak, alias("rr_missing_0067")));
#else
RrFn hle_kernel32_TlsGetValue(Cpu *c);
#endif
static void rr_missing_0067(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!TlsGetValue (stub f000010c caller 00000043)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0067_TlsGetValue(Cpu *c) { if ((uintptr_t)hle_kernel32_TlsGetValue != (uintptr_t)rr_missing_0067) hle_kernel32_TlsGetValue(c); else rr_abort("unimplemented import KERNEL32.dll!TlsGetValue at stub f000010c caller 00000043", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_TlsAlloc(Cpu *c) __attribute__((weak, alias("rr_missing_0068")));
#else
RrFn hle_kernel32_TlsAlloc(Cpu *c);
#endif
static void rr_missing_0068(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!TlsAlloc (stub f0000110 caller 00000044)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0068_TlsAlloc(Cpu *c) { if ((uintptr_t)hle_kernel32_TlsAlloc != (uintptr_t)rr_missing_0068) hle_kernel32_TlsAlloc(c); else rr_abort("unimplemented import KERNEL32.dll!TlsAlloc at stub f0000110 caller 00000044", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_InitializeCriticalSectionAndSpinCount(Cpu *c) __attribute__((weak, alias("rr_missing_0069")));
#else
RrFn hle_kernel32_InitializeCriticalSectionAndSpinCount(Cpu *c);
#endif
static void rr_missing_0069(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!InitializeCriticalSectionAndSpinCount (stub f0000114 caller 00000045)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0069_InitializeCriticalSectionAndSpinCount(Cpu *c) { if ((uintptr_t)hle_kernel32_InitializeCriticalSectionAndSpinCount != (uintptr_t)rr_missing_0069) hle_kernel32_InitializeCriticalSectionAndSpinCount(c); else rr_abort("unimplemented import KERNEL32.dll!InitializeCriticalSectionAndSpinCount at stub f0000114 caller 00000045", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetLastError(Cpu *c) __attribute__((weak, alias("rr_missing_0070")));
#else
RrFn hle_kernel32_SetLastError(Cpu *c);
#endif
static void rr_missing_0070(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetLastError (stub f0000118 caller 00000046)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0070_SetLastError(Cpu *c) { if ((uintptr_t)hle_kernel32_SetLastError != (uintptr_t)rr_missing_0070) hle_kernel32_SetLastError(c); else rr_abort("unimplemented import KERNEL32.dll!SetLastError at stub f0000118 caller 00000046", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_RtlUnwind(Cpu *c) __attribute__((weak, alias("rr_missing_0071")));
#else
RrFn hle_kernel32_RtlUnwind(Cpu *c);
#endif
static void rr_missing_0071(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!RtlUnwind (stub f000011c caller 00000047)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0071_RtlUnwind(Cpu *c) { if ((uintptr_t)hle_kernel32_RtlUnwind != (uintptr_t)rr_missing_0071) hle_kernel32_RtlUnwind(c); else rr_abort("unimplemented import KERNEL32.dll!RtlUnwind at stub f000011c caller 00000047", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_InterlockedFlushSList(Cpu *c) __attribute__((weak, alias("rr_missing_0072")));
#else
RrFn hle_kernel32_InterlockedFlushSList(Cpu *c);
#endif
static void rr_missing_0072(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!InterlockedFlushSList (stub f0000120 caller 00000048)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0072_InterlockedFlushSList(Cpu *c) { if ((uintptr_t)hle_kernel32_InterlockedFlushSList != (uintptr_t)rr_missing_0072) hle_kernel32_InterlockedFlushSList(c); else rr_abort("unimplemented import KERNEL32.dll!InterlockedFlushSList at stub f0000120 caller 00000048", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_InterlockedPushEntrySList(Cpu *c) __attribute__((weak, alias("rr_missing_0073")));
#else
RrFn hle_kernel32_InterlockedPushEntrySList(Cpu *c);
#endif
static void rr_missing_0073(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!InterlockedPushEntrySList (stub f0000124 caller 00000049)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0073_InterlockedPushEntrySList(Cpu *c) { if ((uintptr_t)hle_kernel32_InterlockedPushEntrySList != (uintptr_t)rr_missing_0073) hle_kernel32_InterlockedPushEntrySList(c); else rr_abort("unimplemented import KERNEL32.dll!InterlockedPushEntrySList at stub f0000124 caller 00000049", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_RaiseException(Cpu *c) __attribute__((weak, alias("rr_missing_0074")));
#else
RrFn hle_kernel32_RaiseException(Cpu *c);
#endif
static void rr_missing_0074(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!RaiseException (stub f0000128 caller 0000004a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0074_RaiseException(Cpu *c) { if ((uintptr_t)hle_kernel32_RaiseException != (uintptr_t)rr_missing_0074) hle_kernel32_RaiseException(c); else rr_abort("unimplemented import KERNEL32.dll!RaiseException at stub f0000128 caller 0000004a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetModuleHandleW(Cpu *c) __attribute__((weak, alias("rr_missing_0075")));
#else
RrFn hle_kernel32_GetModuleHandleW(Cpu *c);
#endif
static void rr_missing_0075(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetModuleHandleW (stub f000012c caller 0000004b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0075_GetModuleHandleW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetModuleHandleW != (uintptr_t)rr_missing_0075) hle_kernel32_GetModuleHandleW(c); else rr_abort("unimplemented import KERNEL32.dll!GetModuleHandleW at stub f000012c caller 0000004b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetStartupInfoW(Cpu *c) __attribute__((weak, alias("rr_missing_0076")));
#else
RrFn hle_kernel32_GetStartupInfoW(Cpu *c);
#endif
static void rr_missing_0076(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetStartupInfoW (stub f0000130 caller 0000004c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0076_GetStartupInfoW(Cpu *c) { if ((uintptr_t)hle_kernel32_GetStartupInfoW != (uintptr_t)rr_missing_0076) hle_kernel32_GetStartupInfoW(c); else rr_abort("unimplemented import KERNEL32.dll!GetStartupInfoW at stub f0000130 caller 0000004c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_IsDebuggerPresent(Cpu *c) __attribute__((weak, alias("rr_missing_0077")));
#else
RrFn hle_kernel32_IsDebuggerPresent(Cpu *c);
#endif
static void rr_missing_0077(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!IsDebuggerPresent (stub f0000134 caller 0000004d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0077_IsDebuggerPresent(Cpu *c) { if ((uintptr_t)hle_kernel32_IsDebuggerPresent != (uintptr_t)rr_missing_0077) hle_kernel32_IsDebuggerPresent(c); else rr_abort("unimplemented import KERNEL32.dll!IsDebuggerPresent at stub f0000134 caller 0000004d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_InitializeSListHead(Cpu *c) __attribute__((weak, alias("rr_missing_0078")));
#else
RrFn hle_kernel32_InitializeSListHead(Cpu *c);
#endif
static void rr_missing_0078(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!InitializeSListHead (stub f0000138 caller 0000004e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0078_InitializeSListHead(Cpu *c) { if ((uintptr_t)hle_kernel32_InitializeSListHead != (uintptr_t)rr_missing_0078) hle_kernel32_InitializeSListHead(c); else rr_abort("unimplemented import KERNEL32.dll!InitializeSListHead at stub f0000138 caller 0000004e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetSystemTimeAsFileTime(Cpu *c) __attribute__((weak, alias("rr_missing_0079")));
#else
RrFn hle_kernel32_GetSystemTimeAsFileTime(Cpu *c);
#endif
static void rr_missing_0079(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetSystemTimeAsFileTime (stub f000013c caller 0000004f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0079_GetSystemTimeAsFileTime(Cpu *c) { if ((uintptr_t)hle_kernel32_GetSystemTimeAsFileTime != (uintptr_t)rr_missing_0079) hle_kernel32_GetSystemTimeAsFileTime(c); else rr_abort("unimplemented import KERNEL32.dll!GetSystemTimeAsFileTime at stub f000013c caller 0000004f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetCurrentProcessId(Cpu *c) __attribute__((weak, alias("rr_missing_0080")));
#else
RrFn hle_kernel32_GetCurrentProcessId(Cpu *c);
#endif
static void rr_missing_0080(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetCurrentProcessId (stub f0000140 caller 00000050)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0080_GetCurrentProcessId(Cpu *c) { if ((uintptr_t)hle_kernel32_GetCurrentProcessId != (uintptr_t)rr_missing_0080) hle_kernel32_GetCurrentProcessId(c); else rr_abort("unimplemented import KERNEL32.dll!GetCurrentProcessId at stub f0000140 caller 00000050", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_IsProcessorFeaturePresent(Cpu *c) __attribute__((weak, alias("rr_missing_0081")));
#else
RrFn hle_kernel32_IsProcessorFeaturePresent(Cpu *c);
#endif
static void rr_missing_0081(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!IsProcessorFeaturePresent (stub f0000144 caller 00000051)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0081_IsProcessorFeaturePresent(Cpu *c) { if ((uintptr_t)hle_kernel32_IsProcessorFeaturePresent != (uintptr_t)rr_missing_0081) hle_kernel32_IsProcessorFeaturePresent(c); else rr_abort("unimplemented import KERNEL32.dll!IsProcessorFeaturePresent at stub f0000144 caller 00000051", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_TerminateProcess(Cpu *c) __attribute__((weak, alias("rr_missing_0082")));
#else
RrFn hle_kernel32_TerminateProcess(Cpu *c);
#endif
static void rr_missing_0082(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!TerminateProcess (stub f0000148 caller 00000052)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0082_TerminateProcess(Cpu *c) { if ((uintptr_t)hle_kernel32_TerminateProcess != (uintptr_t)rr_missing_0082) hle_kernel32_TerminateProcess(c); else rr_abort("unimplemented import KERNEL32.dll!TerminateProcess at stub f0000148 caller 00000052", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetUnhandledExceptionFilter(Cpu *c) __attribute__((weak, alias("rr_missing_0083")));
#else
RrFn hle_kernel32_SetUnhandledExceptionFilter(Cpu *c);
#endif
static void rr_missing_0083(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetUnhandledExceptionFilter (stub f000014c caller 00000053)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0083_SetUnhandledExceptionFilter(Cpu *c) { if ((uintptr_t)hle_kernel32_SetUnhandledExceptionFilter != (uintptr_t)rr_missing_0083) hle_kernel32_SetUnhandledExceptionFilter(c); else rr_abort("unimplemented import KERNEL32.dll!SetUnhandledExceptionFilter at stub f000014c caller 00000053", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_UnhandledExceptionFilter(Cpu *c) __attribute__((weak, alias("rr_missing_0084")));
#else
RrFn hle_kernel32_UnhandledExceptionFilter(Cpu *c);
#endif
static void rr_missing_0084(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!UnhandledExceptionFilter (stub f0000150 caller 00000054)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0084_UnhandledExceptionFilter(Cpu *c) { if ((uintptr_t)hle_kernel32_UnhandledExceptionFilter != (uintptr_t)rr_missing_0084) hle_kernel32_UnhandledExceptionFilter(c); else rr_abort("unimplemented import KERNEL32.dll!UnhandledExceptionFilter at stub f0000150 caller 00000054", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetCommState(Cpu *c) __attribute__((weak, alias("rr_missing_0085")));
#else
RrFn hle_kernel32_GetCommState(Cpu *c);
#endif
static void rr_missing_0085(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetCommState (stub f0000154 caller 00000055)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0085_GetCommState(Cpu *c) { if ((uintptr_t)hle_kernel32_GetCommState != (uintptr_t)rr_missing_0085) hle_kernel32_GetCommState(c); else rr_abort("unimplemented import KERNEL32.dll!GetCommState at stub f0000154 caller 00000055", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetThreadPriority(Cpu *c) __attribute__((weak, alias("rr_missing_0086")));
#else
RrFn hle_kernel32_SetThreadPriority(Cpu *c);
#endif
static void rr_missing_0086(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetThreadPriority (stub f0000158 caller 00000056)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0086_SetThreadPriority(Cpu *c) { if ((uintptr_t)hle_kernel32_SetThreadPriority != (uintptr_t)rr_missing_0086) hle_kernel32_SetThreadPriority(c); else rr_abort("unimplemented import KERNEL32.dll!SetThreadPriority at stub f0000158 caller 00000056", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetCurrentThread(Cpu *c) __attribute__((weak, alias("rr_missing_0087")));
#else
RrFn hle_kernel32_GetCurrentThread(Cpu *c);
#endif
static void rr_missing_0087(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetCurrentThread (stub f000015c caller 00000057)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0087_GetCurrentThread(Cpu *c) { if ((uintptr_t)hle_kernel32_GetCurrentThread != (uintptr_t)rr_missing_0087) hle_kernel32_GetCurrentThread(c); else rr_abort("unimplemented import KERNEL32.dll!GetCurrentThread at stub f000015c caller 00000057", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetEvent(Cpu *c) __attribute__((weak, alias("rr_missing_0088")));
#else
RrFn hle_kernel32_SetEvent(Cpu *c);
#endif
static void rr_missing_0088(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetEvent (stub f0000160 caller 00000058)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0088_SetEvent(Cpu *c) { if ((uintptr_t)hle_kernel32_SetEvent != (uintptr_t)rr_missing_0088) hle_kernel32_SetEvent(c); else rr_abort("unimplemented import KERNEL32.dll!SetEvent at stub f0000160 caller 00000058", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CreateEventA(Cpu *c) __attribute__((weak, alias("rr_missing_0089")));
#else
RrFn hle_kernel32_CreateEventA(Cpu *c);
#endif
static void rr_missing_0089(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CreateEventA (stub f0000164 caller 00000059)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0089_CreateEventA(Cpu *c) { if ((uintptr_t)hle_kernel32_CreateEventA != (uintptr_t)rr_missing_0089) hle_kernel32_CreateEventA(c); else rr_abort("unimplemented import KERNEL32.dll!CreateEventA at stub f0000164 caller 00000059", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_ResetEvent(Cpu *c) __attribute__((weak, alias("rr_missing_0090")));
#else
RrFn hle_kernel32_ResetEvent(Cpu *c);
#endif
static void rr_missing_0090(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!ResetEvent (stub f0000168 caller 0000005a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0090_ResetEvent(Cpu *c) { if ((uintptr_t)hle_kernel32_ResetEvent != (uintptr_t)rr_missing_0090) hle_kernel32_ResetEvent(c); else rr_abort("unimplemented import KERNEL32.dll!ResetEvent at stub f0000168 caller 0000005a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CancelIo(Cpu *c) __attribute__((weak, alias("rr_missing_0091")));
#else
RrFn hle_kernel32_CancelIo(Cpu *c);
#endif
static void rr_missing_0091(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CancelIo (stub f000016c caller 0000005b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0091_CancelIo(Cpu *c) { if ((uintptr_t)hle_kernel32_CancelIo != (uintptr_t)rr_missing_0091) hle_kernel32_CancelIo(c); else rr_abort("unimplemented import KERNEL32.dll!CancelIo at stub f000016c caller 0000005b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CancelIoEx(Cpu *c) __attribute__((weak, alias("rr_missing_0092")));
#else
RrFn hle_kernel32_CancelIoEx(Cpu *c);
#endif
static void rr_missing_0092(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CancelIoEx (stub f0000170 caller 0000005c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0092_CancelIoEx(Cpu *c) { if ((uintptr_t)hle_kernel32_CancelIoEx != (uintptr_t)rr_missing_0092) hle_kernel32_CancelIoEx(c); else rr_abort("unimplemented import KERNEL32.dll!CancelIoEx at stub f0000170 caller 0000005c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetOverlappedResult(Cpu *c) __attribute__((weak, alias("rr_missing_0093")));
#else
RrFn hle_kernel32_GetOverlappedResult(Cpu *c);
#endif
static void rr_missing_0093(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetOverlappedResult (stub f0000174 caller 0000005d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0093_GetOverlappedResult(Cpu *c) { if ((uintptr_t)hle_kernel32_GetOverlappedResult != (uintptr_t)rr_missing_0093) hle_kernel32_GetOverlappedResult(c); else rr_abort("unimplemented import KERNEL32.dll!GetOverlappedResult at stub f0000174 caller 0000005d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_SetPriorityClass(Cpu *c) __attribute__((weak, alias("rr_missing_0094")));
#else
RrFn hle_kernel32_SetPriorityClass(Cpu *c);
#endif
static void rr_missing_0094(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!SetPriorityClass (stub f0000178 caller 0000005e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0094_SetPriorityClass(Cpu *c) { if ((uintptr_t)hle_kernel32_SetPriorityClass != (uintptr_t)rr_missing_0094) hle_kernel32_SetPriorityClass(c); else rr_abort("unimplemented import KERNEL32.dll!SetPriorityClass at stub f0000178 caller 0000005e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetCurrentProcess(Cpu *c) __attribute__((weak, alias("rr_missing_0095")));
#else
RrFn hle_kernel32_GetCurrentProcess(Cpu *c);
#endif
static void rr_missing_0095(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetCurrentProcess (stub f000017c caller 0000005f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0095_GetCurrentProcess(Cpu *c) { if ((uintptr_t)hle_kernel32_GetCurrentProcess != (uintptr_t)rr_missing_0095) hle_kernel32_GetCurrentProcess(c); else rr_abort("unimplemented import KERNEL32.dll!GetCurrentProcess at stub f000017c caller 0000005f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_DeleteCriticalSection(Cpu *c) __attribute__((weak, alias("rr_missing_0096")));
#else
RrFn hle_kernel32_DeleteCriticalSection(Cpu *c);
#endif
static void rr_missing_0096(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!DeleteCriticalSection (stub f0000180 caller 00000060)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0096_DeleteCriticalSection(Cpu *c) { if ((uintptr_t)hle_kernel32_DeleteCriticalSection != (uintptr_t)rr_missing_0096) hle_kernel32_DeleteCriticalSection(c); else rr_abort("unimplemented import KERNEL32.dll!DeleteCriticalSection at stub f0000180 caller 00000060", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_InitializeCriticalSection(Cpu *c) __attribute__((weak, alias("rr_missing_0097")));
#else
RrFn hle_kernel32_InitializeCriticalSection(Cpu *c);
#endif
static void rr_missing_0097(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!InitializeCriticalSection (stub f0000184 caller 00000061)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0097_InitializeCriticalSection(Cpu *c) { if ((uintptr_t)hle_kernel32_InitializeCriticalSection != (uintptr_t)rr_missing_0097) hle_kernel32_InitializeCriticalSection(c); else rr_abort("unimplemented import KERNEL32.dll!InitializeCriticalSection at stub f0000184 caller 00000061", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_QueryPerformanceFrequency(Cpu *c) __attribute__((weak, alias("rr_missing_0098")));
#else
RrFn hle_kernel32_QueryPerformanceFrequency(Cpu *c);
#endif
static void rr_missing_0098(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!QueryPerformanceFrequency (stub f0000188 caller 00000062)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0098_QueryPerformanceFrequency(Cpu *c) { if ((uintptr_t)hle_kernel32_QueryPerformanceFrequency != (uintptr_t)rr_missing_0098) hle_kernel32_QueryPerformanceFrequency(c); else rr_abort("unimplemented import KERNEL32.dll!QueryPerformanceFrequency at stub f0000188 caller 00000062", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetFullPathNameA(Cpu *c) __attribute__((weak, alias("rr_missing_0099")));
#else
RrFn hle_kernel32_GetFullPathNameA(Cpu *c);
#endif
static void rr_missing_0099(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetFullPathNameA (stub f000018c caller 00000063)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0099_GetFullPathNameA(Cpu *c) { if ((uintptr_t)hle_kernel32_GetFullPathNameA != (uintptr_t)rr_missing_0099) hle_kernel32_GetFullPathNameA(c); else rr_abort("unimplemented import KERNEL32.dll!GetFullPathNameA at stub f000018c caller 00000063", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetDriveTypeA(Cpu *c) __attribute__((weak, alias("rr_missing_0100")));
#else
RrFn hle_kernel32_GetDriveTypeA(Cpu *c);
#endif
static void rr_missing_0100(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetDriveTypeA (stub f0000190 caller 00000064)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0100_GetDriveTypeA(Cpu *c) { if ((uintptr_t)hle_kernel32_GetDriveTypeA != (uintptr_t)rr_missing_0100) hle_kernel32_GetDriveTypeA(c); else rr_abort("unimplemented import KERNEL32.dll!GetDriveTypeA at stub f0000190 caller 00000064", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetExitCodeThread(Cpu *c) __attribute__((weak, alias("rr_missing_0101")));
#else
RrFn hle_kernel32_GetExitCodeThread(Cpu *c);
#endif
static void rr_missing_0101(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetExitCodeThread (stub f0000194 caller 00000065)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0101_GetExitCodeThread(Cpu *c) { if ((uintptr_t)hle_kernel32_GetExitCodeThread != (uintptr_t)rr_missing_0101) hle_kernel32_GetExitCodeThread(c); else rr_abort("unimplemented import KERNEL32.dll!GetExitCodeThread at stub f0000194 caller 00000065", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_TerminateThread(Cpu *c) __attribute__((weak, alias("rr_missing_0102")));
#else
RrFn hle_kernel32_TerminateThread(Cpu *c);
#endif
static void rr_missing_0102(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!TerminateThread (stub f0000198 caller 00000066)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0102_TerminateThread(Cpu *c) { if ((uintptr_t)hle_kernel32_TerminateThread != (uintptr_t)rr_missing_0102) hle_kernel32_TerminateThread(c); else rr_abort("unimplemented import KERNEL32.dll!TerminateThread at stub f0000198 caller 00000066", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetUserDefaultLCID(Cpu *c) __attribute__((weak, alias("rr_missing_0103")));
#else
RrFn hle_kernel32_GetUserDefaultLCID(Cpu *c);
#endif
static void rr_missing_0103(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetUserDefaultLCID (stub f000019c caller 00000067)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0103_GetUserDefaultLCID(Cpu *c) { if ((uintptr_t)hle_kernel32_GetUserDefaultLCID != (uintptr_t)rr_missing_0103) hle_kernel32_GetUserDefaultLCID(c); else rr_abort("unimplemented import KERNEL32.dll!GetUserDefaultLCID at stub f000019c caller 00000067", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetLocaleInfoA(Cpu *c) __attribute__((weak, alias("rr_missing_0104")));
#else
RrFn hle_kernel32_GetLocaleInfoA(Cpu *c);
#endif
static void rr_missing_0104(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetLocaleInfoA (stub f00001a0 caller 00000068)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0104_GetLocaleInfoA(Cpu *c) { if ((uintptr_t)hle_kernel32_GetLocaleInfoA != (uintptr_t)rr_missing_0104) hle_kernel32_GetLocaleInfoA(c); else rr_abort("unimplemented import KERNEL32.dll!GetLocaleInfoA at stub f00001a0 caller 00000068", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_LoadLibraryA(Cpu *c) __attribute__((weak, alias("rr_missing_0105")));
#else
RrFn hle_kernel32_LoadLibraryA(Cpu *c);
#endif
static void rr_missing_0105(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!LoadLibraryA (stub f00001a4 caller 00000069)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0105_LoadLibraryA(Cpu *c) { if ((uintptr_t)hle_kernel32_LoadLibraryA != (uintptr_t)rr_missing_0105) hle_kernel32_LoadLibraryA(c); else rr_abort("unimplemented import KERNEL32.dll!LoadLibraryA at stub f00001a4 caller 00000069", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_ReadFile(Cpu *c) __attribute__((weak, alias("rr_missing_0106")));
#else
RrFn hle_kernel32_ReadFile(Cpu *c);
#endif
static void rr_missing_0106(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!ReadFile (stub f00001a8 caller 0000006a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0106_ReadFile(Cpu *c) { if ((uintptr_t)hle_kernel32_ReadFile != (uintptr_t)rr_missing_0106) hle_kernel32_ReadFile(c); else rr_abort("unimplemented import KERNEL32.dll!ReadFile at stub f00001a8 caller 0000006a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetCurrentThreadId(Cpu *c) __attribute__((weak, alias("rr_missing_0107")));
#else
RrFn hle_kernel32_GetCurrentThreadId(Cpu *c);
#endif
static void rr_missing_0107(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetCurrentThreadId (stub f00001ac caller 0000006b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0107_GetCurrentThreadId(Cpu *c) { if ((uintptr_t)hle_kernel32_GetCurrentThreadId != (uintptr_t)rr_missing_0107) hle_kernel32_GetCurrentThreadId(c); else rr_abort("unimplemented import KERNEL32.dll!GetCurrentThreadId at stub f00001ac caller 0000006b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_WriteFile(Cpu *c) __attribute__((weak, alias("rr_missing_0108")));
#else
RrFn hle_kernel32_WriteFile(Cpu *c);
#endif
static void rr_missing_0108(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!WriteFile (stub f00001b0 caller 0000006c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0108_WriteFile(Cpu *c) { if ((uintptr_t)hle_kernel32_WriteFile != (uintptr_t)rr_missing_0108) hle_kernel32_WriteFile(c); else rr_abort("unimplemented import KERNEL32.dll!WriteFile at stub f00001b0 caller 0000006c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_QueryPerformanceCounter(Cpu *c) __attribute__((weak, alias("rr_missing_0109")));
#else
RrFn hle_kernel32_QueryPerformanceCounter(Cpu *c);
#endif
static void rr_missing_0109(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!QueryPerformanceCounter (stub f00001b4 caller 0000006d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0109_QueryPerformanceCounter(Cpu *c) { if ((uintptr_t)hle_kernel32_QueryPerformanceCounter != (uintptr_t)rr_missing_0109) hle_kernel32_QueryPerformanceCounter(c); else rr_abort("unimplemented import KERNEL32.dll!QueryPerformanceCounter at stub f00001b4 caller 0000006d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CreateSemaphoreA(Cpu *c) __attribute__((weak, alias("rr_missing_0110")));
#else
RrFn hle_kernel32_CreateSemaphoreA(Cpu *c);
#endif
static void rr_missing_0110(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CreateSemaphoreA (stub f00001b8 caller 0000006e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0110_CreateSemaphoreA(Cpu *c) { if ((uintptr_t)hle_kernel32_CreateSemaphoreA != (uintptr_t)rr_missing_0110) hle_kernel32_CreateSemaphoreA(c); else rr_abort("unimplemented import KERNEL32.dll!CreateSemaphoreA at stub f00001b8 caller 0000006e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_DeviceIoControl(Cpu *c) __attribute__((weak, alias("rr_missing_0111")));
#else
RrFn hle_kernel32_DeviceIoControl(Cpu *c);
#endif
static void rr_missing_0111(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!DeviceIoControl (stub f00001bc caller 0000006f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0111_DeviceIoControl(Cpu *c) { if ((uintptr_t)hle_kernel32_DeviceIoControl != (uintptr_t)rr_missing_0111) hle_kernel32_DeviceIoControl(c); else rr_abort("unimplemented import KERNEL32.dll!DeviceIoControl at stub f00001bc caller 0000006f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CreateFileA(Cpu *c) __attribute__((weak, alias("rr_missing_0112")));
#else
RrFn hle_kernel32_CreateFileA(Cpu *c);
#endif
static void rr_missing_0112(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CreateFileA (stub f00001c0 caller 00000070)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0112_CreateFileA(Cpu *c) { if ((uintptr_t)hle_kernel32_CreateFileA != (uintptr_t)rr_missing_0112) hle_kernel32_CreateFileA(c); else rr_abort("unimplemented import KERNEL32.dll!CreateFileA at stub f00001c0 caller 00000070", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GlobalFree(Cpu *c) __attribute__((weak, alias("rr_missing_0113")));
#else
RrFn hle_kernel32_GlobalFree(Cpu *c);
#endif
static void rr_missing_0113(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GlobalFree (stub f00001c4 caller 00000071)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0113_GlobalFree(Cpu *c) { if ((uintptr_t)hle_kernel32_GlobalFree != (uintptr_t)rr_missing_0113) hle_kernel32_GlobalFree(c); else rr_abort("unimplemented import KERNEL32.dll!GlobalFree at stub f00001c4 caller 00000071", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GlobalHandle(Cpu *c) __attribute__((weak, alias("rr_missing_0114")));
#else
RrFn hle_kernel32_GlobalHandle(Cpu *c);
#endif
static void rr_missing_0114(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GlobalHandle (stub f00001c8 caller 00000072)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0114_GlobalHandle(Cpu *c) { if ((uintptr_t)hle_kernel32_GlobalHandle != (uintptr_t)rr_missing_0114) hle_kernel32_GlobalHandle(c); else rr_abort("unimplemented import KERNEL32.dll!GlobalHandle at stub f00001c8 caller 00000072", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GlobalLock(Cpu *c) __attribute__((weak, alias("rr_missing_0115")));
#else
RrFn hle_kernel32_GlobalLock(Cpu *c);
#endif
static void rr_missing_0115(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GlobalLock (stub f00001cc caller 00000073)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0115_GlobalLock(Cpu *c) { if ((uintptr_t)hle_kernel32_GlobalLock != (uintptr_t)rr_missing_0115) hle_kernel32_GlobalLock(c); else rr_abort("unimplemented import KERNEL32.dll!GlobalLock at stub f00001cc caller 00000073", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GlobalUnlock(Cpu *c) __attribute__((weak, alias("rr_missing_0116")));
#else
RrFn hle_kernel32_GlobalUnlock(Cpu *c);
#endif
static void rr_missing_0116(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GlobalUnlock (stub f00001d0 caller 00000074)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0116_GlobalUnlock(Cpu *c) { if ((uintptr_t)hle_kernel32_GlobalUnlock != (uintptr_t)rr_missing_0116) hle_kernel32_GlobalUnlock(c); else rr_abort("unimplemented import KERNEL32.dll!GlobalUnlock at stub f00001d0 caller 00000074", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GlobalAlloc(Cpu *c) __attribute__((weak, alias("rr_missing_0117")));
#else
RrFn hle_kernel32_GlobalAlloc(Cpu *c);
#endif
static void rr_missing_0117(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GlobalAlloc (stub f00001d4 caller 00000075)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0117_GlobalAlloc(Cpu *c) { if ((uintptr_t)hle_kernel32_GlobalAlloc != (uintptr_t)rr_missing_0117) hle_kernel32_GlobalAlloc(c); else rr_abort("unimplemented import KERNEL32.dll!GlobalAlloc at stub f00001d4 caller 00000075", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_LocalFree(Cpu *c) __attribute__((weak, alias("rr_missing_0118")));
#else
RrFn hle_kernel32_LocalFree(Cpu *c);
#endif
static void rr_missing_0118(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!LocalFree (stub f00001d8 caller 00000076)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0118_LocalFree(Cpu *c) { if ((uintptr_t)hle_kernel32_LocalFree != (uintptr_t)rr_missing_0118) hle_kernel32_LocalFree(c); else rr_abort("unimplemented import KERNEL32.dll!LocalFree at stub f00001d8 caller 00000076", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_LocalSize(Cpu *c) __attribute__((weak, alias("rr_missing_0119")));
#else
RrFn hle_kernel32_LocalSize(Cpu *c);
#endif
static void rr_missing_0119(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!LocalSize (stub f00001dc caller 00000077)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0119_LocalSize(Cpu *c) { if ((uintptr_t)hle_kernel32_LocalSize != (uintptr_t)rr_missing_0119) hle_kernel32_LocalSize(c); else rr_abort("unimplemented import KERNEL32.dll!LocalSize at stub f00001dc caller 00000077", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_LocalAlloc(Cpu *c) __attribute__((weak, alias("rr_missing_0120")));
#else
RrFn hle_kernel32_LocalAlloc(Cpu *c);
#endif
static void rr_missing_0120(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!LocalAlloc (stub f00001e0 caller 00000078)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0120_LocalAlloc(Cpu *c) { if ((uintptr_t)hle_kernel32_LocalAlloc != (uintptr_t)rr_missing_0120) hle_kernel32_LocalAlloc(c); else rr_abort("unimplemented import KERNEL32.dll!LocalAlloc at stub f00001e0 caller 00000078", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CreateProcessA(Cpu *c) __attribute__((weak, alias("rr_missing_0121")));
#else
RrFn hle_kernel32_CreateProcessA(Cpu *c);
#endif
static void rr_missing_0121(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CreateProcessA (stub f00001e4 caller 00000079)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0121_CreateProcessA(Cpu *c) { if ((uintptr_t)hle_kernel32_CreateProcessA != (uintptr_t)rr_missing_0121) hle_kernel32_CreateProcessA(c); else rr_abort("unimplemented import KERNEL32.dll!CreateProcessA at stub f00001e4 caller 00000079", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetLastError(Cpu *c) __attribute__((weak, alias("rr_missing_0122")));
#else
RrFn hle_kernel32_GetLastError(Cpu *c);
#endif
static void rr_missing_0122(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetLastError (stub f00001e8 caller 0000007a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0122_GetLastError(Cpu *c) { if ((uintptr_t)hle_kernel32_GetLastError != (uintptr_t)rr_missing_0122) hle_kernel32_GetLastError(c); else rr_abort("unimplemented import KERNEL32.dll!GetLastError at stub f00001e8 caller 0000007a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetTickCount(Cpu *c) __attribute__((weak, alias("rr_missing_0123")));
#else
RrFn hle_kernel32_GetTickCount(Cpu *c);
#endif
static void rr_missing_0123(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetTickCount (stub f00001ec caller 0000007b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0123_GetTickCount(Cpu *c) { if ((uintptr_t)hle_kernel32_GetTickCount != (uintptr_t)rr_missing_0123) hle_kernel32_GetTickCount(c); else rr_abort("unimplemented import KERNEL32.dll!GetTickCount at stub f00001ec caller 0000007b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_LeaveCriticalSection(Cpu *c) __attribute__((weak, alias("rr_missing_0124")));
#else
RrFn hle_kernel32_LeaveCriticalSection(Cpu *c);
#endif
static void rr_missing_0124(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!LeaveCriticalSection (stub f00001f0 caller 0000007c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0124_LeaveCriticalSection(Cpu *c) { if ((uintptr_t)hle_kernel32_LeaveCriticalSection != (uintptr_t)rr_missing_0124) hle_kernel32_LeaveCriticalSection(c); else rr_abort("unimplemented import KERNEL32.dll!LeaveCriticalSection at stub f00001f0 caller 0000007c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CreateFileMappingA(Cpu *c) __attribute__((weak, alias("rr_missing_0125")));
#else
RrFn hle_kernel32_CreateFileMappingA(Cpu *c);
#endif
static void rr_missing_0125(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CreateFileMappingA (stub f00001f4 caller 0000007d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0125_CreateFileMappingA(Cpu *c) { if ((uintptr_t)hle_kernel32_CreateFileMappingA != (uintptr_t)rr_missing_0125) hle_kernel32_CreateFileMappingA(c); else rr_abort("unimplemented import KERNEL32.dll!CreateFileMappingA at stub f00001f4 caller 0000007d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_UnmapViewOfFile(Cpu *c) __attribute__((weak, alias("rr_missing_0126")));
#else
RrFn hle_kernel32_UnmapViewOfFile(Cpu *c);
#endif
static void rr_missing_0126(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!UnmapViewOfFile (stub f00001f8 caller 0000007e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0126_UnmapViewOfFile(Cpu *c) { if ((uintptr_t)hle_kernel32_UnmapViewOfFile != (uintptr_t)rr_missing_0126) hle_kernel32_UnmapViewOfFile(c); else rr_abort("unimplemented import KERNEL32.dll!UnmapViewOfFile at stub f00001f8 caller 0000007e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_HeapFree(Cpu *c) __attribute__((weak, alias("rr_missing_0127")));
#else
RrFn hle_kernel32_HeapFree(Cpu *c);
#endif
static void rr_missing_0127(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!HeapFree (stub f00001fc caller 0000007f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0127_HeapFree(Cpu *c) { if ((uintptr_t)hle_kernel32_HeapFree != (uintptr_t)rr_missing_0127) hle_kernel32_HeapFree(c); else rr_abort("unimplemented import KERNEL32.dll!HeapFree at stub f00001fc caller 0000007f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_MapViewOfFile(Cpu *c) __attribute__((weak, alias("rr_missing_0128")));
#else
RrFn hle_kernel32_MapViewOfFile(Cpu *c);
#endif
static void rr_missing_0128(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!MapViewOfFile (stub f0000200 caller 00000080)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0128_MapViewOfFile(Cpu *c) { if ((uintptr_t)hle_kernel32_MapViewOfFile != (uintptr_t)rr_missing_0128) hle_kernel32_MapViewOfFile(c); else rr_abort("unimplemented import KERNEL32.dll!MapViewOfFile at stub f0000200 caller 00000080", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_EnterCriticalSection(Cpu *c) __attribute__((weak, alias("rr_missing_0129")));
#else
RrFn hle_kernel32_EnterCriticalSection(Cpu *c);
#endif
static void rr_missing_0129(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!EnterCriticalSection (stub f0000204 caller 00000081)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0129_EnterCriticalSection(Cpu *c) { if ((uintptr_t)hle_kernel32_EnterCriticalSection != (uintptr_t)rr_missing_0129) hle_kernel32_EnterCriticalSection(c); else rr_abort("unimplemented import KERNEL32.dll!EnterCriticalSection at stub f0000204 caller 00000081", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_Sleep(Cpu *c) __attribute__((weak, alias("rr_missing_0130")));
#else
RrFn hle_kernel32_Sleep(Cpu *c);
#endif
static void rr_missing_0130(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!Sleep (stub f0000208 caller 00000082)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0130_Sleep(Cpu *c) { if ((uintptr_t)hle_kernel32_Sleep != (uintptr_t)rr_missing_0130) hle_kernel32_Sleep(c); else rr_abort("unimplemented import KERNEL32.dll!Sleep at stub f0000208 caller 00000082", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_ReleaseSemaphore(Cpu *c) __attribute__((weak, alias("rr_missing_0131")));
#else
RrFn hle_kernel32_ReleaseSemaphore(Cpu *c);
#endif
static void rr_missing_0131(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!ReleaseSemaphore (stub f000020c caller 00000083)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0131_ReleaseSemaphore(Cpu *c) { if ((uintptr_t)hle_kernel32_ReleaseSemaphore != (uintptr_t)rr_missing_0131) hle_kernel32_ReleaseSemaphore(c); else rr_abort("unimplemented import KERNEL32.dll!ReleaseSemaphore at stub f000020c caller 00000083", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_WaitForSingleObject(Cpu *c) __attribute__((weak, alias("rr_missing_0132")));
#else
RrFn hle_kernel32_WaitForSingleObject(Cpu *c);
#endif
static void rr_missing_0132(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!WaitForSingleObject (stub f0000210 caller 00000084)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0132_WaitForSingleObject(Cpu *c) { if ((uintptr_t)hle_kernel32_WaitForSingleObject != (uintptr_t)rr_missing_0132) hle_kernel32_WaitForSingleObject(c); else rr_abort("unimplemented import KERNEL32.dll!WaitForSingleObject at stub f0000210 caller 00000084", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CloseHandle(Cpu *c) __attribute__((weak, alias("rr_missing_0133")));
#else
RrFn hle_kernel32_CloseHandle(Cpu *c);
#endif
static void rr_missing_0133(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CloseHandle (stub f0000214 caller 00000085)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0133_CloseHandle(Cpu *c) { if ((uintptr_t)hle_kernel32_CloseHandle != (uintptr_t)rr_missing_0133) hle_kernel32_CloseHandle(c); else rr_abort("unimplemented import KERNEL32.dll!CloseHandle at stub f0000214 caller 00000085", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_GetModuleHandleA(Cpu *c) __attribute__((weak, alias("rr_missing_0134")));
#else
RrFn hle_kernel32_GetModuleHandleA(Cpu *c);
#endif
static void rr_missing_0134(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!GetModuleHandleA (stub f0000218 caller 00000086)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0134_GetModuleHandleA(Cpu *c) { if ((uintptr_t)hle_kernel32_GetModuleHandleA != (uintptr_t)rr_missing_0134) hle_kernel32_GetModuleHandleA(c); else rr_abort("unimplemented import KERNEL32.dll!GetModuleHandleA at stub f0000218 caller 00000086", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_CreateThread(Cpu *c) __attribute__((weak, alias("rr_missing_0135")));
#else
RrFn hle_kernel32_CreateThread(Cpu *c);
#endif
static void rr_missing_0135(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!CreateThread (stub f000021c caller 00000087)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0135_CreateThread(Cpu *c) { if ((uintptr_t)hle_kernel32_CreateThread != (uintptr_t)rr_missing_0135) hle_kernel32_CreateThread(c); else rr_abort("unimplemented import KERNEL32.dll!CreateThread at stub f000021c caller 00000087", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_FlsAlloc(Cpu *c) __attribute__((weak, alias("rr_missing_0136")));
#else
RrFn hle_kernel32_FlsAlloc(Cpu *c);
#endif
static void rr_missing_0136(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!FlsAlloc (stub f0000220 caller 00000088)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0136_FlsAlloc(Cpu *c) { if ((uintptr_t)hle_kernel32_FlsAlloc != (uintptr_t)rr_missing_0136) hle_kernel32_FlsAlloc(c); else rr_abort("unimplemented import KERNEL32.dll!FlsAlloc at stub f0000220 caller 00000088", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_kernel32_DecodePointer(Cpu *c) __attribute__((weak, alias("rr_missing_0137")));
#else
RrFn hle_kernel32_DecodePointer(Cpu *c);
#endif
static void rr_missing_0137(Cpu *c) { rr_abort("unimplemented import KERNEL32.dll!DecodePointer (stub f0000224 caller 00000089)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0137_DecodePointer(Cpu *c) { if ((uintptr_t)hle_kernel32_DecodePointer != (uintptr_t)rr_missing_0137) hle_kernel32_DecodePointer(c); else rr_abort("unimplemented import KERNEL32.dll!DecodePointer at stub f0000224 caller 00000089", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetKeyboardLayoutNameA(Cpu *c) __attribute__((weak, alias("rr_missing_0138")));
#else
RrFn hle_user32_GetKeyboardLayoutNameA(Cpu *c);
#endif
static void rr_missing_0138(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetKeyboardLayoutNameA (stub f0000228 caller 0000008a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0138_GetKeyboardLayoutNameA(Cpu *c) { if ((uintptr_t)hle_user32_GetKeyboardLayoutNameA != (uintptr_t)rr_missing_0138) hle_user32_GetKeyboardLayoutNameA(c); else rr_abort("unimplemented import USER32.dll!GetKeyboardLayoutNameA at stub f0000228 caller 0000008a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SendDlgItemMessageA(Cpu *c) __attribute__((weak, alias("rr_missing_0139")));
#else
RrFn hle_user32_SendDlgItemMessageA(Cpu *c);
#endif
static void rr_missing_0139(Cpu *c) { rr_abort("unimplemented import USER32.dll!SendDlgItemMessageA (stub f000022c caller 0000008b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0139_SendDlgItemMessageA(Cpu *c) { if ((uintptr_t)hle_user32_SendDlgItemMessageA != (uintptr_t)rr_missing_0139) hle_user32_SendDlgItemMessageA(c); else rr_abort("unimplemented import USER32.dll!SendDlgItemMessageA at stub f000022c caller 0000008b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_MessageBoxA(Cpu *c) __attribute__((weak, alias("rr_missing_0140")));
#else
RrFn hle_user32_MessageBoxA(Cpu *c);
#endif
static void rr_missing_0140(Cpu *c) { rr_abort("unimplemented import USER32.dll!MessageBoxA (stub f0000230 caller 0000008c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0140_MessageBoxA(Cpu *c) { if ((uintptr_t)hle_user32_MessageBoxA != (uintptr_t)rr_missing_0140) hle_user32_MessageBoxA(c); else rr_abort("unimplemented import USER32.dll!MessageBoxA at stub f0000230 caller 0000008c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_EnableWindow(Cpu *c) __attribute__((weak, alias("rr_missing_0141")));
#else
RrFn hle_user32_EnableWindow(Cpu *c);
#endif
static void rr_missing_0141(Cpu *c) { rr_abort("unimplemented import USER32.dll!EnableWindow (stub f0000234 caller 0000008d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0141_EnableWindow(Cpu *c) { if ((uintptr_t)hle_user32_EnableWindow != (uintptr_t)rr_missing_0141) hle_user32_EnableWindow(c); else rr_abort("unimplemented import USER32.dll!EnableWindow at stub f0000234 caller 0000008d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_IsWindowEnabled(Cpu *c) __attribute__((weak, alias("rr_missing_0142")));
#else
RrFn hle_user32_IsWindowEnabled(Cpu *c);
#endif
static void rr_missing_0142(Cpu *c) { rr_abort("unimplemented import USER32.dll!IsWindowEnabled (stub f0000238 caller 0000008e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0142_IsWindowEnabled(Cpu *c) { if ((uintptr_t)hle_user32_IsWindowEnabled != (uintptr_t)rr_missing_0142) hle_user32_IsWindowEnabled(c); else rr_abort("unimplemented import USER32.dll!IsWindowEnabled at stub f0000238 caller 0000008e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SendMessageA(Cpu *c) __attribute__((weak, alias("rr_missing_0143")));
#else
RrFn hle_user32_SendMessageA(Cpu *c);
#endif
static void rr_missing_0143(Cpu *c) { rr_abort("unimplemented import USER32.dll!SendMessageA (stub f000023c caller 0000008f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0143_SendMessageA(Cpu *c) { if ((uintptr_t)hle_user32_SendMessageA != (uintptr_t)rr_missing_0143) hle_user32_SendMessageA(c); else rr_abort("unimplemented import USER32.dll!SendMessageA at stub f000023c caller 0000008f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_PostThreadMessageA(Cpu *c) __attribute__((weak, alias("rr_missing_0144")));
#else
RrFn hle_user32_PostThreadMessageA(Cpu *c);
#endif
static void rr_missing_0144(Cpu *c) { rr_abort("unimplemented import USER32.dll!PostThreadMessageA (stub f0000240 caller 00000090)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0144_PostThreadMessageA(Cpu *c) { if ((uintptr_t)hle_user32_PostThreadMessageA != (uintptr_t)rr_missing_0144) hle_user32_PostThreadMessageA(c); else rr_abort("unimplemented import USER32.dll!PostThreadMessageA at stub f0000240 caller 00000090", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_ShowWindow(Cpu *c) __attribute__((weak, alias("rr_missing_0145")));
#else
RrFn hle_user32_ShowWindow(Cpu *c);
#endif
static void rr_missing_0145(Cpu *c) { rr_abort("unimplemented import USER32.dll!ShowWindow (stub f0000244 caller 00000091)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0145_ShowWindow(Cpu *c) { if ((uintptr_t)hle_user32_ShowWindow != (uintptr_t)rr_missing_0145) hle_user32_ShowWindow(c); else rr_abort("unimplemented import USER32.dll!ShowWindow at stub f0000244 caller 00000091", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_PostMessageA(Cpu *c) __attribute__((weak, alias("rr_missing_0146")));
#else
RrFn hle_user32_PostMessageA(Cpu *c);
#endif
static void rr_missing_0146(Cpu *c) { rr_abort("unimplemented import USER32.dll!PostMessageA (stub f0000248 caller 00000092)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0146_PostMessageA(Cpu *c) { if ((uintptr_t)hle_user32_PostMessageA != (uintptr_t)rr_missing_0146) hle_user32_PostMessageA(c); else rr_abort("unimplemented import USER32.dll!PostMessageA at stub f0000248 caller 00000092", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_DialogBoxParamA(Cpu *c) __attribute__((weak, alias("rr_missing_0147")));
#else
RrFn hle_user32_DialogBoxParamA(Cpu *c);
#endif
static void rr_missing_0147(Cpu *c) { rr_abort("unimplemented import USER32.dll!DialogBoxParamA (stub f000024c caller 00000093)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0147_DialogBoxParamA(Cpu *c) { if ((uintptr_t)hle_user32_DialogBoxParamA != (uintptr_t)rr_missing_0147) hle_user32_DialogBoxParamA(c); else rr_abort("unimplemented import USER32.dll!DialogBoxParamA at stub f000024c caller 00000093", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_EndDialog(Cpu *c) __attribute__((weak, alias("rr_missing_0148")));
#else
RrFn hle_user32_EndDialog(Cpu *c);
#endif
static void rr_missing_0148(Cpu *c) { rr_abort("unimplemented import USER32.dll!EndDialog (stub f0000250 caller 00000094)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0148_EndDialog(Cpu *c) { if ((uintptr_t)hle_user32_EndDialog != (uintptr_t)rr_missing_0148) hle_user32_EndDialog(c); else rr_abort("unimplemented import USER32.dll!EndDialog at stub f0000250 caller 00000094", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetDlgItemTextA(Cpu *c) __attribute__((weak, alias("rr_missing_0149")));
#else
RrFn hle_user32_GetDlgItemTextA(Cpu *c);
#endif
static void rr_missing_0149(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetDlgItemTextA (stub f0000254 caller 00000095)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0149_GetDlgItemTextA(Cpu *c) { if ((uintptr_t)hle_user32_GetDlgItemTextA != (uintptr_t)rr_missing_0149) hle_user32_GetDlgItemTextA(c); else rr_abort("unimplemented import USER32.dll!GetDlgItemTextA at stub f0000254 caller 00000095", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetDlgItemInt(Cpu *c) __attribute__((weak, alias("rr_missing_0150")));
#else
RrFn hle_user32_SetDlgItemInt(Cpu *c);
#endif
static void rr_missing_0150(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetDlgItemInt (stub f0000258 caller 00000096)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0150_SetDlgItemInt(Cpu *c) { if ((uintptr_t)hle_user32_SetDlgItemInt != (uintptr_t)rr_missing_0150) hle_user32_SetDlgItemInt(c); else rr_abort("unimplemented import USER32.dll!SetDlgItemInt at stub f0000258 caller 00000096", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetDlgItemInt(Cpu *c) __attribute__((weak, alias("rr_missing_0151")));
#else
RrFn hle_user32_GetDlgItemInt(Cpu *c);
#endif
static void rr_missing_0151(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetDlgItemInt (stub f000025c caller 00000097)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0151_GetDlgItemInt(Cpu *c) { if ((uintptr_t)hle_user32_GetDlgItemInt != (uintptr_t)rr_missing_0151) hle_user32_GetDlgItemInt(c); else rr_abort("unimplemented import USER32.dll!GetDlgItemInt at stub f000025c caller 00000097", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_CheckDlgButton(Cpu *c) __attribute__((weak, alias("rr_missing_0152")));
#else
RrFn hle_user32_CheckDlgButton(Cpu *c);
#endif
static void rr_missing_0152(Cpu *c) { rr_abort("unimplemented import USER32.dll!CheckDlgButton (stub f0000260 caller 00000098)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0152_CheckDlgButton(Cpu *c) { if ((uintptr_t)hle_user32_CheckDlgButton != (uintptr_t)rr_missing_0152) hle_user32_CheckDlgButton(c); else rr_abort("unimplemented import USER32.dll!CheckDlgButton at stub f0000260 caller 00000098", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_IsDlgButtonChecked(Cpu *c) __attribute__((weak, alias("rr_missing_0153")));
#else
RrFn hle_user32_IsDlgButtonChecked(Cpu *c);
#endif
static void rr_missing_0153(Cpu *c) { rr_abort("unimplemented import USER32.dll!IsDlgButtonChecked (stub f0000264 caller 00000099)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0153_IsDlgButtonChecked(Cpu *c) { if ((uintptr_t)hle_user32_IsDlgButtonChecked != (uintptr_t)rr_missing_0153) hle_user32_IsDlgButtonChecked(c); else rr_abort("unimplemented import USER32.dll!IsDlgButtonChecked at stub f0000264 caller 00000099", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetWindowTextA(Cpu *c) __attribute__((weak, alias("rr_missing_0154")));
#else
RrFn hle_user32_SetWindowTextA(Cpu *c);
#endif
static void rr_missing_0154(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetWindowTextA (stub f0000268 caller 0000009a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0154_SetWindowTextA(Cpu *c) { if ((uintptr_t)hle_user32_SetWindowTextA != (uintptr_t)rr_missing_0154) hle_user32_SetWindowTextA(c); else rr_abort("unimplemented import USER32.dll!SetWindowTextA at stub f0000268 caller 0000009a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetMessageA(Cpu *c) __attribute__((weak, alias("rr_missing_0155")));
#else
RrFn hle_user32_GetMessageA(Cpu *c);
#endif
static void rr_missing_0155(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetMessageA (stub f000026c caller 0000009b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0155_GetMessageA(Cpu *c) { if ((uintptr_t)hle_user32_GetMessageA != (uintptr_t)rr_missing_0155) hle_user32_GetMessageA(c); else rr_abort("unimplemented import USER32.dll!GetMessageA at stub f000026c caller 0000009b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_TranslateMessage(Cpu *c) __attribute__((weak, alias("rr_missing_0156")));
#else
RrFn hle_user32_TranslateMessage(Cpu *c);
#endif
static void rr_missing_0156(Cpu *c) { rr_abort("unimplemented import USER32.dll!TranslateMessage (stub f0000270 caller 0000009c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0156_TranslateMessage(Cpu *c) { if ((uintptr_t)hle_user32_TranslateMessage != (uintptr_t)rr_missing_0156) hle_user32_TranslateMessage(c); else rr_abort("unimplemented import USER32.dll!TranslateMessage at stub f0000270 caller 0000009c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_DispatchMessageA(Cpu *c) __attribute__((weak, alias("rr_missing_0157")));
#else
RrFn hle_user32_DispatchMessageA(Cpu *c);
#endif
static void rr_missing_0157(Cpu *c) { rr_abort("unimplemented import USER32.dll!DispatchMessageA (stub f0000274 caller 0000009d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0157_DispatchMessageA(Cpu *c) { if ((uintptr_t)hle_user32_DispatchMessageA != (uintptr_t)rr_missing_0157) hle_user32_DispatchMessageA(c); else rr_abort("unimplemented import USER32.dll!DispatchMessageA at stub f0000274 caller 0000009d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_DefWindowProcA(Cpu *c) __attribute__((weak, alias("rr_missing_0158")));
#else
RrFn hle_user32_DefWindowProcA(Cpu *c);
#endif
static void rr_missing_0158(Cpu *c) { rr_abort("unimplemented import USER32.dll!DefWindowProcA (stub f0000278 caller 0000009e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0158_DefWindowProcA(Cpu *c) { if ((uintptr_t)hle_user32_DefWindowProcA != (uintptr_t)rr_missing_0158) hle_user32_DefWindowProcA(c); else rr_abort("unimplemented import USER32.dll!DefWindowProcA at stub f0000278 caller 0000009e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_PostQuitMessage(Cpu *c) __attribute__((weak, alias("rr_missing_0159")));
#else
RrFn hle_user32_PostQuitMessage(Cpu *c);
#endif
static void rr_missing_0159(Cpu *c) { rr_abort("unimplemented import USER32.dll!PostQuitMessage (stub f000027c caller 0000009f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0159_PostQuitMessage(Cpu *c) { if ((uintptr_t)hle_user32_PostQuitMessage != (uintptr_t)rr_missing_0159) hle_user32_PostQuitMessage(c); else rr_abort("unimplemented import USER32.dll!PostQuitMessage at stub f000027c caller 0000009f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_RegisterClassA(Cpu *c) __attribute__((weak, alias("rr_missing_0160")));
#else
RrFn hle_user32_RegisterClassA(Cpu *c);
#endif
static void rr_missing_0160(Cpu *c) { rr_abort("unimplemented import USER32.dll!RegisterClassA (stub f0000280 caller 000000a0)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0160_RegisterClassA(Cpu *c) { if ((uintptr_t)hle_user32_RegisterClassA != (uintptr_t)rr_missing_0160) hle_user32_RegisterClassA(c); else rr_abort("unimplemented import USER32.dll!RegisterClassA at stub f0000280 caller 000000a0", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_CreateWindowExA(Cpu *c) __attribute__((weak, alias("rr_missing_0161")));
#else
RrFn hle_user32_CreateWindowExA(Cpu *c);
#endif
static void rr_missing_0161(Cpu *c) { rr_abort("unimplemented import USER32.dll!CreateWindowExA (stub f0000284 caller 000000a1)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0161_CreateWindowExA(Cpu *c) { if ((uintptr_t)hle_user32_CreateWindowExA != (uintptr_t)rr_missing_0161) hle_user32_CreateWindowExA(c); else rr_abort("unimplemented import USER32.dll!CreateWindowExA at stub f0000284 caller 000000a1", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_DestroyWindow(Cpu *c) __attribute__((weak, alias("rr_missing_0162")));
#else
RrFn hle_user32_DestroyWindow(Cpu *c);
#endif
static void rr_missing_0162(Cpu *c) { rr_abort("unimplemented import USER32.dll!DestroyWindow (stub f0000288 caller 000000a2)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0162_DestroyWindow(Cpu *c) { if ((uintptr_t)hle_user32_DestroyWindow != (uintptr_t)rr_missing_0162) hle_user32_DestroyWindow(c); else rr_abort("unimplemented import USER32.dll!DestroyWindow at stub f0000288 caller 000000a2", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_MessageBeep(Cpu *c) __attribute__((weak, alias("rr_missing_0163")));
#else
RrFn hle_user32_MessageBeep(Cpu *c);
#endif
static void rr_missing_0163(Cpu *c) { rr_abort("unimplemented import USER32.dll!MessageBeep (stub f000028c caller 000000a3)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0163_MessageBeep(Cpu *c) { if ((uintptr_t)hle_user32_MessageBeep != (uintptr_t)rr_missing_0163) hle_user32_MessageBeep(c); else rr_abort("unimplemented import USER32.dll!MessageBeep at stub f000028c caller 000000a3", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_CheckRadioButton(Cpu *c) __attribute__((weak, alias("rr_missing_0164")));
#else
RrFn hle_user32_CheckRadioButton(Cpu *c);
#endif
static void rr_missing_0164(Cpu *c) { rr_abort("unimplemented import USER32.dll!CheckRadioButton (stub f0000290 caller 000000a4)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0164_CheckRadioButton(Cpu *c) { if ((uintptr_t)hle_user32_CheckRadioButton != (uintptr_t)rr_missing_0164) hle_user32_CheckRadioButton(c); else rr_abort("unimplemented import USER32.dll!CheckRadioButton at stub f0000290 caller 000000a4", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetTimer(Cpu *c) __attribute__((weak, alias("rr_missing_0165")));
#else
RrFn hle_user32_SetTimer(Cpu *c);
#endif
static void rr_missing_0165(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetTimer (stub f0000294 caller 000000a5)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0165_SetTimer(Cpu *c) { if ((uintptr_t)hle_user32_SetTimer != (uintptr_t)rr_missing_0165) hle_user32_SetTimer(c); else rr_abort("unimplemented import USER32.dll!SetTimer at stub f0000294 caller 000000a5", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_KillTimer(Cpu *c) __attribute__((weak, alias("rr_missing_0166")));
#else
RrFn hle_user32_KillTimer(Cpu *c);
#endif
static void rr_missing_0166(Cpu *c) { rr_abort("unimplemented import USER32.dll!KillTimer (stub f0000298 caller 000000a6)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0166_KillTimer(Cpu *c) { if ((uintptr_t)hle_user32_KillTimer != (uintptr_t)rr_missing_0166) hle_user32_KillTimer(c); else rr_abort("unimplemented import USER32.dll!KillTimer at stub f0000298 caller 000000a6", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_InvalidateRect(Cpu *c) __attribute__((weak, alias("rr_missing_0167")));
#else
RrFn hle_user32_InvalidateRect(Cpu *c);
#endif
static void rr_missing_0167(Cpu *c) { rr_abort("unimplemented import USER32.dll!InvalidateRect (stub f000029c caller 000000a7)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0167_InvalidateRect(Cpu *c) { if ((uintptr_t)hle_user32_InvalidateRect != (uintptr_t)rr_missing_0167) hle_user32_InvalidateRect(c); else rr_abort("unimplemented import USER32.dll!InvalidateRect at stub f000029c caller 000000a7", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetCursor(Cpu *c) __attribute__((weak, alias("rr_missing_0168")));
#else
RrFn hle_user32_SetCursor(Cpu *c);
#endif
static void rr_missing_0168(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetCursor (stub f00002a0 caller 000000a8)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0168_SetCursor(Cpu *c) { if ((uintptr_t)hle_user32_SetCursor != (uintptr_t)rr_missing_0168) hle_user32_SetCursor(c); else rr_abort("unimplemented import USER32.dll!SetCursor at stub f00002a0 caller 000000a8", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_LoadCursorA(Cpu *c) __attribute__((weak, alias("rr_missing_0169")));
#else
RrFn hle_user32_LoadCursorA(Cpu *c);
#endif
static void rr_missing_0169(Cpu *c) { rr_abort("unimplemented import USER32.dll!LoadCursorA (stub f00002a4 caller 000000a9)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0169_LoadCursorA(Cpu *c) { if ((uintptr_t)hle_user32_LoadCursorA != (uintptr_t)rr_missing_0169) hle_user32_LoadCursorA(c); else rr_abort("unimplemented import USER32.dll!LoadCursorA at stub f00002a4 caller 000000a9", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetFocus(Cpu *c) __attribute__((weak, alias("rr_missing_0170")));
#else
RrFn hle_user32_GetFocus(Cpu *c);
#endif
static void rr_missing_0170(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetFocus (stub f00002a8 caller 000000aa)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0170_GetFocus(Cpu *c) { if ((uintptr_t)hle_user32_GetFocus != (uintptr_t)rr_missing_0170) hle_user32_GetFocus(c); else rr_abort("unimplemented import USER32.dll!GetFocus at stub f00002a8 caller 000000aa", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_RegisterWindowMessageA(Cpu *c) __attribute__((weak, alias("rr_missing_0171")));
#else
RrFn hle_user32_RegisterWindowMessageA(Cpu *c);
#endif
static void rr_missing_0171(Cpu *c) { rr_abort("unimplemented import USER32.dll!RegisterWindowMessageA (stub f00002ac caller 000000ab)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0171_RegisterWindowMessageA(Cpu *c) { if ((uintptr_t)hle_user32_RegisterWindowMessageA != (uintptr_t)rr_missing_0171) hle_user32_RegisterWindowMessageA(c); else rr_abort("unimplemented import USER32.dll!RegisterWindowMessageA at stub f00002ac caller 000000ab", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_EndPaint(Cpu *c) __attribute__((weak, alias("rr_missing_0172")));
#else
RrFn hle_user32_EndPaint(Cpu *c);
#endif
static void rr_missing_0172(Cpu *c) { rr_abort("unimplemented import USER32.dll!EndPaint (stub f00002b0 caller 000000ac)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0172_EndPaint(Cpu *c) { if ((uintptr_t)hle_user32_EndPaint != (uintptr_t)rr_missing_0172) hle_user32_EndPaint(c); else rr_abort("unimplemented import USER32.dll!EndPaint at stub f00002b0 caller 000000ac", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_FillRect(Cpu *c) __attribute__((weak, alias("rr_missing_0173")));
#else
RrFn hle_user32_FillRect(Cpu *c);
#endif
static void rr_missing_0173(Cpu *c) { rr_abort("unimplemented import USER32.dll!FillRect (stub f00002b4 caller 000000ad)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0173_FillRect(Cpu *c) { if ((uintptr_t)hle_user32_FillRect != (uintptr_t)rr_missing_0173) hle_user32_FillRect(c); else rr_abort("unimplemented import USER32.dll!FillRect at stub f00002b4 caller 000000ad", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_ClientToScreen(Cpu *c) __attribute__((weak, alias("rr_missing_0174")));
#else
RrFn hle_user32_ClientToScreen(Cpu *c);
#endif
static void rr_missing_0174(Cpu *c) { rr_abort("unimplemented import USER32.dll!ClientToScreen (stub f00002b8 caller 000000ae)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0174_ClientToScreen(Cpu *c) { if ((uintptr_t)hle_user32_ClientToScreen != (uintptr_t)rr_missing_0174) hle_user32_ClientToScreen(c); else rr_abort("unimplemented import USER32.dll!ClientToScreen at stub f00002b8 caller 000000ae", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_ShowCursor(Cpu *c) __attribute__((weak, alias("rr_missing_0175")));
#else
RrFn hle_user32_ShowCursor(Cpu *c);
#endif
static void rr_missing_0175(Cpu *c) { rr_abort("unimplemented import USER32.dll!ShowCursor (stub f00002bc caller 000000af)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0175_ShowCursor(Cpu *c) { if ((uintptr_t)hle_user32_ShowCursor != (uintptr_t)rr_missing_0175) hle_user32_ShowCursor(c); else rr_abort("unimplemented import USER32.dll!ShowCursor at stub f00002bc caller 000000af", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetWindowPos(Cpu *c) __attribute__((weak, alias("rr_missing_0176")));
#else
RrFn hle_user32_SetWindowPos(Cpu *c);
#endif
static void rr_missing_0176(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetWindowPos (stub f00002c0 caller 000000b0)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0176_SetWindowPos(Cpu *c) { if ((uintptr_t)hle_user32_SetWindowPos != (uintptr_t)rr_missing_0176) hle_user32_SetWindowPos(c); else rr_abort("unimplemented import USER32.dll!SetWindowPos at stub f00002c0 caller 000000b0", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetFocus(Cpu *c) __attribute__((weak, alias("rr_missing_0177")));
#else
RrFn hle_user32_SetFocus(Cpu *c);
#endif
static void rr_missing_0177(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetFocus (stub f00002c4 caller 000000b1)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0177_SetFocus(Cpu *c) { if ((uintptr_t)hle_user32_SetFocus != (uintptr_t)rr_missing_0177) hle_user32_SetFocus(c); else rr_abort("unimplemented import USER32.dll!SetFocus at stub f00002c4 caller 000000b1", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetSystemMetrics(Cpu *c) __attribute__((weak, alias("rr_missing_0178")));
#else
RrFn hle_user32_GetSystemMetrics(Cpu *c);
#endif
static void rr_missing_0178(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetSystemMetrics (stub f00002c8 caller 000000b2)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0178_GetSystemMetrics(Cpu *c) { if ((uintptr_t)hle_user32_GetSystemMetrics != (uintptr_t)rr_missing_0178) hle_user32_GetSystemMetrics(c); else rr_abort("unimplemented import USER32.dll!GetSystemMetrics at stub f00002c8 caller 000000b2", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_UpdateWindow(Cpu *c) __attribute__((weak, alias("rr_missing_0179")));
#else
RrFn hle_user32_UpdateWindow(Cpu *c);
#endif
static void rr_missing_0179(Cpu *c) { rr_abort("unimplemented import USER32.dll!UpdateWindow (stub f00002cc caller 000000b3)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0179_UpdateWindow(Cpu *c) { if ((uintptr_t)hle_user32_UpdateWindow != (uintptr_t)rr_missing_0179) hle_user32_UpdateWindow(c); else rr_abort("unimplemented import USER32.dll!UpdateWindow at stub f00002cc caller 000000b3", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetForegroundWindow(Cpu *c) __attribute__((weak, alias("rr_missing_0180")));
#else
RrFn hle_user32_SetForegroundWindow(Cpu *c);
#endif
static void rr_missing_0180(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetForegroundWindow (stub f00002d0 caller 000000b4)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0180_SetForegroundWindow(Cpu *c) { if ((uintptr_t)hle_user32_SetForegroundWindow != (uintptr_t)rr_missing_0180) hle_user32_SetForegroundWindow(c); else rr_abort("unimplemented import USER32.dll!SetForegroundWindow at stub f00002d0 caller 000000b4", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_BeginPaint(Cpu *c) __attribute__((weak, alias("rr_missing_0181")));
#else
RrFn hle_user32_BeginPaint(Cpu *c);
#endif
static void rr_missing_0181(Cpu *c) { rr_abort("unimplemented import USER32.dll!BeginPaint (stub f00002d4 caller 000000b5)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0181_BeginPaint(Cpu *c) { if ((uintptr_t)hle_user32_BeginPaint != (uintptr_t)rr_missing_0181) hle_user32_BeginPaint(c); else rr_abort("unimplemented import USER32.dll!BeginPaint at stub f00002d4 caller 000000b5", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_DrawTextA(Cpu *c) __attribute__((weak, alias("rr_missing_0182")));
#else
RrFn hle_user32_DrawTextA(Cpu *c);
#endif
static void rr_missing_0182(Cpu *c) { rr_abort("unimplemented import USER32.dll!DrawTextA (stub f00002d8 caller 000000b6)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0182_DrawTextA(Cpu *c) { if ((uintptr_t)hle_user32_DrawTextA != (uintptr_t)rr_missing_0182) hle_user32_DrawTextA(c); else rr_abort("unimplemented import USER32.dll!DrawTextA at stub f00002d8 caller 000000b6", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_DrawTextExA(Cpu *c) __attribute__((weak, alias("rr_missing_0183")));
#else
RrFn hle_user32_DrawTextExA(Cpu *c);
#endif
static void rr_missing_0183(Cpu *c) { rr_abort("unimplemented import USER32.dll!DrawTextExA (stub f00002dc caller 000000b7)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0183_DrawTextExA(Cpu *c) { if ((uintptr_t)hle_user32_DrawTextExA != (uintptr_t)rr_missing_0183) hle_user32_DrawTextExA(c); else rr_abort("unimplemented import USER32.dll!DrawTextExA at stub f00002dc caller 000000b7", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_ClipCursor(Cpu *c) __attribute__((weak, alias("rr_missing_0184")));
#else
RrFn hle_user32_ClipCursor(Cpu *c);
#endif
static void rr_missing_0184(Cpu *c) { rr_abort("unimplemented import USER32.dll!ClipCursor (stub f00002e0 caller 000000b8)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0184_ClipCursor(Cpu *c) { if ((uintptr_t)hle_user32_ClipCursor != (uintptr_t)rr_missing_0184) hle_user32_ClipCursor(c); else rr_abort("unimplemented import USER32.dll!ClipCursor at stub f00002e0 caller 000000b8", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetDlgItemTextA(Cpu *c) __attribute__((weak, alias("rr_missing_0185")));
#else
RrFn hle_user32_SetDlgItemTextA(Cpu *c);
#endif
static void rr_missing_0185(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetDlgItemTextA (stub f00002e4 caller 000000b9)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0185_SetDlgItemTextA(Cpu *c) { if ((uintptr_t)hle_user32_SetDlgItemTextA != (uintptr_t)rr_missing_0185) hle_user32_SetDlgItemTextA(c); else rr_abort("unimplemented import USER32.dll!SetDlgItemTextA at stub f00002e4 caller 000000b9", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_wsprintfA(Cpu *c) __attribute__((weak, alias("rr_missing_0186")));
#else
RrFn hle_user32_wsprintfA(Cpu *c);
#endif
static void rr_missing_0186(Cpu *c) { rr_abort("unimplemented import USER32.dll!wsprintfA (stub f00002e8 caller 000000ba)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0186_wsprintfA(Cpu *c) { if ((uintptr_t)hle_user32_wsprintfA != (uintptr_t)rr_missing_0186) hle_user32_wsprintfA(c); else rr_abort("unimplemented import USER32.dll!wsprintfA at stub f00002e8 caller 000000ba", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetKeyboardState(Cpu *c) __attribute__((weak, alias("rr_missing_0187")));
#else
RrFn hle_user32_GetKeyboardState(Cpu *c);
#endif
static void rr_missing_0187(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetKeyboardState (stub f00002ec caller 000000bb)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0187_GetKeyboardState(Cpu *c) { if ((uintptr_t)hle_user32_GetKeyboardState != (uintptr_t)rr_missing_0187) hle_user32_GetKeyboardState(c); else rr_abort("unimplemented import USER32.dll!GetKeyboardState at stub f00002ec caller 000000bb", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetDlgItem(Cpu *c) __attribute__((weak, alias("rr_missing_0188")));
#else
RrFn hle_user32_GetDlgItem(Cpu *c);
#endif
static void rr_missing_0188(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetDlgItem (stub f00002f0 caller 000000bc)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0188_GetDlgItem(Cpu *c) { if ((uintptr_t)hle_user32_GetDlgItem != (uintptr_t)rr_missing_0188) hle_user32_GetDlgItem(c); else rr_abort("unimplemented import USER32.dll!GetDlgItem at stub f00002f0 caller 000000bc", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_PeekMessageA(Cpu *c) __attribute__((weak, alias("rr_missing_0189")));
#else
RrFn hle_user32_PeekMessageA(Cpu *c);
#endif
static void rr_missing_0189(Cpu *c) { rr_abort("unimplemented import USER32.dll!PeekMessageA (stub f00002f4 caller 000000bd)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0189_PeekMessageA(Cpu *c) { if ((uintptr_t)hle_user32_PeekMessageA != (uintptr_t)rr_missing_0189) hle_user32_PeekMessageA(c); else rr_abort("unimplemented import USER32.dll!PeekMessageA at stub f00002f4 caller 000000bd", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetClientRect(Cpu *c) __attribute__((weak, alias("rr_missing_0190")));
#else
RrFn hle_user32_GetClientRect(Cpu *c);
#endif
static void rr_missing_0190(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetClientRect (stub f00002f8 caller 000000be)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0190_GetClientRect(Cpu *c) { if ((uintptr_t)hle_user32_GetClientRect != (uintptr_t)rr_missing_0190) hle_user32_GetClientRect(c); else rr_abort("unimplemented import USER32.dll!GetClientRect at stub f00002f8 caller 000000be", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_MoveWindow(Cpu *c) __attribute__((weak, alias("rr_missing_0191")));
#else
RrFn hle_user32_MoveWindow(Cpu *c);
#endif
static void rr_missing_0191(Cpu *c) { rr_abort("unimplemented import USER32.dll!MoveWindow (stub f00002fc caller 000000bf)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0191_MoveWindow(Cpu *c) { if ((uintptr_t)hle_user32_MoveWindow != (uintptr_t)rr_missing_0191) hle_user32_MoveWindow(c); else rr_abort("unimplemented import USER32.dll!MoveWindow at stub f00002fc caller 000000bf", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetAsyncKeyState(Cpu *c) __attribute__((weak, alias("rr_missing_0192")));
#else
RrFn hle_user32_GetAsyncKeyState(Cpu *c);
#endif
static void rr_missing_0192(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetAsyncKeyState (stub f0000300 caller 000000c0)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0192_GetAsyncKeyState(Cpu *c) { if ((uintptr_t)hle_user32_GetAsyncKeyState != (uintptr_t)rr_missing_0192) hle_user32_GetAsyncKeyState(c); else rr_abort("unimplemented import USER32.dll!GetAsyncKeyState at stub f0000300 caller 000000c0", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SystemParametersInfoA(Cpu *c) __attribute__((weak, alias("rr_missing_0193")));
#else
RrFn hle_user32_SystemParametersInfoA(Cpu *c);
#endif
static void rr_missing_0193(Cpu *c) { rr_abort("unimplemented import USER32.dll!SystemParametersInfoA (stub f0000304 caller 000000c1)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0193_SystemParametersInfoA(Cpu *c) { if ((uintptr_t)hle_user32_SystemParametersInfoA != (uintptr_t)rr_missing_0193) hle_user32_SystemParametersInfoA(c); else rr_abort("unimplemented import USER32.dll!SystemParametersInfoA at stub f0000304 caller 000000c1", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_LoadIconA(Cpu *c) __attribute__((weak, alias("rr_missing_0194")));
#else
RrFn hle_user32_LoadIconA(Cpu *c);
#endif
static void rr_missing_0194(Cpu *c) { rr_abort("unimplemented import USER32.dll!LoadIconA (stub f0000308 caller 000000c2)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0194_LoadIconA(Cpu *c) { if ((uintptr_t)hle_user32_LoadIconA != (uintptr_t)rr_missing_0194) hle_user32_LoadIconA(c); else rr_abort("unimplemented import USER32.dll!LoadIconA at stub f0000308 caller 000000c2", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetWindowLongA(Cpu *c) __attribute__((weak, alias("rr_missing_0195")));
#else
RrFn hle_user32_SetWindowLongA(Cpu *c);
#endif
static void rr_missing_0195(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetWindowLongA (stub f000030c caller 000000c3)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0195_SetWindowLongA(Cpu *c) { if ((uintptr_t)hle_user32_SetWindowLongA != (uintptr_t)rr_missing_0195) hle_user32_SetWindowLongA(c); else rr_abort("unimplemented import USER32.dll!SetWindowLongA at stub f000030c caller 000000c3", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetParent(Cpu *c) __attribute__((weak, alias("rr_missing_0196")));
#else
RrFn hle_user32_GetParent(Cpu *c);
#endif
static void rr_missing_0196(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetParent (stub f0000310 caller 000000c4)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0196_GetParent(Cpu *c) { if ((uintptr_t)hle_user32_GetParent != (uintptr_t)rr_missing_0196) hle_user32_GetParent(c); else rr_abort("unimplemented import USER32.dll!GetParent at stub f0000310 caller 000000c4", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_LoadStringA(Cpu *c) __attribute__((weak, alias("rr_missing_0197")));
#else
RrFn hle_user32_LoadStringA(Cpu *c);
#endif
static void rr_missing_0197(Cpu *c) { rr_abort("unimplemented import USER32.dll!LoadStringA (stub f0000314 caller 000000c5)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0197_LoadStringA(Cpu *c) { if ((uintptr_t)hle_user32_LoadStringA != (uintptr_t)rr_missing_0197) hle_user32_LoadStringA(c); else rr_abort("unimplemented import USER32.dll!LoadStringA at stub f0000314 caller 000000c5", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetMonitorInfoA(Cpu *c) __attribute__((weak, alias("rr_missing_0198")));
#else
RrFn hle_user32_GetMonitorInfoA(Cpu *c);
#endif
static void rr_missing_0198(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetMonitorInfoA (stub f0000318 caller 000000c6)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0198_GetMonitorInfoA(Cpu *c) { if ((uintptr_t)hle_user32_GetMonitorInfoA != (uintptr_t)rr_missing_0198) hle_user32_GetMonitorInfoA(c); else rr_abort("unimplemented import USER32.dll!GetMonitorInfoA at stub f0000318 caller 000000c6", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_MonitorFromWindow(Cpu *c) __attribute__((weak, alias("rr_missing_0199")));
#else
RrFn hle_user32_MonitorFromWindow(Cpu *c);
#endif
static void rr_missing_0199(Cpu *c) { rr_abort("unimplemented import USER32.dll!MonitorFromWindow (stub f000031c caller 000000c7)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0199_MonitorFromWindow(Cpu *c) { if ((uintptr_t)hle_user32_MonitorFromWindow != (uintptr_t)rr_missing_0199) hle_user32_MonitorFromWindow(c); else rr_abort("unimplemented import USER32.dll!MonitorFromWindow at stub f000031c caller 000000c7", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_CallNextHookEx(Cpu *c) __attribute__((weak, alias("rr_missing_0200")));
#else
RrFn hle_user32_CallNextHookEx(Cpu *c);
#endif
static void rr_missing_0200(Cpu *c) { rr_abort("unimplemented import USER32.dll!CallNextHookEx (stub f0000320 caller 000000c8)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0200_CallNextHookEx(Cpu *c) { if ((uintptr_t)hle_user32_CallNextHookEx != (uintptr_t)rr_missing_0200) hle_user32_CallNextHookEx(c); else rr_abort("unimplemented import USER32.dll!CallNextHookEx at stub f0000320 caller 000000c8", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_UnhookWindowsHookEx(Cpu *c) __attribute__((weak, alias("rr_missing_0201")));
#else
RrFn hle_user32_UnhookWindowsHookEx(Cpu *c);
#endif
static void rr_missing_0201(Cpu *c) { rr_abort("unimplemented import USER32.dll!UnhookWindowsHookEx (stub f0000324 caller 000000c9)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0201_UnhookWindowsHookEx(Cpu *c) { if ((uintptr_t)hle_user32_UnhookWindowsHookEx != (uintptr_t)rr_missing_0201) hle_user32_UnhookWindowsHookEx(c); else rr_abort("unimplemented import USER32.dll!UnhookWindowsHookEx at stub f0000324 caller 000000c9", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetWindowsHookExA(Cpu *c) __attribute__((weak, alias("rr_missing_0202")));
#else
RrFn hle_user32_SetWindowsHookExA(Cpu *c);
#endif
static void rr_missing_0202(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetWindowsHookExA (stub f0000328 caller 000000ca)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0202_SetWindowsHookExA(Cpu *c) { if ((uintptr_t)hle_user32_SetWindowsHookExA != (uintptr_t)rr_missing_0202) hle_user32_SetWindowsHookExA(c); else rr_abort("unimplemented import USER32.dll!SetWindowsHookExA at stub f0000328 caller 000000ca", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetWindowWord(Cpu *c) __attribute__((weak, alias("rr_missing_0203")));
#else
RrFn hle_user32_SetWindowWord(Cpu *c);
#endif
static void rr_missing_0203(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetWindowWord (stub f000032c caller 000000cb)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0203_SetWindowWord(Cpu *c) { if ((uintptr_t)hle_user32_SetWindowWord != (uintptr_t)rr_missing_0203) hle_user32_SetWindowWord(c); else rr_abort("unimplemented import USER32.dll!SetWindowWord at stub f000032c caller 000000cb", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetWindowWord(Cpu *c) __attribute__((weak, alias("rr_missing_0204")));
#else
RrFn hle_user32_GetWindowWord(Cpu *c);
#endif
static void rr_missing_0204(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetWindowWord (stub f0000330 caller 000000cc)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0204_GetWindowWord(Cpu *c) { if ((uintptr_t)hle_user32_GetWindowWord != (uintptr_t)rr_missing_0204) hle_user32_GetWindowWord(c); else rr_abort("unimplemented import USER32.dll!GetWindowWord at stub f0000330 caller 000000cc", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_OffsetRect(Cpu *c) __attribute__((weak, alias("rr_missing_0205")));
#else
RrFn hle_user32_OffsetRect(Cpu *c);
#endif
static void rr_missing_0205(Cpu *c) { rr_abort("unimplemented import USER32.dll!OffsetRect (stub f0000334 caller 000000cd)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0205_OffsetRect(Cpu *c) { if ((uintptr_t)hle_user32_OffsetRect != (uintptr_t)rr_missing_0205) hle_user32_OffsetRect(c); else rr_abort("unimplemented import USER32.dll!OffsetRect at stub f0000334 caller 000000cd", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetRect(Cpu *c) __attribute__((weak, alias("rr_missing_0206")));
#else
RrFn hle_user32_SetRect(Cpu *c);
#endif
static void rr_missing_0206(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetRect (stub f0000338 caller 000000ce)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0206_SetRect(Cpu *c) { if ((uintptr_t)hle_user32_SetRect != (uintptr_t)rr_missing_0206) hle_user32_SetRect(c); else rr_abort("unimplemented import USER32.dll!SetRect at stub f0000338 caller 000000ce", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_ScreenToClient(Cpu *c) __attribute__((weak, alias("rr_missing_0207")));
#else
RrFn hle_user32_ScreenToClient(Cpu *c);
#endif
static void rr_missing_0207(Cpu *c) { rr_abort("unimplemented import USER32.dll!ScreenToClient (stub f000033c caller 000000cf)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0207_ScreenToClient(Cpu *c) { if ((uintptr_t)hle_user32_ScreenToClient != (uintptr_t)rr_missing_0207) hle_user32_ScreenToClient(c); else rr_abort("unimplemented import USER32.dll!ScreenToClient at stub f000033c caller 000000cf", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetCursorPos(Cpu *c) __attribute__((weak, alias("rr_missing_0208")));
#else
RrFn hle_user32_GetCursorPos(Cpu *c);
#endif
static void rr_missing_0208(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetCursorPos (stub f0000340 caller 000000d0)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0208_GetCursorPos(Cpu *c) { if ((uintptr_t)hle_user32_GetCursorPos != (uintptr_t)rr_missing_0208) hle_user32_GetCursorPos(c); else rr_abort("unimplemented import USER32.dll!GetCursorPos at stub f0000340 caller 000000d0", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_AdjustWindowRect(Cpu *c) __attribute__((weak, alias("rr_missing_0209")));
#else
RrFn hle_user32_AdjustWindowRect(Cpu *c);
#endif
static void rr_missing_0209(Cpu *c) { rr_abort("unimplemented import USER32.dll!AdjustWindowRect (stub f0000344 caller 000000d1)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0209_AdjustWindowRect(Cpu *c) { if ((uintptr_t)hle_user32_AdjustWindowRect != (uintptr_t)rr_missing_0209) hle_user32_AdjustWindowRect(c); else rr_abort("unimplemented import USER32.dll!AdjustWindowRect at stub f0000344 caller 000000d1", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetWindowRect(Cpu *c) __attribute__((weak, alias("rr_missing_0210")));
#else
RrFn hle_user32_GetWindowRect(Cpu *c);
#endif
static void rr_missing_0210(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetWindowRect (stub f0000348 caller 000000d2)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0210_GetWindowRect(Cpu *c) { if ((uintptr_t)hle_user32_GetWindowRect != (uintptr_t)rr_missing_0210) hle_user32_GetWindowRect(c); else rr_abort("unimplemented import USER32.dll!GetWindowRect at stub f0000348 caller 000000d2", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetPropA(Cpu *c) __attribute__((weak, alias("rr_missing_0211")));
#else
RrFn hle_user32_GetPropA(Cpu *c);
#endif
static void rr_missing_0211(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetPropA (stub f000034c caller 000000d3)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0211_GetPropA(Cpu *c) { if ((uintptr_t)hle_user32_GetPropA != (uintptr_t)rr_missing_0211) hle_user32_GetPropA(c); else rr_abort("unimplemented import USER32.dll!GetPropA at stub f000034c caller 000000d3", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_SetPropA(Cpu *c) __attribute__((weak, alias("rr_missing_0212")));
#else
RrFn hle_user32_SetPropA(Cpu *c);
#endif
static void rr_missing_0212(Cpu *c) { rr_abort("unimplemented import USER32.dll!SetPropA (stub f0000350 caller 000000d4)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0212_SetPropA(Cpu *c) { if ((uintptr_t)hle_user32_SetPropA != (uintptr_t)rr_missing_0212) hle_user32_SetPropA(c); else rr_abort("unimplemented import USER32.dll!SetPropA at stub f0000350 caller 000000d4", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_ValidateRect(Cpu *c) __attribute__((weak, alias("rr_missing_0213")));
#else
RrFn hle_user32_ValidateRect(Cpu *c);
#endif
static void rr_missing_0213(Cpu *c) { rr_abort("unimplemented import USER32.dll!ValidateRect (stub f0000354 caller 000000d5)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0213_ValidateRect(Cpu *c) { if ((uintptr_t)hle_user32_ValidateRect != (uintptr_t)rr_missing_0213) hle_user32_ValidateRect(c); else rr_abort("unimplemented import USER32.dll!ValidateRect at stub f0000354 caller 000000d5", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetUpdateRgn(Cpu *c) __attribute__((weak, alias("rr_missing_0214")));
#else
RrFn hle_user32_GetUpdateRgn(Cpu *c);
#endif
static void rr_missing_0214(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetUpdateRgn (stub f0000358 caller 000000d6)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0214_GetUpdateRgn(Cpu *c) { if ((uintptr_t)hle_user32_GetUpdateRgn != (uintptr_t)rr_missing_0214) hle_user32_GetUpdateRgn(c); else rr_abort("unimplemented import USER32.dll!GetUpdateRgn at stub f0000358 caller 000000d6", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_ReleaseDC(Cpu *c) __attribute__((weak, alias("rr_missing_0215")));
#else
RrFn hle_user32_ReleaseDC(Cpu *c);
#endif
static void rr_missing_0215(Cpu *c) { rr_abort("unimplemented import USER32.dll!ReleaseDC (stub f000035c caller 000000d7)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0215_ReleaseDC(Cpu *c) { if ((uintptr_t)hle_user32_ReleaseDC != (uintptr_t)rr_missing_0215) hle_user32_ReleaseDC(c); else rr_abort("unimplemented import USER32.dll!ReleaseDC at stub f000035c caller 000000d7", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_user32_GetDC(Cpu *c) __attribute__((weak, alias("rr_missing_0216")));
#else
RrFn hle_user32_GetDC(Cpu *c);
#endif
static void rr_missing_0216(Cpu *c) { rr_abort("unimplemented import USER32.dll!GetDC (stub f0000360 caller 000000d8)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0216_GetDC(Cpu *c) { if ((uintptr_t)hle_user32_GetDC != (uintptr_t)rr_missing_0216) hle_user32_GetDC(c); else rr_abort("unimplemented import USER32.dll!GetDC at stub f0000360 caller 000000d8", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_RemoveFontResourceA(Cpu *c) __attribute__((weak, alias("rr_missing_0217")));
#else
RrFn hle_gdi32_RemoveFontResourceA(Cpu *c);
#endif
static void rr_missing_0217(Cpu *c) { rr_abort("unimplemented import GDI32.dll!RemoveFontResourceA (stub f0000364 caller 000000d9)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0217_RemoveFontResourceA(Cpu *c) { if ((uintptr_t)hle_gdi32_RemoveFontResourceA != (uintptr_t)rr_missing_0217) hle_gdi32_RemoveFontResourceA(c); else rr_abort("unimplemented import GDI32.dll!RemoveFontResourceA at stub f0000364 caller 000000d9", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_CreateFontA(Cpu *c) __attribute__((weak, alias("rr_missing_0218")));
#else
RrFn hle_gdi32_CreateFontA(Cpu *c);
#endif
static void rr_missing_0218(Cpu *c) { rr_abort("unimplemented import GDI32.dll!CreateFontA (stub f0000368 caller 000000da)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0218_CreateFontA(Cpu *c) { if ((uintptr_t)hle_gdi32_CreateFontA != (uintptr_t)rr_missing_0218) hle_gdi32_CreateFontA(c); else rr_abort("unimplemented import GDI32.dll!CreateFontA at stub f0000368 caller 000000da", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_CreateRectRgn(Cpu *c) __attribute__((weak, alias("rr_missing_0219")));
#else
RrFn hle_gdi32_CreateRectRgn(Cpu *c);
#endif
static void rr_missing_0219(Cpu *c) { rr_abort("unimplemented import GDI32.dll!CreateRectRgn (stub f000036c caller 000000db)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0219_CreateRectRgn(Cpu *c) { if ((uintptr_t)hle_gdi32_CreateRectRgn != (uintptr_t)rr_missing_0219) hle_gdi32_CreateRectRgn(c); else rr_abort("unimplemented import GDI32.dll!CreateRectRgn at stub f000036c caller 000000db", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_CreateRectRgnIndirect(Cpu *c) __attribute__((weak, alias("rr_missing_0220")));
#else
RrFn hle_gdi32_CreateRectRgnIndirect(Cpu *c);
#endif
static void rr_missing_0220(Cpu *c) { rr_abort("unimplemented import GDI32.dll!CreateRectRgnIndirect (stub f0000370 caller 000000dc)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0220_CreateRectRgnIndirect(Cpu *c) { if ((uintptr_t)hle_gdi32_CreateRectRgnIndirect != (uintptr_t)rr_missing_0220) hle_gdi32_CreateRectRgnIndirect(c); else rr_abort("unimplemented import GDI32.dll!CreateRectRgnIndirect at stub f0000370 caller 000000dc", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_SetStretchBltMode(Cpu *c) __attribute__((weak, alias("rr_missing_0221")));
#else
RrFn hle_gdi32_SetStretchBltMode(Cpu *c);
#endif
static void rr_missing_0221(Cpu *c) { rr_abort("unimplemented import GDI32.dll!SetStretchBltMode (stub f0000374 caller 000000dd)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0221_SetStretchBltMode(Cpu *c) { if ((uintptr_t)hle_gdi32_SetStretchBltMode != (uintptr_t)rr_missing_0221) hle_gdi32_SetStretchBltMode(c); else rr_abort("unimplemented import GDI32.dll!SetStretchBltMode at stub f0000374 caller 000000dd", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_StretchDIBits(Cpu *c) __attribute__((weak, alias("rr_missing_0222")));
#else
RrFn hle_gdi32_StretchDIBits(Cpu *c);
#endif
static void rr_missing_0222(Cpu *c) { rr_abort("unimplemented import GDI32.dll!StretchDIBits (stub f0000378 caller 000000de)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0222_StretchDIBits(Cpu *c) { if ((uintptr_t)hle_gdi32_StretchDIBits != (uintptr_t)rr_missing_0222) hle_gdi32_StretchDIBits(c); else rr_abort("unimplemented import GDI32.dll!StretchDIBits at stub f0000378 caller 000000de", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_CreateDIBSection(Cpu *c) __attribute__((weak, alias("rr_missing_0223")));
#else
RrFn hle_gdi32_CreateDIBSection(Cpu *c);
#endif
static void rr_missing_0223(Cpu *c) { rr_abort("unimplemented import GDI32.dll!CreateDIBSection (stub f000037c caller 000000df)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0223_CreateDIBSection(Cpu *c) { if ((uintptr_t)hle_gdi32_CreateDIBSection != (uintptr_t)rr_missing_0223) hle_gdi32_CreateDIBSection(c); else rr_abort("unimplemented import GDI32.dll!CreateDIBSection at stub f000037c caller 000000df", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_DeleteDC(Cpu *c) __attribute__((weak, alias("rr_missing_0224")));
#else
RrFn hle_gdi32_DeleteDC(Cpu *c);
#endif
static void rr_missing_0224(Cpu *c) { rr_abort("unimplemented import GDI32.dll!DeleteDC (stub f0000380 caller 000000e0)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0224_DeleteDC(Cpu *c) { if ((uintptr_t)hle_gdi32_DeleteDC != (uintptr_t)rr_missing_0224) hle_gdi32_DeleteDC(c); else rr_abort("unimplemented import GDI32.dll!DeleteDC at stub f0000380 caller 000000e0", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_CreateCompatibleDC(Cpu *c) __attribute__((weak, alias("rr_missing_0225")));
#else
RrFn hle_gdi32_CreateCompatibleDC(Cpu *c);
#endif
static void rr_missing_0225(Cpu *c) { rr_abort("unimplemented import GDI32.dll!CreateCompatibleDC (stub f0000384 caller 000000e1)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0225_CreateCompatibleDC(Cpu *c) { if ((uintptr_t)hle_gdi32_CreateCompatibleDC != (uintptr_t)rr_missing_0225) hle_gdi32_CreateCompatibleDC(c); else rr_abort("unimplemented import GDI32.dll!CreateCompatibleDC at stub f0000384 caller 000000e1", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_BitBlt(Cpu *c) __attribute__((weak, alias("rr_missing_0226")));
#else
RrFn hle_gdi32_BitBlt(Cpu *c);
#endif
static void rr_missing_0226(Cpu *c) { rr_abort("unimplemented import GDI32.dll!BitBlt (stub f0000388 caller 000000e2)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0226_BitBlt(Cpu *c) { if ((uintptr_t)hle_gdi32_BitBlt != (uintptr_t)rr_missing_0226) hle_gdi32_BitBlt(c); else rr_abort("unimplemented import GDI32.dll!BitBlt at stub f0000388 caller 000000e2", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_MoveToEx(Cpu *c) __attribute__((weak, alias("rr_missing_0227")));
#else
RrFn hle_gdi32_MoveToEx(Cpu *c);
#endif
static void rr_missing_0227(Cpu *c) { rr_abort("unimplemented import GDI32.dll!MoveToEx (stub f000038c caller 000000e3)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0227_MoveToEx(Cpu *c) { if ((uintptr_t)hle_gdi32_MoveToEx != (uintptr_t)rr_missing_0227) hle_gdi32_MoveToEx(c); else rr_abort("unimplemented import GDI32.dll!MoveToEx at stub f000038c caller 000000e3", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_SetBkColor(Cpu *c) __attribute__((weak, alias("rr_missing_0228")));
#else
RrFn hle_gdi32_SetBkColor(Cpu *c);
#endif
static void rr_missing_0228(Cpu *c) { rr_abort("unimplemented import GDI32.dll!SetBkColor (stub f0000390 caller 000000e4)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0228_SetBkColor(Cpu *c) { if ((uintptr_t)hle_gdi32_SetBkColor != (uintptr_t)rr_missing_0228) hle_gdi32_SetBkColor(c); else rr_abort("unimplemented import GDI32.dll!SetBkColor at stub f0000390 caller 000000e4", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_LineTo(Cpu *c) __attribute__((weak, alias("rr_missing_0229")));
#else
RrFn hle_gdi32_LineTo(Cpu *c);
#endif
static void rr_missing_0229(Cpu *c) { rr_abort("unimplemented import GDI32.dll!LineTo (stub f0000394 caller 000000e5)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0229_LineTo(Cpu *c) { if ((uintptr_t)hle_gdi32_LineTo != (uintptr_t)rr_missing_0229) hle_gdi32_LineTo(c); else rr_abort("unimplemented import GDI32.dll!LineTo at stub f0000394 caller 000000e5", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_CreatePen(Cpu *c) __attribute__((weak, alias("rr_missing_0230")));
#else
RrFn hle_gdi32_CreatePen(Cpu *c);
#endif
static void rr_missing_0230(Cpu *c) { rr_abort("unimplemented import GDI32.dll!CreatePen (stub f0000398 caller 000000e6)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0230_CreatePen(Cpu *c) { if ((uintptr_t)hle_gdi32_CreatePen != (uintptr_t)rr_missing_0230) hle_gdi32_CreatePen(c); else rr_abort("unimplemented import GDI32.dll!CreatePen at stub f0000398 caller 000000e6", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_GetStockObject(Cpu *c) __attribute__((weak, alias("rr_missing_0231")));
#else
RrFn hle_gdi32_GetStockObject(Cpu *c);
#endif
static void rr_missing_0231(Cpu *c) { rr_abort("unimplemented import GDI32.dll!GetStockObject (stub f000039c caller 000000e7)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0231_GetStockObject(Cpu *c) { if ((uintptr_t)hle_gdi32_GetStockObject != (uintptr_t)rr_missing_0231) hle_gdi32_GetStockObject(c); else rr_abort("unimplemented import GDI32.dll!GetStockObject at stub f000039c caller 000000e7", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_AddFontResourceA(Cpu *c) __attribute__((weak, alias("rr_missing_0232")));
#else
RrFn hle_gdi32_AddFontResourceA(Cpu *c);
#endif
static void rr_missing_0232(Cpu *c) { rr_abort("unimplemented import GDI32.dll!AddFontResourceA (stub f00003a0 caller 000000e8)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0232_AddFontResourceA(Cpu *c) { if ((uintptr_t)hle_gdi32_AddFontResourceA != (uintptr_t)rr_missing_0232) hle_gdi32_AddFontResourceA(c); else rr_abort("unimplemented import GDI32.dll!AddFontResourceA at stub f00003a0 caller 000000e8", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_TextOutA(Cpu *c) __attribute__((weak, alias("rr_missing_0233")));
#else
RrFn hle_gdi32_TextOutA(Cpu *c);
#endif
static void rr_missing_0233(Cpu *c) { rr_abort("unimplemented import GDI32.dll!TextOutA (stub f00003a4 caller 000000e9)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0233_TextOutA(Cpu *c) { if ((uintptr_t)hle_gdi32_TextOutA != (uintptr_t)rr_missing_0233) hle_gdi32_TextOutA(c); else rr_abort("unimplemented import GDI32.dll!TextOutA at stub f00003a4 caller 000000e9", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_GetTextMetricsA(Cpu *c) __attribute__((weak, alias("rr_missing_0234")));
#else
RrFn hle_gdi32_GetTextMetricsA(Cpu *c);
#endif
static void rr_missing_0234(Cpu *c) { rr_abort("unimplemented import GDI32.dll!GetTextMetricsA (stub f00003a8 caller 000000ea)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0234_GetTextMetricsA(Cpu *c) { if ((uintptr_t)hle_gdi32_GetTextMetricsA != (uintptr_t)rr_missing_0234) hle_gdi32_GetTextMetricsA(c); else rr_abort("unimplemented import GDI32.dll!GetTextMetricsA at stub f00003a8 caller 000000ea", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_SetTextColor(Cpu *c) __attribute__((weak, alias("rr_missing_0235")));
#else
RrFn hle_gdi32_SetTextColor(Cpu *c);
#endif
static void rr_missing_0235(Cpu *c) { rr_abort("unimplemented import GDI32.dll!SetTextColor (stub f00003ac caller 000000eb)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0235_SetTextColor(Cpu *c) { if ((uintptr_t)hle_gdi32_SetTextColor != (uintptr_t)rr_missing_0235) hle_gdi32_SetTextColor(c); else rr_abort("unimplemented import GDI32.dll!SetTextColor at stub f00003ac caller 000000eb", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_SetBkMode(Cpu *c) __attribute__((weak, alias("rr_missing_0236")));
#else
RrFn hle_gdi32_SetBkMode(Cpu *c);
#endif
static void rr_missing_0236(Cpu *c) { rr_abort("unimplemented import GDI32.dll!SetBkMode (stub f00003b0 caller 000000ec)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0236_SetBkMode(Cpu *c) { if ((uintptr_t)hle_gdi32_SetBkMode != (uintptr_t)rr_missing_0236) hle_gdi32_SetBkMode(c); else rr_abort("unimplemented import GDI32.dll!SetBkMode at stub f00003b0 caller 000000ec", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_SelectObject(Cpu *c) __attribute__((weak, alias("rr_missing_0237")));
#else
RrFn hle_gdi32_SelectObject(Cpu *c);
#endif
static void rr_missing_0237(Cpu *c) { rr_abort("unimplemented import GDI32.dll!SelectObject (stub f00003b4 caller 000000ed)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0237_SelectObject(Cpu *c) { if ((uintptr_t)hle_gdi32_SelectObject != (uintptr_t)rr_missing_0237) hle_gdi32_SelectObject(c); else rr_abort("unimplemented import GDI32.dll!SelectObject at stub f00003b4 caller 000000ed", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_GetTextExtentPoint32A(Cpu *c) __attribute__((weak, alias("rr_missing_0238")));
#else
RrFn hle_gdi32_GetTextExtentPoint32A(Cpu *c);
#endif
static void rr_missing_0238(Cpu *c) { rr_abort("unimplemented import GDI32.dll!GetTextExtentPoint32A (stub f00003b8 caller 000000ee)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0238_GetTextExtentPoint32A(Cpu *c) { if ((uintptr_t)hle_gdi32_GetTextExtentPoint32A != (uintptr_t)rr_missing_0238) hle_gdi32_GetTextExtentPoint32A(c); else rr_abort("unimplemented import GDI32.dll!GetTextExtentPoint32A at stub f00003b8 caller 000000ee", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_GetRegionData(Cpu *c) __attribute__((weak, alias("rr_missing_0239")));
#else
RrFn hle_gdi32_GetRegionData(Cpu *c);
#endif
static void rr_missing_0239(Cpu *c) { rr_abort("unimplemented import GDI32.dll!GetRegionData (stub f00003bc caller 000000ef)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0239_GetRegionData(Cpu *c) { if ((uintptr_t)hle_gdi32_GetRegionData != (uintptr_t)rr_missing_0239) hle_gdi32_GetRegionData(c); else rr_abort("unimplemented import GDI32.dll!GetRegionData at stub f00003bc caller 000000ef", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_gdi32_DeleteObject(Cpu *c) __attribute__((weak, alias("rr_missing_0240")));
#else
RrFn hle_gdi32_DeleteObject(Cpu *c);
#endif
static void rr_missing_0240(Cpu *c) { rr_abort("unimplemented import GDI32.dll!DeleteObject (stub f00003c0 caller 000000f0)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0240_DeleteObject(Cpu *c) { if ((uintptr_t)hle_gdi32_DeleteObject != (uintptr_t)rr_missing_0240) hle_gdi32_DeleteObject(c); else rr_abort("unimplemented import GDI32.dll!DeleteObject at stub f00003c0 caller 000000f0", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_comdlg32_GetOpenFileNameA(Cpu *c) __attribute__((weak, alias("rr_missing_0241")));
#else
RrFn hle_comdlg32_GetOpenFileNameA(Cpu *c);
#endif
static void rr_missing_0241(Cpu *c) { rr_abort("unimplemented import COMDLG32.dll!GetOpenFileNameA (stub f00003c4 caller 000000f1)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0241_GetOpenFileNameA(Cpu *c) { if ((uintptr_t)hle_comdlg32_GetOpenFileNameA != (uintptr_t)rr_missing_0241) hle_comdlg32_GetOpenFileNameA(c); else rr_abort("unimplemented import COMDLG32.dll!GetOpenFileNameA at stub f00003c4 caller 000000f1", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_comdlg32_GetSaveFileNameA(Cpu *c) __attribute__((weak, alias("rr_missing_0242")));
#else
RrFn hle_comdlg32_GetSaveFileNameA(Cpu *c);
#endif
static void rr_missing_0242(Cpu *c) { rr_abort("unimplemented import COMDLG32.dll!GetSaveFileNameA (stub f00003c8 caller 000000f2)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0242_GetSaveFileNameA(Cpu *c) { if ((uintptr_t)hle_comdlg32_GetSaveFileNameA != (uintptr_t)rr_missing_0242) hle_comdlg32_GetSaveFileNameA(c); else rr_abort("unimplemented import COMDLG32.dll!GetSaveFileNameA at stub f00003c8 caller 000000f2", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_advapi32_RegOpenKeyExA(Cpu *c) __attribute__((weak, alias("rr_missing_0243")));
#else
RrFn hle_advapi32_RegOpenKeyExA(Cpu *c);
#endif
static void rr_missing_0243(Cpu *c) { rr_abort("unimplemented import ADVAPI32.dll!RegOpenKeyExA (stub f00003cc caller 000000f3)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0243_RegOpenKeyExA(Cpu *c) { if ((uintptr_t)hle_advapi32_RegOpenKeyExA != (uintptr_t)rr_missing_0243) hle_advapi32_RegOpenKeyExA(c); else rr_abort("unimplemented import ADVAPI32.dll!RegOpenKeyExA at stub f00003cc caller 000000f3", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_advapi32_RegCloseKey(Cpu *c) __attribute__((weak, alias("rr_missing_0244")));
#else
RrFn hle_advapi32_RegCloseKey(Cpu *c);
#endif
static void rr_missing_0244(Cpu *c) { rr_abort("unimplemented import ADVAPI32.dll!RegCloseKey (stub f00003d0 caller 000000f4)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0244_RegCloseKey(Cpu *c) { if ((uintptr_t)hle_advapi32_RegCloseKey != (uintptr_t)rr_missing_0244) hle_advapi32_RegCloseKey(c); else rr_abort("unimplemented import ADVAPI32.dll!RegCloseKey at stub f00003d0 caller 000000f4", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_advapi32_RegEnumKeyExA(Cpu *c) __attribute__((weak, alias("rr_missing_0245")));
#else
RrFn hle_advapi32_RegEnumKeyExA(Cpu *c);
#endif
static void rr_missing_0245(Cpu *c) { rr_abort("unimplemented import ADVAPI32.dll!RegEnumKeyExA (stub f00003d4 caller 000000f5)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0245_RegEnumKeyExA(Cpu *c) { if ((uintptr_t)hle_advapi32_RegEnumKeyExA != (uintptr_t)rr_missing_0245) hle_advapi32_RegEnumKeyExA(c); else rr_abort("unimplemented import ADVAPI32.dll!RegEnumKeyExA at stub f00003d4 caller 000000f5", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_advapi32_RegFlushKey(Cpu *c) __attribute__((weak, alias("rr_missing_0246")));
#else
RrFn hle_advapi32_RegFlushKey(Cpu *c);
#endif
static void rr_missing_0246(Cpu *c) { rr_abort("unimplemented import ADVAPI32.dll!RegFlushKey (stub f00003d8 caller 000000f6)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0246_RegFlushKey(Cpu *c) { if ((uintptr_t)hle_advapi32_RegFlushKey != (uintptr_t)rr_missing_0246) hle_advapi32_RegFlushKey(c); else rr_abort("unimplemented import ADVAPI32.dll!RegFlushKey at stub f00003d8 caller 000000f6", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_advapi32_RegCreateKeyExA(Cpu *c) __attribute__((weak, alias("rr_missing_0247")));
#else
RrFn hle_advapi32_RegCreateKeyExA(Cpu *c);
#endif
static void rr_missing_0247(Cpu *c) { rr_abort("unimplemented import ADVAPI32.dll!RegCreateKeyExA (stub f00003dc caller 000000f7)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0247_RegCreateKeyExA(Cpu *c) { if ((uintptr_t)hle_advapi32_RegCreateKeyExA != (uintptr_t)rr_missing_0247) hle_advapi32_RegCreateKeyExA(c); else rr_abort("unimplemented import ADVAPI32.dll!RegCreateKeyExA at stub f00003dc caller 000000f7", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_advapi32_RegQueryValueExA(Cpu *c) __attribute__((weak, alias("rr_missing_0248")));
#else
RrFn hle_advapi32_RegQueryValueExA(Cpu *c);
#endif
static void rr_missing_0248(Cpu *c) { rr_abort("unimplemented import ADVAPI32.dll!RegQueryValueExA (stub f00003e0 caller 000000f8)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0248_RegQueryValueExA(Cpu *c) { if ((uintptr_t)hle_advapi32_RegQueryValueExA != (uintptr_t)rr_missing_0248) hle_advapi32_RegQueryValueExA(c); else rr_abort("unimplemented import ADVAPI32.dll!RegQueryValueExA at stub f00003e0 caller 000000f8", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_advapi32_RegSetValueExA(Cpu *c) __attribute__((weak, alias("rr_missing_0249")));
#else
RrFn hle_advapi32_RegSetValueExA(Cpu *c);
#endif
static void rr_missing_0249(Cpu *c) { rr_abort("unimplemented import ADVAPI32.dll!RegSetValueExA (stub f00003e4 caller 000000f9)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0249_RegSetValueExA(Cpu *c) { if ((uintptr_t)hle_advapi32_RegSetValueExA != (uintptr_t)rr_missing_0249) hle_advapi32_RegSetValueExA(c); else rr_abort("unimplemented import ADVAPI32.dll!RegSetValueExA at stub f00003e4 caller 000000f9", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_advapi32_RegEnumValueA(Cpu *c) __attribute__((weak, alias("rr_missing_0250")));
#else
RrFn hle_advapi32_RegEnumValueA(Cpu *c);
#endif
static void rr_missing_0250(Cpu *c) { rr_abort("unimplemented import ADVAPI32.dll!RegEnumValueA (stub f00003e8 caller 000000fa)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0250_RegEnumValueA(Cpu *c) { if ((uintptr_t)hle_advapi32_RegEnumValueA != (uintptr_t)rr_missing_0250) hle_advapi32_RegEnumValueA(c); else rr_abort("unimplemented import ADVAPI32.dll!RegEnumValueA at stub f00003e8 caller 000000fa", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_advapi32_RegDeleteKeyA(Cpu *c) __attribute__((weak, alias("rr_missing_0251")));
#else
RrFn hle_advapi32_RegDeleteKeyA(Cpu *c);
#endif
static void rr_missing_0251(Cpu *c) { rr_abort("unimplemented import ADVAPI32.dll!RegDeleteKeyA (stub f00003ec caller 000000fb)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0251_RegDeleteKeyA(Cpu *c) { if ((uintptr_t)hle_advapi32_RegDeleteKeyA != (uintptr_t)rr_missing_0251) hle_advapi32_RegDeleteKeyA(c); else rr_abort("unimplemented import ADVAPI32.dll!RegDeleteKeyA at stub f00003ec caller 000000fb", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_ole32_PropVariantClear(Cpu *c) __attribute__((weak, alias("rr_missing_0252")));
#else
RrFn hle_ole32_PropVariantClear(Cpu *c);
#endif
static void rr_missing_0252(Cpu *c) { rr_abort("unimplemented import ole32.dll!PropVariantClear (stub f00003f0 caller 000000fc)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0252_PropVariantClear(Cpu *c) { if ((uintptr_t)hle_ole32_PropVariantClear != (uintptr_t)rr_missing_0252) hle_ole32_PropVariantClear(c); else rr_abort("unimplemented import ole32.dll!PropVariantClear at stub f00003f0 caller 000000fc", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_ole32_CoInitializeEx(Cpu *c) __attribute__((weak, alias("rr_missing_0253")));
#else
RrFn hle_ole32_CoInitializeEx(Cpu *c);
#endif
static void rr_missing_0253(Cpu *c) { rr_abort("unimplemented import ole32.dll!CoInitializeEx (stub f00003f4 caller 000000fd)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0253_CoInitializeEx(Cpu *c) { if ((uintptr_t)hle_ole32_CoInitializeEx != (uintptr_t)rr_missing_0253) hle_ole32_CoInitializeEx(c); else rr_abort("unimplemented import ole32.dll!CoInitializeEx at stub f00003f4 caller 000000fd", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_ole32_CoUninitialize(Cpu *c) __attribute__((weak, alias("rr_missing_0254")));
#else
RrFn hle_ole32_CoUninitialize(Cpu *c);
#endif
static void rr_missing_0254(Cpu *c) { rr_abort("unimplemented import ole32.dll!CoUninitialize (stub f00003f8 caller 000000fe)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0254_CoUninitialize(Cpu *c) { if ((uintptr_t)hle_ole32_CoUninitialize != (uintptr_t)rr_missing_0254) hle_ole32_CoUninitialize(c); else rr_abort("unimplemented import ole32.dll!CoUninitialize at stub f00003f8 caller 000000fe", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_ddraw_DirectDrawCreate(Cpu *c) __attribute__((weak, alias("rr_missing_0255")));
#else
RrFn hle_ddraw_DirectDrawCreate(Cpu *c);
#endif
static void rr_missing_0255(Cpu *c) { rr_abort("unimplemented import DDRAW.dll!DirectDrawCreate (stub f00003fc caller 000000ff)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0255_DirectDrawCreate(Cpu *c) { if ((uintptr_t)hle_ddraw_DirectDrawCreate != (uintptr_t)rr_missing_0255) hle_ddraw_DirectDrawCreate(c); else rr_abort("unimplemented import DDRAW.dll!DirectDrawCreate at stub f00003fc caller 000000ff", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_dsound_DirectSoundCreate(Cpu *c) __attribute__((weak, alias("rr_missing_0256")));
#else
RrFn hle_dsound_DirectSoundCreate(Cpu *c);
#endif
static void rr_missing_0256(Cpu *c) { rr_abort("unimplemented import DSOUND.dll!DirectSoundCreate (stub f0000400 caller 00000100)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0256_DirectSoundCreate(Cpu *c) { if ((uintptr_t)hle_dsound_DirectSoundCreate != (uintptr_t)rr_missing_0256) hle_dsound_DirectSoundCreate(c); else rr_abort("unimplemented import DSOUND.dll!DirectSoundCreate at stub f0000400 caller 00000100", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_mmioClose(Cpu *c) __attribute__((weak, alias("rr_missing_0257")));
#else
RrFn hle_winmm_mmioClose(Cpu *c);
#endif
static void rr_missing_0257(Cpu *c) { rr_abort("unimplemented import WINMM.dll!mmioClose (stub f0000404 caller 00000101)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0257_mmioClose(Cpu *c) { if ((uintptr_t)hle_winmm_mmioClose != (uintptr_t)rr_missing_0257) hle_winmm_mmioClose(c); else rr_abort("unimplemented import WINMM.dll!mmioClose at stub f0000404 caller 00000101", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_mmioRead(Cpu *c) __attribute__((weak, alias("rr_missing_0258")));
#else
RrFn hle_winmm_mmioRead(Cpu *c);
#endif
static void rr_missing_0258(Cpu *c) { rr_abort("unimplemented import WINMM.dll!mmioRead (stub f0000408 caller 00000102)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0258_mmioRead(Cpu *c) { if ((uintptr_t)hle_winmm_mmioRead != (uintptr_t)rr_missing_0258) hle_winmm_mmioRead(c); else rr_abort("unimplemented import WINMM.dll!mmioRead at stub f0000408 caller 00000102", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_mmioSeek(Cpu *c) __attribute__((weak, alias("rr_missing_0259")));
#else
RrFn hle_winmm_mmioSeek(Cpu *c);
#endif
static void rr_missing_0259(Cpu *c) { rr_abort("unimplemented import WINMM.dll!mmioSeek (stub f000040c caller 00000103)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0259_mmioSeek(Cpu *c) { if ((uintptr_t)hle_winmm_mmioSeek != (uintptr_t)rr_missing_0259) hle_winmm_mmioSeek(c); else rr_abort("unimplemented import WINMM.dll!mmioSeek at stub f000040c caller 00000103", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_mmioGetInfo(Cpu *c) __attribute__((weak, alias("rr_missing_0260")));
#else
RrFn hle_winmm_mmioGetInfo(Cpu *c);
#endif
static void rr_missing_0260(Cpu *c) { rr_abort("unimplemented import WINMM.dll!mmioGetInfo (stub f0000410 caller 00000104)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0260_mmioGetInfo(Cpu *c) { if ((uintptr_t)hle_winmm_mmioGetInfo != (uintptr_t)rr_missing_0260) hle_winmm_mmioGetInfo(c); else rr_abort("unimplemented import WINMM.dll!mmioGetInfo at stub f0000410 caller 00000104", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_mmioSetInfo(Cpu *c) __attribute__((weak, alias("rr_missing_0261")));
#else
RrFn hle_winmm_mmioSetInfo(Cpu *c);
#endif
static void rr_missing_0261(Cpu *c) { rr_abort("unimplemented import WINMM.dll!mmioSetInfo (stub f0000414 caller 00000105)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0261_mmioSetInfo(Cpu *c) { if ((uintptr_t)hle_winmm_mmioSetInfo != (uintptr_t)rr_missing_0261) hle_winmm_mmioSetInfo(c); else rr_abort("unimplemented import WINMM.dll!mmioSetInfo at stub f0000414 caller 00000105", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_mmioAdvance(Cpu *c) __attribute__((weak, alias("rr_missing_0262")));
#else
RrFn hle_winmm_mmioAdvance(Cpu *c);
#endif
static void rr_missing_0262(Cpu *c) { rr_abort("unimplemented import WINMM.dll!mmioAdvance (stub f0000418 caller 00000106)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0262_mmioAdvance(Cpu *c) { if ((uintptr_t)hle_winmm_mmioAdvance != (uintptr_t)rr_missing_0262) hle_winmm_mmioAdvance(c); else rr_abort("unimplemented import WINMM.dll!mmioAdvance at stub f0000418 caller 00000106", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_mmioDescend(Cpu *c) __attribute__((weak, alias("rr_missing_0263")));
#else
RrFn hle_winmm_mmioDescend(Cpu *c);
#endif
static void rr_missing_0263(Cpu *c) { rr_abort("unimplemented import WINMM.dll!mmioDescend (stub f000041c caller 00000107)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0263_mmioDescend(Cpu *c) { if ((uintptr_t)hle_winmm_mmioDescend != (uintptr_t)rr_missing_0263) hle_winmm_mmioDescend(c); else rr_abort("unimplemented import WINMM.dll!mmioDescend at stub f000041c caller 00000107", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_mciSendCommandA(Cpu *c) __attribute__((weak, alias("rr_missing_0264")));
#else
RrFn hle_winmm_mciSendCommandA(Cpu *c);
#endif
static void rr_missing_0264(Cpu *c) { rr_abort("unimplemented import WINMM.dll!mciSendCommandA (stub f0000420 caller 00000108)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0264_mciSendCommandA(Cpu *c) { if ((uintptr_t)hle_winmm_mciSendCommandA != (uintptr_t)rr_missing_0264) hle_winmm_mciSendCommandA(c); else rr_abort("unimplemented import WINMM.dll!mciSendCommandA at stub f0000420 caller 00000108", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_timeSetEvent(Cpu *c) __attribute__((weak, alias("rr_missing_0265")));
#else
RrFn hle_winmm_timeSetEvent(Cpu *c);
#endif
static void rr_missing_0265(Cpu *c) { rr_abort("unimplemented import WINMM.dll!timeSetEvent (stub f0000424 caller 00000109)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0265_timeSetEvent(Cpu *c) { if ((uintptr_t)hle_winmm_timeSetEvent != (uintptr_t)rr_missing_0265) hle_winmm_timeSetEvent(c); else rr_abort("unimplemented import WINMM.dll!timeSetEvent at stub f0000424 caller 00000109", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_timeKillEvent(Cpu *c) __attribute__((weak, alias("rr_missing_0266")));
#else
RrFn hle_winmm_timeKillEvent(Cpu *c);
#endif
static void rr_missing_0266(Cpu *c) { rr_abort("unimplemented import WINMM.dll!timeKillEvent (stub f0000428 caller 0000010a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0266_timeKillEvent(Cpu *c) { if ((uintptr_t)hle_winmm_timeKillEvent != (uintptr_t)rr_missing_0266) hle_winmm_timeKillEvent(c); else rr_abort("unimplemented import WINMM.dll!timeKillEvent at stub f0000428 caller 0000010a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_mmioOpenA(Cpu *c) __attribute__((weak, alias("rr_missing_0267")));
#else
RrFn hle_winmm_mmioOpenA(Cpu *c);
#endif
static void rr_missing_0267(Cpu *c) { rr_abort("unimplemented import WINMM.dll!mmioOpenA (stub f000042c caller 0000010b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0267_mmioOpenA(Cpu *c) { if ((uintptr_t)hle_winmm_mmioOpenA != (uintptr_t)rr_missing_0267) hle_winmm_mmioOpenA(c); else rr_abort("unimplemented import WINMM.dll!mmioOpenA at stub f000042c caller 0000010b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_mmioAscend(Cpu *c) __attribute__((weak, alias("rr_missing_0268")));
#else
RrFn hle_winmm_mmioAscend(Cpu *c);
#endif
static void rr_missing_0268(Cpu *c) { rr_abort("unimplemented import WINMM.dll!mmioAscend (stub f0000430 caller 0000010c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0268_mmioAscend(Cpu *c) { if ((uintptr_t)hle_winmm_mmioAscend != (uintptr_t)rr_missing_0268) hle_winmm_mmioAscend(c); else rr_abort("unimplemented import WINMM.dll!mmioAscend at stub f0000430 caller 0000010c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_joyGetDevCapsA(Cpu *c) __attribute__((weak, alias("rr_missing_0269")));
#else
RrFn hle_winmm_joyGetDevCapsA(Cpu *c);
#endif
static void rr_missing_0269(Cpu *c) { rr_abort("unimplemented import WINMM.dll!joyGetDevCapsA (stub f0000434 caller 0000010d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0269_joyGetDevCapsA(Cpu *c) { if ((uintptr_t)hle_winmm_joyGetDevCapsA != (uintptr_t)rr_missing_0269) hle_winmm_joyGetDevCapsA(c); else rr_abort("unimplemented import WINMM.dll!joyGetDevCapsA at stub f0000434 caller 0000010d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_joyGetPosEx(Cpu *c) __attribute__((weak, alias("rr_missing_0270")));
#else
RrFn hle_winmm_joyGetPosEx(Cpu *c);
#endif
static void rr_missing_0270(Cpu *c) { rr_abort("unimplemented import WINMM.dll!joyGetPosEx (stub f0000438 caller 0000010e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0270_joyGetPosEx(Cpu *c) { if ((uintptr_t)hle_winmm_joyGetPosEx != (uintptr_t)rr_missing_0270) hle_winmm_joyGetPosEx(c); else rr_abort("unimplemented import WINMM.dll!joyGetPosEx at stub f0000438 caller 0000010e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_midiOutReset(Cpu *c) __attribute__((weak, alias("rr_missing_0271")));
#else
RrFn hle_winmm_midiOutReset(Cpu *c);
#endif
static void rr_missing_0271(Cpu *c) { rr_abort("unimplemented import WINMM.dll!midiOutReset (stub f000043c caller 0000010f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0271_midiOutReset(Cpu *c) { if ((uintptr_t)hle_winmm_midiOutReset != (uintptr_t)rr_missing_0271) hle_winmm_midiOutReset(c); else rr_abort("unimplemented import WINMM.dll!midiOutReset at stub f000043c caller 0000010f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_midiOutUnprepareHeader(Cpu *c) __attribute__((weak, alias("rr_missing_0272")));
#else
RrFn hle_winmm_midiOutUnprepareHeader(Cpu *c);
#endif
static void rr_missing_0272(Cpu *c) { rr_abort("unimplemented import WINMM.dll!midiOutUnprepareHeader (stub f0000440 caller 00000110)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0272_midiOutUnprepareHeader(Cpu *c) { if ((uintptr_t)hle_winmm_midiOutUnprepareHeader != (uintptr_t)rr_missing_0272) hle_winmm_midiOutUnprepareHeader(c); else rr_abort("unimplemented import WINMM.dll!midiOutUnprepareHeader at stub f0000440 caller 00000110", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_midiOutPrepareHeader(Cpu *c) __attribute__((weak, alias("rr_missing_0273")));
#else
RrFn hle_winmm_midiOutPrepareHeader(Cpu *c);
#endif
static void rr_missing_0273(Cpu *c) { rr_abort("unimplemented import WINMM.dll!midiOutPrepareHeader (stub f0000444 caller 00000111)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0273_midiOutPrepareHeader(Cpu *c) { if ((uintptr_t)hle_winmm_midiOutPrepareHeader != (uintptr_t)rr_missing_0273) hle_winmm_midiOutPrepareHeader(c); else rr_abort("unimplemented import WINMM.dll!midiOutPrepareHeader at stub f0000444 caller 00000111", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_midiOutSetVolume(Cpu *c) __attribute__((weak, alias("rr_missing_0274")));
#else
RrFn hle_winmm_midiOutSetVolume(Cpu *c);
#endif
static void rr_missing_0274(Cpu *c) { rr_abort("unimplemented import WINMM.dll!midiOutSetVolume (stub f0000448 caller 00000112)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0274_midiOutSetVolume(Cpu *c) { if ((uintptr_t)hle_winmm_midiOutSetVolume != (uintptr_t)rr_missing_0274) hle_winmm_midiOutSetVolume(c); else rr_abort("unimplemented import WINMM.dll!midiOutSetVolume at stub f0000448 caller 00000112", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_midiStreamRestart(Cpu *c) __attribute__((weak, alias("rr_missing_0275")));
#else
RrFn hle_winmm_midiStreamRestart(Cpu *c);
#endif
static void rr_missing_0275(Cpu *c) { rr_abort("unimplemented import WINMM.dll!midiStreamRestart (stub f000044c caller 00000113)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0275_midiStreamRestart(Cpu *c) { if ((uintptr_t)hle_winmm_midiStreamRestart != (uintptr_t)rr_missing_0275) hle_winmm_midiStreamRestart(c); else rr_abort("unimplemented import WINMM.dll!midiStreamRestart at stub f000044c caller 00000113", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_midiStreamPause(Cpu *c) __attribute__((weak, alias("rr_missing_0276")));
#else
RrFn hle_winmm_midiStreamPause(Cpu *c);
#endif
static void rr_missing_0276(Cpu *c) { rr_abort("unimplemented import WINMM.dll!midiStreamPause (stub f0000450 caller 00000114)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0276_midiStreamPause(Cpu *c) { if ((uintptr_t)hle_winmm_midiStreamPause != (uintptr_t)rr_missing_0276) hle_winmm_midiStreamPause(c); else rr_abort("unimplemented import WINMM.dll!midiStreamPause at stub f0000450 caller 00000114", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_midiStreamOut(Cpu *c) __attribute__((weak, alias("rr_missing_0277")));
#else
RrFn hle_winmm_midiStreamOut(Cpu *c);
#endif
static void rr_missing_0277(Cpu *c) { rr_abort("unimplemented import WINMM.dll!midiStreamOut (stub f0000454 caller 00000115)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0277_midiStreamOut(Cpu *c) { if ((uintptr_t)hle_winmm_midiStreamOut != (uintptr_t)rr_missing_0277) hle_winmm_midiStreamOut(c); else rr_abort("unimplemented import WINMM.dll!midiStreamOut at stub f0000454 caller 00000115", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_midiStreamProperty(Cpu *c) __attribute__((weak, alias("rr_missing_0278")));
#else
RrFn hle_winmm_midiStreamProperty(Cpu *c);
#endif
static void rr_missing_0278(Cpu *c) { rr_abort("unimplemented import WINMM.dll!midiStreamProperty (stub f0000458 caller 00000116)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0278_midiStreamProperty(Cpu *c) { if ((uintptr_t)hle_winmm_midiStreamProperty != (uintptr_t)rr_missing_0278) hle_winmm_midiStreamProperty(c); else rr_abort("unimplemented import WINMM.dll!midiStreamProperty at stub f0000458 caller 00000116", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_midiStreamClose(Cpu *c) __attribute__((weak, alias("rr_missing_0279")));
#else
RrFn hle_winmm_midiStreamClose(Cpu *c);
#endif
static void rr_missing_0279(Cpu *c) { rr_abort("unimplemented import WINMM.dll!midiStreamClose (stub f000045c caller 00000117)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0279_midiStreamClose(Cpu *c) { if ((uintptr_t)hle_winmm_midiStreamClose != (uintptr_t)rr_missing_0279) hle_winmm_midiStreamClose(c); else rr_abort("unimplemented import WINMM.dll!midiStreamClose at stub f000045c caller 00000117", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_midiStreamOpen(Cpu *c) __attribute__((weak, alias("rr_missing_0280")));
#else
RrFn hle_winmm_midiStreamOpen(Cpu *c);
#endif
static void rr_missing_0280(Cpu *c) { rr_abort("unimplemented import WINMM.dll!midiStreamOpen (stub f0000460 caller 00000118)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0280_midiStreamOpen(Cpu *c) { if ((uintptr_t)hle_winmm_midiStreamOpen != (uintptr_t)rr_missing_0280) hle_winmm_midiStreamOpen(c); else rr_abort("unimplemented import WINMM.dll!midiStreamOpen at stub f0000460 caller 00000118", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_joySetCapture(Cpu *c) __attribute__((weak, alias("rr_missing_0281")));
#else
RrFn hle_winmm_joySetCapture(Cpu *c);
#endif
static void rr_missing_0281(Cpu *c) { rr_abort("unimplemented import WINMM.dll!joySetCapture (stub f0000464 caller 00000119)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0281_joySetCapture(Cpu *c) { if ((uintptr_t)hle_winmm_joySetCapture != (uintptr_t)rr_missing_0281) hle_winmm_joySetCapture(c); else rr_abort("unimplemented import WINMM.dll!joySetCapture at stub f0000464 caller 00000119", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_winmm_joyReleaseCapture(Cpu *c) __attribute__((weak, alias("rr_missing_0282")));
#else
RrFn hle_winmm_joyReleaseCapture(Cpu *c);
#endif
static void rr_missing_0282(Cpu *c) { rr_abort("unimplemented import WINMM.dll!joyReleaseCapture (stub f0000468 caller 0000011a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0282_joyReleaseCapture(Cpu *c) { if ((uintptr_t)hle_winmm_joyReleaseCapture != (uintptr_t)rr_missing_0282) hle_winmm_joyReleaseCapture(c); else rr_abort("unimplemented import WINMM.dll!joyReleaseCapture at stub f0000468 caller 0000011a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_msacm32_acmMetrics(Cpu *c) __attribute__((weak, alias("rr_missing_0283")));
#else
RrFn hle_msacm32_acmMetrics(Cpu *c);
#endif
static void rr_missing_0283(Cpu *c) { rr_abort("unimplemented import MSACM32.dll!acmMetrics (stub f000046c caller 0000011b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0283_acmMetrics(Cpu *c) { if ((uintptr_t)hle_msacm32_acmMetrics != (uintptr_t)rr_missing_0283) hle_msacm32_acmMetrics(c); else rr_abort("unimplemented import MSACM32.dll!acmMetrics at stub f000046c caller 0000011b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineGetIconA(Cpu *c) __attribute__((weak, alias("rr_missing_0284")));
#else
RrFn hle_tapi32_lineGetIconA(Cpu *c);
#endif
static void rr_missing_0284(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineGetIconA (stub f0000470 caller 0000011c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0284_lineGetIconA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineGetIconA != (uintptr_t)rr_missing_0284) hle_tapi32_lineGetIconA(c); else rr_abort("unimplemented import TAPI32.dll!lineGetIconA at stub f0000470 caller 0000011c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineTranslateDialogA(Cpu *c) __attribute__((weak, alias("rr_missing_0285")));
#else
RrFn hle_tapi32_lineTranslateDialogA(Cpu *c);
#endif
static void rr_missing_0285(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineTranslateDialogA (stub f0000474 caller 0000011d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0285_lineTranslateDialogA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineTranslateDialogA != (uintptr_t)rr_missing_0285) hle_tapi32_lineTranslateDialogA(c); else rr_abort("unimplemented import TAPI32.dll!lineTranslateDialogA at stub f0000474 caller 0000011d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineTranslateAddressA(Cpu *c) __attribute__((weak, alias("rr_missing_0286")));
#else
RrFn hle_tapi32_lineTranslateAddressA(Cpu *c);
#endif
static void rr_missing_0286(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineTranslateAddressA (stub f0000478 caller 0000011e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0286_lineTranslateAddressA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineTranslateAddressA != (uintptr_t)rr_missing_0286) hle_tapi32_lineTranslateAddressA(c); else rr_abort("unimplemented import TAPI32.dll!lineTranslateAddressA at stub f0000478 caller 0000011e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineAnswer(Cpu *c) __attribute__((weak, alias("rr_missing_0287")));
#else
RrFn hle_tapi32_lineAnswer(Cpu *c);
#endif
static void rr_missing_0287(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineAnswer (stub f000047c caller 0000011f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0287_lineAnswer(Cpu *c) { if ((uintptr_t)hle_tapi32_lineAnswer != (uintptr_t)rr_missing_0287) hle_tapi32_lineAnswer(c); else rr_abort("unimplemented import TAPI32.dll!lineAnswer at stub f000047c caller 0000011f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineClose(Cpu *c) __attribute__((weak, alias("rr_missing_0288")));
#else
RrFn hle_tapi32_lineClose(Cpu *c);
#endif
static void rr_missing_0288(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineClose (stub f0000480 caller 00000120)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0288_lineClose(Cpu *c) { if ((uintptr_t)hle_tapi32_lineClose != (uintptr_t)rr_missing_0288) hle_tapi32_lineClose(c); else rr_abort("unimplemented import TAPI32.dll!lineClose at stub f0000480 caller 00000120", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineDeallocateCall(Cpu *c) __attribute__((weak, alias("rr_missing_0289")));
#else
RrFn hle_tapi32_lineDeallocateCall(Cpu *c);
#endif
static void rr_missing_0289(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineDeallocateCall (stub f0000484 caller 00000121)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0289_lineDeallocateCall(Cpu *c) { if ((uintptr_t)hle_tapi32_lineDeallocateCall != (uintptr_t)rr_missing_0289) hle_tapi32_lineDeallocateCall(c); else rr_abort("unimplemented import TAPI32.dll!lineDeallocateCall at stub f0000484 caller 00000121", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineDialA(Cpu *c) __attribute__((weak, alias("rr_missing_0290")));
#else
RrFn hle_tapi32_lineDialA(Cpu *c);
#endif
static void rr_missing_0290(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineDialA (stub f0000488 caller 00000122)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0290_lineDialA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineDialA != (uintptr_t)rr_missing_0290) hle_tapi32_lineDialA(c); else rr_abort("unimplemented import TAPI32.dll!lineDialA at stub f0000488 caller 00000122", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineDrop(Cpu *c) __attribute__((weak, alias("rr_missing_0291")));
#else
RrFn hle_tapi32_lineDrop(Cpu *c);
#endif
static void rr_missing_0291(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineDrop (stub f000048c caller 00000123)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0291_lineDrop(Cpu *c) { if ((uintptr_t)hle_tapi32_lineDrop != (uintptr_t)rr_missing_0291) hle_tapi32_lineDrop(c); else rr_abort("unimplemented import TAPI32.dll!lineDrop at stub f000048c caller 00000123", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineGetAddressCapsA(Cpu *c) __attribute__((weak, alias("rr_missing_0292")));
#else
RrFn hle_tapi32_lineGetAddressCapsA(Cpu *c);
#endif
static void rr_missing_0292(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineGetAddressCapsA (stub f0000490 caller 00000124)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0292_lineGetAddressCapsA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineGetAddressCapsA != (uintptr_t)rr_missing_0292) hle_tapi32_lineGetAddressCapsA(c); else rr_abort("unimplemented import TAPI32.dll!lineGetAddressCapsA at stub f0000490 caller 00000124", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineGetAddressStatusA(Cpu *c) __attribute__((weak, alias("rr_missing_0293")));
#else
RrFn hle_tapi32_lineGetAddressStatusA(Cpu *c);
#endif
static void rr_missing_0293(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineGetAddressStatusA (stub f0000494 caller 00000125)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0293_lineGetAddressStatusA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineGetAddressStatusA != (uintptr_t)rr_missing_0293) hle_tapi32_lineGetAddressStatusA(c); else rr_abort("unimplemented import TAPI32.dll!lineGetAddressStatusA at stub f0000494 caller 00000125", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineGetCallStatus(Cpu *c) __attribute__((weak, alias("rr_missing_0294")));
#else
RrFn hle_tapi32_lineGetCallStatus(Cpu *c);
#endif
static void rr_missing_0294(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineGetCallStatus (stub f0000498 caller 00000126)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0294_lineGetCallStatus(Cpu *c) { if ((uintptr_t)hle_tapi32_lineGetCallStatus != (uintptr_t)rr_missing_0294) hle_tapi32_lineGetCallStatus(c); else rr_abort("unimplemented import TAPI32.dll!lineGetCallStatus at stub f0000498 caller 00000126", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineGetCountryA(Cpu *c) __attribute__((weak, alias("rr_missing_0295")));
#else
RrFn hle_tapi32_lineGetCountryA(Cpu *c);
#endif
static void rr_missing_0295(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineGetCountryA (stub f000049c caller 00000127)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0295_lineGetCountryA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineGetCountryA != (uintptr_t)rr_missing_0295) hle_tapi32_lineGetCountryA(c); else rr_abort("unimplemented import TAPI32.dll!lineGetCountryA at stub f000049c caller 00000127", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineGetDevCapsA(Cpu *c) __attribute__((weak, alias("rr_missing_0296")));
#else
RrFn hle_tapi32_lineGetDevCapsA(Cpu *c);
#endif
static void rr_missing_0296(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineGetDevCapsA (stub f00004a0 caller 00000128)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0296_lineGetDevCapsA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineGetDevCapsA != (uintptr_t)rr_missing_0296) hle_tapi32_lineGetDevCapsA(c); else rr_abort("unimplemented import TAPI32.dll!lineGetDevCapsA at stub f00004a0 caller 00000128", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineSetStatusMessages(Cpu *c) __attribute__((weak, alias("rr_missing_0297")));
#else
RrFn hle_tapi32_lineSetStatusMessages(Cpu *c);
#endif
static void rr_missing_0297(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineSetStatusMessages (stub f00004a4 caller 00000129)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0297_lineSetStatusMessages(Cpu *c) { if ((uintptr_t)hle_tapi32_lineSetStatusMessages != (uintptr_t)rr_missing_0297) hle_tapi32_lineSetStatusMessages(c); else rr_abort("unimplemented import TAPI32.dll!lineSetStatusMessages at stub f00004a4 caller 00000129", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineGetIDA(Cpu *c) __attribute__((weak, alias("rr_missing_0298")));
#else
RrFn hle_tapi32_lineGetIDA(Cpu *c);
#endif
static void rr_missing_0298(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineGetIDA (stub f00004a8 caller 0000012a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0298_lineGetIDA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineGetIDA != (uintptr_t)rr_missing_0298) hle_tapi32_lineGetIDA(c); else rr_abort("unimplemented import TAPI32.dll!lineGetIDA at stub f00004a8 caller 0000012a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineGetTranslateCapsA(Cpu *c) __attribute__((weak, alias("rr_missing_0299")));
#else
RrFn hle_tapi32_lineGetTranslateCapsA(Cpu *c);
#endif
static void rr_missing_0299(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineGetTranslateCapsA (stub f00004ac caller 0000012b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0299_lineGetTranslateCapsA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineGetTranslateCapsA != (uintptr_t)rr_missing_0299) hle_tapi32_lineGetTranslateCapsA(c); else rr_abort("unimplemented import TAPI32.dll!lineGetTranslateCapsA at stub f00004ac caller 0000012b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineInitialize(Cpu *c) __attribute__((weak, alias("rr_missing_0300")));
#else
RrFn hle_tapi32_lineInitialize(Cpu *c);
#endif
static void rr_missing_0300(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineInitialize (stub f00004b0 caller 0000012c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0300_lineInitialize(Cpu *c) { if ((uintptr_t)hle_tapi32_lineInitialize != (uintptr_t)rr_missing_0300) hle_tapi32_lineInitialize(c); else rr_abort("unimplemented import TAPI32.dll!lineInitialize at stub f00004b0 caller 0000012c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineMakeCallA(Cpu *c) __attribute__((weak, alias("rr_missing_0301")));
#else
RrFn hle_tapi32_lineMakeCallA(Cpu *c);
#endif
static void rr_missing_0301(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineMakeCallA (stub f00004b4 caller 0000012d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0301_lineMakeCallA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineMakeCallA != (uintptr_t)rr_missing_0301) hle_tapi32_lineMakeCallA(c); else rr_abort("unimplemented import TAPI32.dll!lineMakeCallA at stub f00004b4 caller 0000012d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineNegotiateAPIVersion(Cpu *c) __attribute__((weak, alias("rr_missing_0302")));
#else
RrFn hle_tapi32_lineNegotiateAPIVersion(Cpu *c);
#endif
static void rr_missing_0302(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineNegotiateAPIVersion (stub f00004b8 caller 0000012e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0302_lineNegotiateAPIVersion(Cpu *c) { if ((uintptr_t)hle_tapi32_lineNegotiateAPIVersion != (uintptr_t)rr_missing_0302) hle_tapi32_lineNegotiateAPIVersion(c); else rr_abort("unimplemented import TAPI32.dll!lineNegotiateAPIVersion at stub f00004b8 caller 0000012e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineOpenA(Cpu *c) __attribute__((weak, alias("rr_missing_0303")));
#else
RrFn hle_tapi32_lineOpenA(Cpu *c);
#endif
static void rr_missing_0303(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineOpenA (stub f00004bc caller 0000012f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0303_lineOpenA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineOpenA != (uintptr_t)rr_missing_0303) hle_tapi32_lineOpenA(c); else rr_abort("unimplemented import TAPI32.dll!lineOpenA at stub f00004bc caller 0000012f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineSetCurrentLocation(Cpu *c) __attribute__((weak, alias("rr_missing_0304")));
#else
RrFn hle_tapi32_lineSetCurrentLocation(Cpu *c);
#endif
static void rr_missing_0304(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineSetCurrentLocation (stub f00004c0 caller 00000130)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0304_lineSetCurrentLocation(Cpu *c) { if ((uintptr_t)hle_tapi32_lineSetCurrentLocation != (uintptr_t)rr_missing_0304) hle_tapi32_lineSetCurrentLocation(c); else rr_abort("unimplemented import TAPI32.dll!lineSetCurrentLocation at stub f00004c0 caller 00000130", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineSetDevConfigA(Cpu *c) __attribute__((weak, alias("rr_missing_0305")));
#else
RrFn hle_tapi32_lineSetDevConfigA(Cpu *c);
#endif
static void rr_missing_0305(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineSetDevConfigA (stub f00004c4 caller 00000131)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0305_lineSetDevConfigA(Cpu *c) { if ((uintptr_t)hle_tapi32_lineSetDevConfigA != (uintptr_t)rr_missing_0305) hle_tapi32_lineSetDevConfigA(c); else rr_abort("unimplemented import TAPI32.dll!lineSetDevConfigA at stub f00004c4 caller 00000131", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_tapi32_lineShutdown(Cpu *c) __attribute__((weak, alias("rr_missing_0306")));
#else
RrFn hle_tapi32_lineShutdown(Cpu *c);
#endif
static void rr_missing_0306(Cpu *c) { rr_abort("unimplemented import TAPI32.dll!lineShutdown (stub f00004c8 caller 00000132)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0306_lineShutdown(Cpu *c) { if ((uintptr_t)hle_tapi32_lineShutdown != (uintptr_t)rr_missing_0306) hle_tapi32_lineShutdown(c); else rr_abort("unimplemented import TAPI32.dll!lineShutdown at stub f00004c8 caller 00000132", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_comctl32_ord17(Cpu *c) __attribute__((weak, alias("rr_missing_0307")));
#else
RrFn hle_comctl32_ord17(Cpu *c);
#endif
static void rr_missing_0307(Cpu *c) { rr_abort("unimplemented import COMCTL32.dll!ord17 (stub f00004cc caller 00000133)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0307_ord17(Cpu *c) { if ((uintptr_t)hle_comctl32_ord17 != (uintptr_t)rr_missing_0307) hle_comctl32_ord17(c); else rr_abort("unimplemented import COMCTL32.dll!ord17 at stub f00004cc caller 00000133", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_closesocket(Cpu *c) __attribute__((weak, alias("rr_missing_0308")));
#else
RrFn hle_wsock32_closesocket(Cpu *c);
#endif
static void rr_missing_0308(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!closesocket (stub f00004d0 caller 00000134)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0308_closesocket(Cpu *c) { if ((uintptr_t)hle_wsock32_closesocket != (uintptr_t)rr_missing_0308) hle_wsock32_closesocket(c); else rr_abort("unimplemented import WSOCK32.dll!closesocket at stub f00004d0 caller 00000134", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_sendto(Cpu *c) __attribute__((weak, alias("rr_missing_0309")));
#else
RrFn hle_wsock32_sendto(Cpu *c);
#endif
static void rr_missing_0309(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!sendto (stub f00004d4 caller 00000135)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0309_sendto(Cpu *c) { if ((uintptr_t)hle_wsock32_sendto != (uintptr_t)rr_missing_0309) hle_wsock32_sendto(c); else rr_abort("unimplemented import WSOCK32.dll!sendto at stub f00004d4 caller 00000135", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_connect(Cpu *c) __attribute__((weak, alias("rr_missing_0310")));
#else
RrFn hle_wsock32_connect(Cpu *c);
#endif
static void rr_missing_0310(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!connect (stub f00004d8 caller 00000136)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0310_connect(Cpu *c) { if ((uintptr_t)hle_wsock32_connect != (uintptr_t)rr_missing_0310) hle_wsock32_connect(c); else rr_abort("unimplemented import WSOCK32.dll!connect at stub f00004d8 caller 00000136", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_ioctlsocket(Cpu *c) __attribute__((weak, alias("rr_missing_0311")));
#else
RrFn hle_wsock32_ioctlsocket(Cpu *c);
#endif
static void rr_missing_0311(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!ioctlsocket (stub f00004dc caller 00000137)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0311_ioctlsocket(Cpu *c) { if ((uintptr_t)hle_wsock32_ioctlsocket != (uintptr_t)rr_missing_0311) hle_wsock32_ioctlsocket(c); else rr_abort("unimplemented import WSOCK32.dll!ioctlsocket at stub f00004dc caller 00000137", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_getsockname(Cpu *c) __attribute__((weak, alias("rr_missing_0312")));
#else
RrFn hle_wsock32_getsockname(Cpu *c);
#endif
static void rr_missing_0312(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!getsockname (stub f00004e0 caller 00000138)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0312_getsockname(Cpu *c) { if ((uintptr_t)hle_wsock32_getsockname != (uintptr_t)rr_missing_0312) hle_wsock32_getsockname(c); else rr_abort("unimplemented import WSOCK32.dll!getsockname at stub f00004e0 caller 00000138", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_htonl(Cpu *c) __attribute__((weak, alias("rr_missing_0313")));
#else
RrFn hle_wsock32_htonl(Cpu *c);
#endif
static void rr_missing_0313(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!htonl (stub f00004e4 caller 00000139)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0313_htonl(Cpu *c) { if ((uintptr_t)hle_wsock32_htonl != (uintptr_t)rr_missing_0313) hle_wsock32_htonl(c); else rr_abort("unimplemented import WSOCK32.dll!htonl at stub f00004e4 caller 00000139", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_WSAGetLastError(Cpu *c) __attribute__((weak, alias("rr_missing_0314")));
#else
RrFn hle_wsock32_WSAGetLastError(Cpu *c);
#endif
static void rr_missing_0314(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!WSAGetLastError (stub f00004e8 caller 0000013a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0314_WSAGetLastError(Cpu *c) { if ((uintptr_t)hle_wsock32_WSAGetLastError != (uintptr_t)rr_missing_0314) hle_wsock32_WSAGetLastError(c); else rr_abort("unimplemented import WSOCK32.dll!WSAGetLastError at stub f00004e8 caller 0000013a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_WSACleanup(Cpu *c) __attribute__((weak, alias("rr_missing_0315")));
#else
RrFn hle_wsock32_WSACleanup(Cpu *c);
#endif
static void rr_missing_0315(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!WSACleanup (stub f00004ec caller 0000013b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0315_WSACleanup(Cpu *c) { if ((uintptr_t)hle_wsock32_WSACleanup != (uintptr_t)rr_missing_0315) hle_wsock32_WSACleanup(c); else rr_abort("unimplemented import WSOCK32.dll!WSACleanup at stub f00004ec caller 0000013b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_WSAStartup(Cpu *c) __attribute__((weak, alias("rr_missing_0316")));
#else
RrFn hle_wsock32_WSAStartup(Cpu *c);
#endif
static void rr_missing_0316(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!WSAStartup (stub f00004f0 caller 0000013c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0316_WSAStartup(Cpu *c) { if ((uintptr_t)hle_wsock32_WSAStartup != (uintptr_t)rr_missing_0316) hle_wsock32_WSAStartup(c); else rr_abort("unimplemented import WSOCK32.dll!WSAStartup at stub f00004f0 caller 0000013c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_gethostname(Cpu *c) __attribute__((weak, alias("rr_missing_0317")));
#else
RrFn hle_wsock32_gethostname(Cpu *c);
#endif
static void rr_missing_0317(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!gethostname (stub f00004f4 caller 0000013d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0317_gethostname(Cpu *c) { if ((uintptr_t)hle_wsock32_gethostname != (uintptr_t)rr_missing_0317) hle_wsock32_gethostname(c); else rr_abort("unimplemented import WSOCK32.dll!gethostname at stub f00004f4 caller 0000013d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_gethostbyname(Cpu *c) __attribute__((weak, alias("rr_missing_0318")));
#else
RrFn hle_wsock32_gethostbyname(Cpu *c);
#endif
static void rr_missing_0318(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!gethostbyname (stub f00004f8 caller 0000013e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0318_gethostbyname(Cpu *c) { if ((uintptr_t)hle_wsock32_gethostbyname != (uintptr_t)rr_missing_0318) hle_wsock32_gethostbyname(c); else rr_abort("unimplemented import WSOCK32.dll!gethostbyname at stub f00004f8 caller 0000013e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_socket(Cpu *c) __attribute__((weak, alias("rr_missing_0319")));
#else
RrFn hle_wsock32_socket(Cpu *c);
#endif
static void rr_missing_0319(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!socket (stub f00004fc caller 0000013f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0319_socket(Cpu *c) { if ((uintptr_t)hle_wsock32_socket != (uintptr_t)rr_missing_0319) hle_wsock32_socket(c); else rr_abort("unimplemented import WSOCK32.dll!socket at stub f00004fc caller 0000013f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_setsockopt(Cpu *c) __attribute__((weak, alias("rr_missing_0320")));
#else
RrFn hle_wsock32_setsockopt(Cpu *c);
#endif
static void rr_missing_0320(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!setsockopt (stub f0000500 caller 00000140)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0320_setsockopt(Cpu *c) { if ((uintptr_t)hle_wsock32_setsockopt != (uintptr_t)rr_missing_0320) hle_wsock32_setsockopt(c); else rr_abort("unimplemented import WSOCK32.dll!setsockopt at stub f0000500 caller 00000140", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_htons(Cpu *c) __attribute__((weak, alias("rr_missing_0321")));
#else
RrFn hle_wsock32_htons(Cpu *c);
#endif
static void rr_missing_0321(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!htons (stub f0000504 caller 00000141)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0321_htons(Cpu *c) { if ((uintptr_t)hle_wsock32_htons != (uintptr_t)rr_missing_0321) hle_wsock32_htons(c); else rr_abort("unimplemented import WSOCK32.dll!htons at stub f0000504 caller 00000141", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_send(Cpu *c) __attribute__((weak, alias("rr_missing_0322")));
#else
RrFn hle_wsock32_send(Cpu *c);
#endif
static void rr_missing_0322(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!send (stub f0000508 caller 00000142)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0322_send(Cpu *c) { if ((uintptr_t)hle_wsock32_send != (uintptr_t)rr_missing_0322) hle_wsock32_send(c); else rr_abort("unimplemented import WSOCK32.dll!send at stub f0000508 caller 00000142", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_recvfrom(Cpu *c) __attribute__((weak, alias("rr_missing_0323")));
#else
RrFn hle_wsock32_recvfrom(Cpu *c);
#endif
static void rr_missing_0323(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!recvfrom (stub f000050c caller 00000143)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0323_recvfrom(Cpu *c) { if ((uintptr_t)hle_wsock32_recvfrom != (uintptr_t)rr_missing_0323) hle_wsock32_recvfrom(c); else rr_abort("unimplemented import WSOCK32.dll!recvfrom at stub f000050c caller 00000143", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_recv(Cpu *c) __attribute__((weak, alias("rr_missing_0324")));
#else
RrFn hle_wsock32_recv(Cpu *c);
#endif
static void rr_missing_0324(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!recv (stub f0000510 caller 00000144)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0324_recv(Cpu *c) { if ((uintptr_t)hle_wsock32_recv != (uintptr_t)rr_missing_0324) hle_wsock32_recv(c); else rr_abort("unimplemented import WSOCK32.dll!recv at stub f0000510 caller 00000144", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_ntohs(Cpu *c) __attribute__((weak, alias("rr_missing_0325")));
#else
RrFn hle_wsock32_ntohs(Cpu *c);
#endif
static void rr_missing_0325(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!ntohs (stub f0000514 caller 00000145)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0325_ntohs(Cpu *c) { if ((uintptr_t)hle_wsock32_ntohs != (uintptr_t)rr_missing_0325) hle_wsock32_ntohs(c); else rr_abort("unimplemented import WSOCK32.dll!ntohs at stub f0000514 caller 00000145", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_wsock32_bind(Cpu *c) __attribute__((weak, alias("rr_missing_0326")));
#else
RrFn hle_wsock32_bind(Cpu *c);
#endif
static void rr_missing_0326(Cpu *c) { rr_abort("unimplemented import WSOCK32.dll!bind (stub f0000518 caller 00000146)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0326_bind(Cpu *c) { if ((uintptr_t)hle_wsock32_bind != (uintptr_t)rr_missing_0326) hle_wsock32_bind(c); else rr_abort("unimplemented import WSOCK32.dll!bind at stub f0000518 caller 00000146", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_aweman32_ord2(Cpu *c) __attribute__((weak, alias("rr_missing_0327")));
#else
RrFn hle_aweman32_ord2(Cpu *c);
#endif
static void rr_missing_0327(Cpu *c) { rr_abort("unimplemented import AWEMAN32.dll!ord2 (stub f000051c caller 00000147)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0327_ord2(Cpu *c) { if ((uintptr_t)hle_aweman32_ord2 != (uintptr_t)rr_missing_0327) hle_aweman32_ord2(c); else rr_abort("unimplemented import AWEMAN32.dll!ord2 at stub f000051c caller 00000147", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_mf_MFGetService(Cpu *c) __attribute__((weak, alias("rr_missing_0328")));
#else
RrFn hle_mf_MFGetService(Cpu *c);
#endif
static void rr_missing_0328(Cpu *c) { rr_abort("unimplemented import MF.dll!MFGetService (stub f0000520 caller 00000148)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0328_MFGetService(Cpu *c) { if ((uintptr_t)hle_mf_MFGetService != (uintptr_t)rr_missing_0328) hle_mf_MFGetService(c); else rr_abort("unimplemented import MF.dll!MFGetService at stub f0000520 caller 00000148", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_mf_MFCreateTopologyNode(Cpu *c) __attribute__((weak, alias("rr_missing_0329")));
#else
RrFn hle_mf_MFCreateTopologyNode(Cpu *c);
#endif
static void rr_missing_0329(Cpu *c) { rr_abort("unimplemented import MF.dll!MFCreateTopologyNode (stub f0000524 caller 00000149)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0329_MFCreateTopologyNode(Cpu *c) { if ((uintptr_t)hle_mf_MFCreateTopologyNode != (uintptr_t)rr_missing_0329) hle_mf_MFCreateTopologyNode(c); else rr_abort("unimplemented import MF.dll!MFCreateTopologyNode at stub f0000524 caller 00000149", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_mf_MFCreateTopology(Cpu *c) __attribute__((weak, alias("rr_missing_0330")));
#else
RrFn hle_mf_MFCreateTopology(Cpu *c);
#endif
static void rr_missing_0330(Cpu *c) { rr_abort("unimplemented import MF.dll!MFCreateTopology (stub f0000528 caller 0000014a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0330_MFCreateTopology(Cpu *c) { if ((uintptr_t)hle_mf_MFCreateTopology != (uintptr_t)rr_missing_0330) hle_mf_MFCreateTopology(c); else rr_abort("unimplemented import MF.dll!MFCreateTopology at stub f0000528 caller 0000014a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_mf_MFCreateMediaSession(Cpu *c) __attribute__((weak, alias("rr_missing_0331")));
#else
RrFn hle_mf_MFCreateMediaSession(Cpu *c);
#endif
static void rr_missing_0331(Cpu *c) { rr_abort("unimplemented import MF.dll!MFCreateMediaSession (stub f000052c caller 0000014b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0331_MFCreateMediaSession(Cpu *c) { if ((uintptr_t)hle_mf_MFCreateMediaSession != (uintptr_t)rr_missing_0331) hle_mf_MFCreateMediaSession(c); else rr_abort("unimplemented import MF.dll!MFCreateMediaSession at stub f000052c caller 0000014b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_mf_MFCreateAudioRendererActivate(Cpu *c) __attribute__((weak, alias("rr_missing_0332")));
#else
RrFn hle_mf_MFCreateAudioRendererActivate(Cpu *c);
#endif
static void rr_missing_0332(Cpu *c) { rr_abort("unimplemented import MF.dll!MFCreateAudioRendererActivate (stub f0000530 caller 0000014c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0332_MFCreateAudioRendererActivate(Cpu *c) { if ((uintptr_t)hle_mf_MFCreateAudioRendererActivate != (uintptr_t)rr_missing_0332) hle_mf_MFCreateAudioRendererActivate(c); else rr_abort("unimplemented import MF.dll!MFCreateAudioRendererActivate at stub f0000530 caller 0000014c", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_mf_MFCreateVideoRendererActivate(Cpu *c) __attribute__((weak, alias("rr_missing_0333")));
#else
RrFn hle_mf_MFCreateVideoRendererActivate(Cpu *c);
#endif
static void rr_missing_0333(Cpu *c) { rr_abort("unimplemented import MF.dll!MFCreateVideoRendererActivate (stub f0000534 caller 0000014d)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0333_MFCreateVideoRendererActivate(Cpu *c) { if ((uintptr_t)hle_mf_MFCreateVideoRendererActivate != (uintptr_t)rr_missing_0333) hle_mf_MFCreateVideoRendererActivate(c); else rr_abort("unimplemented import MF.dll!MFCreateVideoRendererActivate at stub f0000534 caller 0000014d", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_mfplat_MFStartup(Cpu *c) __attribute__((weak, alias("rr_missing_0334")));
#else
RrFn hle_mfplat_MFStartup(Cpu *c);
#endif
static void rr_missing_0334(Cpu *c) { rr_abort("unimplemented import MFPlat.DLL!MFStartup (stub f0000538 caller 0000014e)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0334_MFStartup(Cpu *c) { if ((uintptr_t)hle_mfplat_MFStartup != (uintptr_t)rr_missing_0334) hle_mfplat_MFStartup(c); else rr_abort("unimplemented import MFPlat.DLL!MFStartup at stub f0000538 caller 0000014e", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_mfplat_MFShutdown(Cpu *c) __attribute__((weak, alias("rr_missing_0335")));
#else
RrFn hle_mfplat_MFShutdown(Cpu *c);
#endif
static void rr_missing_0335(Cpu *c) { rr_abort("unimplemented import MFPlat.DLL!MFShutdown (stub f000053c caller 0000014f)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0335_MFShutdown(Cpu *c) { if ((uintptr_t)hle_mfplat_MFShutdown != (uintptr_t)rr_missing_0335) hle_mfplat_MFShutdown(c); else rr_abort("unimplemented import MFPlat.DLL!MFShutdown at stub f000053c caller 0000014f", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_mfplat_MFCreateSourceResolver(Cpu *c) __attribute__((weak, alias("rr_missing_0336")));
#else
RrFn hle_mfplat_MFCreateSourceResolver(Cpu *c);
#endif
static void rr_missing_0336(Cpu *c) { rr_abort("unimplemented import MFPlat.DLL!MFCreateSourceResolver (stub f0000540 caller 00000150)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0336_MFCreateSourceResolver(Cpu *c) { if ((uintptr_t)hle_mfplat_MFCreateSourceResolver != (uintptr_t)rr_missing_0336) hle_mfplat_MFCreateSourceResolver(c); else rr_abort("unimplemented import MFPlat.DLL!MFCreateSourceResolver at stub f0000540 caller 00000150", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_xinput9_1_0_XInputSetState(Cpu *c) __attribute__((weak, alias("rr_missing_0337")));
#else
RrFn hle_xinput9_1_0_XInputSetState(Cpu *c);
#endif
static void rr_missing_0337(Cpu *c) { rr_abort("unimplemented import XINPUT9_1_0.dll!XInputSetState (stub f0000544 caller 00000151)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0337_XInputSetState(Cpu *c) { if ((uintptr_t)hle_xinput9_1_0_XInputSetState != (uintptr_t)rr_missing_0337) hle_xinput9_1_0_XInputSetState(c); else rr_abort("unimplemented import XINPUT9_1_0.dll!XInputSetState at stub f0000544 caller 00000151", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_xinput9_1_0_XInputGetState(Cpu *c) __attribute__((weak, alias("rr_missing_0338")));
#else
RrFn hle_xinput9_1_0_XInputGetState(Cpu *c);
#endif
static void rr_missing_0338(Cpu *c) { rr_abort("unimplemented import XINPUT9_1_0.dll!XInputGetState (stub f0000548 caller 00000152)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0338_XInputGetState(Cpu *c) { if ((uintptr_t)hle_xinput9_1_0_XInputGetState != (uintptr_t)rr_missing_0338) hle_xinput9_1_0_XInputGetState(c); else rr_abort("unimplemented import XINPUT9_1_0.dll!XInputGetState at stub f0000548 caller 00000152", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_hid_HidD_GetHidGuid(Cpu *c) __attribute__((weak, alias("rr_missing_0339")));
#else
RrFn hle_hid_HidD_GetHidGuid(Cpu *c);
#endif
static void rr_missing_0339(Cpu *c) { rr_abort("unimplemented import HID.DLL!HidD_GetHidGuid (stub f000054c caller 00000153)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0339_HidD_GetHidGuid(Cpu *c) { if ((uintptr_t)hle_hid_HidD_GetHidGuid != (uintptr_t)rr_missing_0339) hle_hid_HidD_GetHidGuid(c); else rr_abort("unimplemented import HID.DLL!HidD_GetHidGuid at stub f000054c caller 00000153", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_hid_HidP_GetCaps(Cpu *c) __attribute__((weak, alias("rr_missing_0340")));
#else
RrFn hle_hid_HidP_GetCaps(Cpu *c);
#endif
static void rr_missing_0340(Cpu *c) { rr_abort("unimplemented import HID.DLL!HidP_GetCaps (stub f0000550 caller 00000154)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0340_HidP_GetCaps(Cpu *c) { if ((uintptr_t)hle_hid_HidP_GetCaps != (uintptr_t)rr_missing_0340) hle_hid_HidP_GetCaps(c); else rr_abort("unimplemented import HID.DLL!HidP_GetCaps at stub f0000550 caller 00000154", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_hid_HidD_GetPreparsedData(Cpu *c) __attribute__((weak, alias("rr_missing_0341")));
#else
RrFn hle_hid_HidD_GetPreparsedData(Cpu *c);
#endif
static void rr_missing_0341(Cpu *c) { rr_abort("unimplemented import HID.DLL!HidD_GetPreparsedData (stub f0000554 caller 00000155)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0341_HidD_GetPreparsedData(Cpu *c) { if ((uintptr_t)hle_hid_HidD_GetPreparsedData != (uintptr_t)rr_missing_0341) hle_hid_HidD_GetPreparsedData(c); else rr_abort("unimplemented import HID.DLL!HidD_GetPreparsedData at stub f0000554 caller 00000155", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_hid_HidD_FreePreparsedData(Cpu *c) __attribute__((weak, alias("rr_missing_0342")));
#else
RrFn hle_hid_HidD_FreePreparsedData(Cpu *c);
#endif
static void rr_missing_0342(Cpu *c) { rr_abort("unimplemented import HID.DLL!HidD_FreePreparsedData (stub f0000558 caller 00000156)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0342_HidD_FreePreparsedData(Cpu *c) { if ((uintptr_t)hle_hid_HidD_FreePreparsedData != (uintptr_t)rr_missing_0342) hle_hid_HidD_FreePreparsedData(c); else rr_abort("unimplemented import HID.DLL!HidD_FreePreparsedData at stub f0000558 caller 00000156", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_hid_HidD_GetAttributes(Cpu *c) __attribute__((weak, alias("rr_missing_0343")));
#else
RrFn hle_hid_HidD_GetAttributes(Cpu *c);
#endif
static void rr_missing_0343(Cpu *c) { rr_abort("unimplemented import HID.DLL!HidD_GetAttributes (stub f000055c caller 00000157)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0343_HidD_GetAttributes(Cpu *c) { if ((uintptr_t)hle_hid_HidD_GetAttributes != (uintptr_t)rr_missing_0343) hle_hid_HidD_GetAttributes(c); else rr_abort("unimplemented import HID.DLL!HidD_GetAttributes at stub f000055c caller 00000157", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_setupapi_SetupDiGetDeviceInterfaceDetailA(Cpu *c) __attribute__((weak, alias("rr_missing_0344")));
#else
RrFn hle_setupapi_SetupDiGetDeviceInterfaceDetailA(Cpu *c);
#endif
static void rr_missing_0344(Cpu *c) { rr_abort("unimplemented import SETUPAPI.dll!SetupDiGetDeviceInterfaceDetailA (stub f0000560 caller 00000158)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0344_SetupDiGetDeviceInterfaceDetailA(Cpu *c) { if ((uintptr_t)hle_setupapi_SetupDiGetDeviceInterfaceDetailA != (uintptr_t)rr_missing_0344) hle_setupapi_SetupDiGetDeviceInterfaceDetailA(c); else rr_abort("unimplemented import SETUPAPI.dll!SetupDiGetDeviceInterfaceDetailA at stub f0000560 caller 00000158", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_setupapi_SetupDiEnumDeviceInterfaces(Cpu *c) __attribute__((weak, alias("rr_missing_0345")));
#else
RrFn hle_setupapi_SetupDiEnumDeviceInterfaces(Cpu *c);
#endif
static void rr_missing_0345(Cpu *c) { rr_abort("unimplemented import SETUPAPI.dll!SetupDiEnumDeviceInterfaces (stub f0000564 caller 00000159)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0345_SetupDiEnumDeviceInterfaces(Cpu *c) { if ((uintptr_t)hle_setupapi_SetupDiEnumDeviceInterfaces != (uintptr_t)rr_missing_0345) hle_setupapi_SetupDiEnumDeviceInterfaces(c); else rr_abort("unimplemented import SETUPAPI.dll!SetupDiEnumDeviceInterfaces at stub f0000564 caller 00000159", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_setupapi_SetupDiDestroyDeviceInfoList(Cpu *c) __attribute__((weak, alias("rr_missing_0346")));
#else
RrFn hle_setupapi_SetupDiDestroyDeviceInfoList(Cpu *c);
#endif
static void rr_missing_0346(Cpu *c) { rr_abort("unimplemented import SETUPAPI.dll!SetupDiDestroyDeviceInfoList (stub f0000568 caller 0000015a)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0346_SetupDiDestroyDeviceInfoList(Cpu *c) { if ((uintptr_t)hle_setupapi_SetupDiDestroyDeviceInfoList != (uintptr_t)rr_missing_0346) hle_setupapi_SetupDiDestroyDeviceInfoList(c); else rr_abort("unimplemented import SETUPAPI.dll!SetupDiDestroyDeviceInfoList at stub f0000568 caller 0000015a", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_setupapi_SetupDiGetClassDevsA(Cpu *c) __attribute__((weak, alias("rr_missing_0347")));
#else
RrFn hle_setupapi_SetupDiGetClassDevsA(Cpu *c);
#endif
static void rr_missing_0347(Cpu *c) { rr_abort("unimplemented import SETUPAPI.dll!SetupDiGetClassDevsA (stub f000056c caller 0000015b)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0347_SetupDiGetClassDevsA(Cpu *c) { if ((uintptr_t)hle_setupapi_SetupDiGetClassDevsA != (uintptr_t)rr_missing_0347) hle_setupapi_SetupDiGetClassDevsA(c); else rr_abort("unimplemented import SETUPAPI.dll!SetupDiGetClassDevsA at stub f000056c caller 0000015b", c ? (unsigned)c->eip : 0u); }
#if defined(__MINGW32__)
void hle_msimg32_AlphaBlend(Cpu *c) __attribute__((weak, alias("rr_missing_0348")));
#else
RrFn hle_msimg32_AlphaBlend(Cpu *c);
#endif
static void rr_missing_0348(Cpu *c) { rr_abort("unimplemented import MSIMG32.dll!AlphaBlend (stub f0000570 caller 0000015c)", c ? (unsigned)c->eip : 0u); }
void rr_imp_0348_AlphaBlend(Cpu *c) { if ((uintptr_t)hle_msimg32_AlphaBlend != (uintptr_t)rr_missing_0348) hle_msimg32_AlphaBlend(c); else rr_abort("unimplemented import MSIMG32.dll!AlphaBlend at stub f0000570 caller 0000015c", c ? (unsigned)c->eip : 0u); }
