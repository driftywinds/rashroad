"""Generate one WinAPI-arity entry per implementation in port/hle's owned inventory.
Reads checked IMPORTS.csv and functions listed in this recipe, never the original executable.
Stdlib C wrappers read args before a C routine, return EAX when the callee returns and advance
the guest ESP only once. Routine's implemented branch calls hle_ret; unimplemented exports are
left as weak linker stubs that log name and abort. Run from repo root
  python -B port/hle/gen/make_entries.py
"""
from pathlib import Path
import csv
root=Path(__file__).resolve().parents[2]
rows=list(csv.DictReader((root/'docs/hle/IMPORTS.csv').open(encoding='utf-8-sig')))
# Implemented C routine names; no unimplemented entry is generated here.
IMP=set('''GetLastError SetLastError GetACP GetOEMCP IsDebuggerPresent IsProcessorFeaturePresent
GetCurrentProcessId GetCurrentThreadId GetCurrentProcess GetCurrentThread GetTickCount
QueryPerformanceCounter QueryPerformanceFrequency GetSystemTimeAsFileTime Sleep GetProcessHeap
HeapAlloc HeapFree HeapReAlloc HeapSize LocalAlloc LocalFree LocalSize GlobalAlloc GlobalFree
GlobalLock GlobalUnlock GlobalHandle VirtualProtect CreateFileA CreateFileW ReadFile WriteFile
GetFileSize GetFileSizeEx SetFilePointerEx SetEndOfFile CloseHandle FlushFileBuffers GetFileType
GetFileAttributesExW GetFullPathNameA GetTempPathW FindFirstFileExW FindNextFileW FindClose
CreateFileMappingA MapViewOfFile UnmapViewOfFile GetModuleHandleA GetModuleHandleW
GetModuleHandleExW GetProcAddress LoadLibraryA LoadLibraryExW FreeLibrary FreeLibraryAndExitThread
GetStartupInfoW GetCommandLineA GetCommandLineW GetStdHandle SetStdHandle
GetEnvironmentStringsW FreeEnvironmentStringsW SetEnvironmentVariableW GetModuleFileNameW
OutputDebugStringW lstrcpyA GetConsoleMode GetConsoleOutputCP ReadConsoleW WriteConsoleW
SetConsoleCtrlHandler MultiByteToWideChar WideCharToMultiByte GetCPInfo IsValidCodePage
TlsAlloc TlsFree TlsGetValue TlsSetValue FlsAlloc FlsFree FlsGetValue FlsSetValue
InitializeCriticalSection InitializeCriticalSectionAndSpinCount InitializeCriticalSectionEx
EnterCriticalSection LeaveCriticalSection DeleteCriticalSection InitializeSListHead
InterlockedPushEntrySList InterlockedFlushSList EncodePointer DecodePointer IsThreadAFiber
CreateEventA SetEvent ResetEvent CreateSemaphoreA ReleaseSemaphore WaitForSingleObject
SleepEx SetThreadPriority SetPriorityClass CreateThread GetExitCodeThread ResumeThread
TerminateThread ExitThread ExitProcess TerminateProcess RaiseException RtlUnwind
SetUnhandledExceptionFilter UnhandledExceptionFilter GetLocaleInfoA GetLocaleInfoW
GetUserDefaultLCID EnumSystemLocalesW IsValidLocale LCMapStringW CompareStringW GetTimeFormatW
GetDateFormatW GetStringTypeW GetDriveTypeA DecodePointer GetCurrentThread GetCurrentProcess
'''.split())
# standard WinAPI parameter count, kept separate from typo-capable generator logic. Check at
# generation against known scenarios; an incorrect count is caught by unit ABI pop checks.
A={
'GetLastError':0,'SetLastError':1,'GetACP':0,'GetOEMCP':0,'IsDebuggerPresent':0,'IsProcessorFeaturePresent':1,
'GetCurrentProcessId':0,'GetCurrentThreadId':0,'GetCurrentProcess':0,'GetCurrentThread':0,'GetTickCount':0,
'QueryPerformanceCounter':1,'QueryPerformanceFrequency':1,'GetSystemTimeAsFileTime':1,'Sleep':1,'SleepEx':2,
'GetProcessHeap':0,'HeapAlloc':3,'HeapFree':3,'HeapReAlloc':4,'HeapSize':3,'LocalAlloc':2,'LocalFree':1,'LocalSize':1,
'GlobalAlloc':2,'GlobalFree':1,'GlobalLock':1,'GlobalUnlock':1,'GlobalHandle':1,'VirtualProtect':4,
'CreateFileA':7,'CreateFileW':7,'ReadFile':5,'WriteFile':5,'GetFileSize':2,'GetFileSizeEx':2,'SetFilePointerEx':4,
'SetEndOfFile':1,'CloseHandle':1,'FlushFileBuffers':1,'GetFileType':1,'GetFileAttributesExW':3,'GetFullPathNameA':5,
'GetTempPathW':2,'FindFirstFileExW':6,'FindNextFileW':2,'FindClose':1,'CreateFileMappingA':6,'MapViewOfFile':5,
'UnmapViewOfFile':1,'GetModuleHandleA':1,'GetModuleHandleW':1,'GetModuleHandleExW':3,'GetProcAddress':2,
'LoadLibraryA':1,'LoadLibraryExW':3,'FreeLibrary':1,'FreeLibraryAndExitThread':2,'GetStartupInfoW':1,
'GetCommandLineA':0,'GetCommandLineW':0,'GetStdHandle':1,'SetStdHandle':2,'GetEnvironmentStringsW':0,
'FreeEnvironmentStringsW':1,'SetEnvironmentVariableW':2,'GetModuleFileNameW':3,'OutputDebugStringW':1,'lstrcpyA':2,
'GetConsoleMode':2,'GetConsoleOutputCP':0,'ReadConsoleW':5,'WriteConsoleW':5,'SetConsoleCtrlHandler':2,
'MultiByteToWideChar':6,'WideCharToMultiByte':8,'GetCPInfo':2,'IsValidCodePage':1,'TlsAlloc':0,'TlsFree':1,
'TlsGetValue':1,'TlsSetValue':2,'FlsAlloc':1,'FlsFree':1,'FlsGetValue':1,'FlsSetValue':2,
'InitializeCriticalSection':1,'InitializeCriticalSectionAndSpinCount':2,'InitializeCriticalSectionEx':3,
'EnterCriticalSection':1,'LeaveCriticalSection':1,'DeleteCriticalSection':1,'InitializeSListHead':1,
'InterlockedPushEntrySList':2,'InterlockedFlushSList':1,'EncodePointer':1,'DecodePointer':1,'IsThreadAFiber':0,
'CreateEventA':4,'SetEvent':1,'ResetEvent':1,'CreateSemaphoreA':4,'ReleaseSemaphore':3,'WaitForSingleObject':2,
'SetThreadPriority':2,'SetPriorityClass':2,'CreateThread':6,'GetExitCodeThread':2,'ResumeThread':1,
'TerminateThread':2,'ExitThread':1,'ExitProcess':1,'TerminateProcess':2,'RaiseException':4,'RtlUnwind':4,
'SetUnhandledExceptionFilter':1,'UnhandledExceptionFilter':1,'GetLocaleInfoA':4,'GetLocaleInfoW':4,
'GetUserDefaultLCID':0,'EnumSystemLocalesW':2,'IsValidLocale':2,'LCMapStringW':6,'CompareStringW':6,
'GetTimeFormatW':6,'GetDateFormatW':6,'GetStringTypeW':4,'GetDriveTypeA':1,
}
extra=IMP-set(A); assert not extra, extra
fn=[]
for r in rows:
    dll=r['dll'].split('.')[0].lower();name=r['name_or_ordinal']; arg=r['argc']
    if dll!='kernel32' or name not in IMP:continue
    n=A[name]; assert int(arg)==n,(name,arg,n)
    stem='rr_m2_'+name; sym='hle_kernel32_'+name
    if n:
        args=f'uint32_t a[{n}]; '+ ' '.join(f'a[{i}]=rd32(sp+{4+4*i}u);' for i in range(n))
    else: args='const uint32_t *a=0; (void)a;'
    fn+=[f'uint32_t {stem}(Cpu*c,const uint32_t*a,unsigned n);',
         f'void {sym}(Cpu*c){{uint32_t sp=c->gpr[4]; {args} uint32_t v={stem}(c,a,{n}u); c->gpr[0]=v; c->gpr[4]=sp+{4+4*n}u;}}']
(root/'gen/kernel32_entries.inc').write_text('\n'.join(fn)+'\n',encoding='utf8',newline='\n')
print('implemented KERNEL32 entries',len(IMP),'of',sum(1 for r in rows if r['dll'].lower()=='kernel32.dll'))
