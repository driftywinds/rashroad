"""Evidence inventory for RoadRash95.exe. Reads exports; never runs the PE.
Usage (from repository root): python -B port/docs/hle/build_imports.py
Writes IMPORTS.csv beside this script. Win32 metadata is curated (signature, calling convention,
role), not obtained by running an API or inferred from a guessed Ghidra prototype. 
"""
from pathlib import Path
import csv, json
from collections import defaultdict

RUN = Path(__file__).resolve().parents[3]
SRC = RUN / 're/binary/RoadRash95.exe'
OUT = Path(__file__).with_name('IMPORTS.csv')

# Win32 x86 exported calling convention and unprototyped fallback count. Fixed prototypes override
# fallback in the initial SQL-free argument table below. Source for signatures: Microsoft's Win32 headers
# (WinUser.h, WinBase.h, Regapi.h, Mmsystem/MmeApi, Ddraw.h, dsound.h, mfapi, xinput.h, hidpi, tmschema), not inferred Ghidra declarations.
CC = defaultdict(lambda: ('WINAPI', 'unknown-documented'))
FIXED = {
 # kernel / CRT
 'RtlUnwind':4, 'RaiseException':4, 'InterlockedPushEntrySList':2, 'InterlockedFlushSList':1,
 'HeapAlloc':3,'HeapReAlloc':4,'HeapFree':3,'HeapSize':3,'GetFileSize':2,'GetFileSizeEx':2,'CreateFileMappingA':6,'MapViewOfFile':5,
 'VirtualProtect':4,'SetStdHandle':2,'OutputDebugStringW':1,'lstrcpyA':2,'GetEnvironmentStringsW':0,'FreeEnvironmentStringsW':1,
 'CreateMutexA':3,'ReleaseMutex':1,'WaitForMultipleObjects':4,'GetExitCodeProcess':2,'GetCurrentDirectoryW':2,'SetCurrentDirectoryW':1,
 'GetTimeZoneInformation':1,'FileTimeToSystemTime':2,'SystemTimeToFileTime':2,'GetVersion':0,'GetVersionExA':1,'GetSystemInfo':1,
 'GetModuleHandleExA':3,'LoadLibraryW':1,'LoadLibraryExA':3,'GetModuleFileNameA':3,'GetExitCodeThread':2,'SetThreadPriority':2,
 'GetThreadPriority':1,'DuplicateHandle':7,'GetCurrentProcessId':0,'GetCurrentThreadId':0,'GetTickCount64':0,'SleepEx':2,
 'InterlockedIncrement':1,'InterlockedDecrement':1,'InterlockedExchange':2,'InterlockedCompareExchange':3,
 'ResetEvent':1,'PulseEvent':1,'ReleaseSemaphore':3,'WaitForSingleObjectEx':3,'WaitForMultipleObjectsEx':5,'CreateEventW':4,'CreateMutexW':3,'CreateSemaphoreW':4,
 'GetNumaHighestNodeNumber':0,'GetLogicalProcessorInformation':2,'GetProductInfo':5,'VerifyVersionInfoW':3,'VerSetConditionMask':3,
 'GetNativeSystemInfo':1,'IsWow64Process':2,'GlobalMemoryStatusEx':1,'QueryUnbiasedInterruptTime':1,'QueryThreadCycleTime':2,'GetSystemTimes':3,
 'CompareStringEx':9,'GetLocaleInfoEx':5,'GetUserDefaultLocaleName':2,'LCIDToLocaleName':5,'ResolveLocaleName':3,
 'GetTimeFormatEx':6,'GetDateFormatEx':7,'GetNumberFormatEx':6,'GetCurrencyFormatEx':6,'EnumSystemLocalesEx':4,'IsValidLocaleName':1,
 'GetUserDefaultLCID':0,'GetLocaleInfoA':4,'GetTimeFormatA':6,'GetDateFormatA':6,'GetNumberFormatA':6,'GetCurrencyFormatA':6,
 'RaiseFailFastException':3,'GetProcessAffinityMask':3,'SetThreadAffinityMask':2,'SwitchToThread':0,'GetThreadTimes':5,'GetProcessTimes':5,
 'GetProcessPriorityBoost':2,'SetProcessPriorityBoost':2,'GetPriorityClass':1,'GetThreadPriorityBoost':2,'SetThreadPriorityBoost':2,
 '__check_pointer':1,'RtlCaptureContext':1,'RtlCaptureStackBackTrace':4,'RtlLookupFunctionEntry':3,'RtlVirtualUnwind':7,
 'GetCurrentProcessorNumber':0,'GetActiveProcessorCount':1,'GetActiveProcessorGroupCount':0,'GetMaximumProcessorCount':1,'SetThreadGroupAffinity':3,
 'GetFileInformationByHandle':2,'GetFinalPathNameByHandleW':4,'GetFileInformationByHandleEx':4,'SetFileInformationByHandle':4,
 'GetFileTime':4,'SetFileTime':4,'LocalFileTimeToFileTime':2,'FileTimeToLocalFileTime':2,'GetSystemTime':1,'GetLocalTime':1,'GetSystemTimeAsFileTime':1,
 'GetDiskFreeSpaceExA':4,'GetVolumeInformationA':8,'GetLogicalDriveStringsW':2,'GetLogicalDrives':0,'GetWindowsDirectoryW':2,'GetSystemDirectoryW':2,
 'GetComputerNameW':2,'GetComputerNameA':2,'GetUserNameA':2,'GetUserNameW':2,'GetLongPathNameW':3,'GetShortPathNameW':3,'SearchPathW':6,
 'GetPrivateProfileStringA':6,'GetPrivateProfileIntA':4,'WritePrivateProfileStringA':4,'DeleteFileA':1,'DeleteFileW':1,'MoveFileA':2,'MoveFileExW':4,
 'CreateDirectoryA':2,'CreateDirectoryW':2,'RemoveDirectoryA':1,'RemoveDirectoryW':1,'SetFileAttributesA':2,'GetFileAttributesA':1,'GetFileAttributesW':1,
 'FindFirstFileA':2,'FindFirstFileW':2,'FindFirstFileExA':6,'FindNextFileA':2,'FindFirstFileExW':6,'GetFileAttributesExA':3,'GetFullPathNameW':4,
 'CopyFileA':3,'MoveFileW':2,'CreateFileMappingW':6,'OpenFileMappingA':3,'MapViewOfFileEx':6,'FlushViewOfFile':2,'VirtualUnlock':2,'VirtualAlloc':4,'VirtualAllocEx':5,'VirtualFree':3,'VirtualFreeEx':4,'VirtualQuery':3,'VirtualQueryEx':4,
 'GlobalSize':1,'GlobalReAlloc':3,'GlobalFlags':1,'GlobalFix':1,'GlobalUnfix':1,'GlobalWire':1,'GlobalUnWire':1,'LocalReAlloc':3,'LocalLock':1,'LocalUnlock':1,'LocalHandle':1,
 'HeapCreate':3,'HeapDestroy':1,'HeapCompact':2,'HeapValidate':3,'HeapWalk':2,'HeapSetInformation':4,'GetProcessHeaps':2,
 'WriteProcessMemory':5,'ReadProcessMemory':5,'FlushInstructionCache':3,'GetThreadContext':2,'SetThreadContext':2,
 'CreateThreadpoolWork':3,'SubmitThreadpoolWork':1,'WaitForThreadpoolWorkCallbacks':2,'CloseThreadpoolWork':1,'InitializeConditionVariable':1,'SleepConditionVariableCS':3,'WaitConditionVariableWake':0,
 'GetOverlappedResultEx':5,'GetQueuedCompletionStatus':5,'CreateIoCompletionPort':4,'PostQueuedCompletionStatus':4,'CancelThreadpoolIo':1,
 'lstrlenA':1,'lstrlenW':1,'lstrcmpA':2,'lstrcmpiA':2,'lstrcatA':2,'lstrcpynA':3,'lstrcpyW':2,'lstrcpynW':3,'lstrcatW':2,'lstrcmpW':2,'lstrcmpiW':2,
 'RtlPcToFileHeader':2,'GetModuleHandleExW':3,'DisableThreadLibraryCalls':1,'GetProcAddress':2,'SetErrorMode':1,'SetThreadErrorMode':2,'FormatMessageA':7,'FormatMessageW':7,
 'GetCurrentActCtx':1,'ActivateActCtx':2,'DeactivateActCtx':2,'ReleaseActCtx':1,'CreateActCtxW':1,'AddVectoredExceptionHandler':2,'RemoveVectoredExceptionHandler':1,
 'InitializeSRWLock':1,'AcquireSRWLockExclusive':1,'ReleaseSRWLockExclusive':1,'AcquireSRWLockShared':1,'ReleaseSRWLockShared':1,'TryAcquireSRWLockExclusive':1,
 'GetProcessId':1,'GetThreadId':1,'OpenProcess':3,'OpenThread':3,'SuspendThread':1,'ResumeThread':1,'QueueUserAPC':3,'GetCommandLineW':0,'CommandLineToArgvW':2,
 'GlobalMemoryStatus':1,'GetSystemWow64DirectoryW':2,'GetModuleHandleW':1,'GetModuleHandleA':1,'GetModuleHandleExW':3,'GetModuleFileNameW':3,
 'CheckRemoteDebuggerPresent':2,'DebugBreak':0,'IsProcessorFeaturePresent':1,'GetProcessWorkingSetSize':3,'SetProcessWorkingSetSize':3,
 'CreateFiber':2,'ConvertThreadToFiber':1,'ConvertFiberToThread':0,'SwitchToFiber':1,'DeleteFiber':1,'GetFiberData':0,'GetCurrentFiber':0,'ConvertThreadToFiberEx':2,'CreateFiberEx':6,
 'SetTimer':4,'KillTimer':2,'MessageBeep':1,'GetMessageA':4,'PeekMessageA':5,'TranslateMessage':1,'DispatchMessageA':1,'PostQuitMessage':1,'PostMessageA':4,'PostThreadMessageA':4,'SendMessageA':4,'SendMessageTimeoutA':7,'SendNotifyMessageA':4,'ReplyMessage':1,
 'CreateWindowExA':12,'CreateWindowExW':12,'RegisterClassA':1,'RegisterClassExA':1,'RegisterClassW':1,'UnregisterClassA':2,'DefWindowProcA':4,'DefWindowProcW':4,'CallWindowProcA':5,'SetWindowLongA':3,'SetWindowLongW':3,'SetWindowLongPtrA':3,'SetWindowLongPtrW':3,'GetWindowLongA':2,'GetWindowLongW':2,'GetWindowLongPtrA':2,'GetWindowLongPtrW':2,
 'DestroyWindow':1,'ShowWindow':2,'UpdateWindow':1,'InvalidateRect':3,'ValidateRect':2,'GetUpdateRect':3,'BeginPaint':2,'EndPaint':2,'GetDC':1,'ReleaseDC':2,'GetWindowDC':1,'GetDCEx':3,
 'GetWindowRect':2,'GetClientRect':2,'ClientToScreen':2,'ScreenToClient':2,'MoveWindow':5,'SetWindowPos':7,'SetWindowTextA':2,'SetWindowTextW':2,'GetWindowTextA':3,'GetWindowTextW':3,'GetWindowTextLengthA':1,'GetWindowTextLengthW':1,
 'EnableWindow':2,'IsWindowEnabled':1,'IsWindowVisible':1,'IsWindow':1,'IsWindowUnicode':1,'SetForegroundWindow':1,'GetForegroundWindow':0,'GetActiveWindow':0,'SetActiveWindow':1,'SetFocus':1,'GetFocus':0,'GetParent':1,'SetParent':2,'GetWindow':2,'GetWindowThreadProcessId':2,'FindWindowA':2,'FindWindowW':2,'EnumWindows':2,
 'DialogBoxParamA':5,'DialogBoxParamW':5,'CreateDialogParamA':5,'CreateDialogParamW':5,'IsDialogMessageA':2,'IsDialogMessageW':2,'EndDialog':2,'GetDlgItem':2,'GetDlgItemTextA':4,'GetDlgItemTextW':4,'SetDlgItemTextA':3,'SetDlgItemTextW':3,'GetDlgItemInt':4,'SetDlgItemInt':4,'SendDlgItemMessageA':5,'SendDlgItemMessageW':5,'CheckDlgButton':3,'IsDlgButtonChecked':2,'CheckRadioButton':4,
 'MessageBoxA':4,'MessageBoxW':4,'SetCursor':1,'LoadCursorA':2,'LoadCursorW':2,'GetCursor':0,'ShowCursor':1,'ClipCursor':1,'GetCursorPos':1,'SetCursorPos':2,'GetKeyboardState':1,'SetKeyboardState':1,'GetAsyncKeyState':1,'GetKeyState':1,'MapVirtualKeyA':2,'MapVirtualKeyW':2,'GetKeyNameTextA':3,
 'GetSystemMetrics':1,'SystemParametersInfoA':4,'SystemParametersInfoW':4,'MonitorFromWindow':2,'MonitorFromPoint':3,'MonitorFromRect':2,'GetMonitorInfoA':2,'GetMonitorInfoW':2,'EnumDisplayMonitors':4,
 'SetWindowsHookExA':4,'SetWindowsHookExW':4,'UnhookWindowsHookEx':1,'CallNextHookEx':4,'GetPropA':2,'GetPropW':2,'SetPropA':3,'SetPropW':3,'RemovePropA':2,'RemovePropW':2,'OffsetRect':2,'SetRect':5,'InflateRect':3,'PtInRect':3,'IsRectEmpty':1,'AdjustWindowRect':3,'AdjustWindowRectEx':4,
 'LoadIconA':2,'LoadIconW':2,'LoadImageA':6,'LoadImageW':6,'LoadBitmapA':2,'LoadStringA':4,'LoadStringW':4,'LoadAcceleratorsA':2,'TranslateAcceleratorA':3,'RegisterWindowMessageA':1,'RegisterWindowMessageW':1,
 'GetKeyboardLayoutNameA':1,'GetKeyboardLayoutNameW':1,'GetKeyboardLayout':1,'GetKeyboardLayoutList':2,'GetKeyboardType':1,'MapVirtualKeyExA':3,'ToAscii':5,'ToUnicode':5,'GetQueueStatus':1,'GetInputState':0,'GetMessagePos':0,'GetMessageTime':0,'MsgWaitForMultipleObjects':5,'MsgWaitForMultipleObjectsEx':6,'WaitMessage':0,'AttachThreadInput':3,'AllowSetForegroundWindow':1,'FlashWindow':2,'FlashWindowEx':1,'GetLastInputInfo':1,'GetCaretPos':1,'SetCaretPos':2,'CreateCaret':4,'DestroyCaret':0,'ShowCaret':1,'HideCaret':0,'GetScrollInfo':3,'SetScrollInfo':4,'GetSysColor':1,'GetSysColorBrush':1,'FillRect':3,'FrameRect':3,'DrawTextA':5,'DrawTextExA':6,'DrawTextW':5,'DrawTextExW':6,'DrawEdge':4,'DrawFocusRect':2,'DrawCaption':4,'DrawIcon':4,'DrawIconEx':9,'ReleaseCapture':0,'SetCapture':1,'GetCapture':0,
 'wsprintfA':None,'wsprintfW':None,'wvsprintfA':None,'wvsprintfW':None,'CharLowerA':1,'CharUpperA':1,'CharLowerW':1,'CharUpperW':1,'CharNextA':1,'CharPrevA':2,'IsCharAlphaA':1,'IsCharAlphaNumericA':1,'OemToCharA':2,'CharToOemA':2,
 'CreateIconIndirect':1,'DestroyIcon':1,'DestroyCursor':1,'GetIconInfo':2,'CopyImage':5,'DrawStateA':10,
 'timeBeginPeriod':1,'timeEndPeriod':1,'timeGetTime':0,'timeGetDevCaps':2,'timeGetSystemTime':2,'timeGetTime':0,'timeSetEvent':5,'timeKillEvent':1,
 'waveOutOpen':6,'waveOutClose':1,'waveOutPrepareHeader':3,'waveOutUnprepareHeader':3,'waveOutWrite':3,'waveOutReset':1,'waveOutPause':1,'waveOutRestart':1,'waveOutBreakLoop':1,'waveOutGetNumDevs':0,'waveOutGetDevCapsA':3,'waveOutGetDevCapsW':3,'waveOutGetVolume':2,'waveOutSetVolume':2,'waveOutGetPosition':3,'waveOutGetPitch':2,'waveOutSetPitch':2,'waveOutGetPlaybackRate':2,'waveOutSetPlaybackRate':2,'waveInOpen':6,'waveInClose':1,'waveInPrepareHeader':3,'waveInUnprepareHeader':3,'waveInAddBuffer':3,'waveInStart':1,'waveInStop':1,'waveInReset':1,'waveInGetNumDevs':0,'waveInGetDevCapsA':3,
 'midiOutOpen':4,'midiOutClose':1,'midiOutPrepareHeader':3,'midiOutUnprepareHeader':3,'midiOutLongMsg':3,'midiOutShortMsg':2,'midiOutReset':1,'midiOutGetNumDevs':0,'midiOutGetDevCapsA':3,'midiOutGetDevCapsW':3,'midiOutGetVolume':2,'midiOutSetVolume':2,'midiOutGetErrorTextA':3,'midiInOpen':4,'midiInClose':1,'midiInStart':1,'midiInStop':1,'midiInReset':1,'midiInGetNumDevs':0,
 'midiStreamOpen':5,'midiStreamClose':1,'midiStreamProperty':3,'midiStreamPosition':3,'midiStreamOut':3,'midiStreamPause':1,'midiStreamRestart':1,'midiStreamStop':1,'midiStreamRestart':1,
 'joyGetNumDevs':0,'joyGetDevCapsA':3,'joyGetDevCapsW':3,'joyGetPos':2,'joyGetPosEx':2,'joyGetThreshold':2,'joySetThreshold':2,'joyConfigChanged':1,'joySetCapture':4,'joyReleaseCapture':1,
 'mmioOpenA':4,'mmioOpenW':4,'mmioClose':2,'mmioRead':3,'mmioWrite':3,'mmioSeek':3,'mmioFlush':2,'mmioGetInfo':3,'mmioSetInfo':3,'mmioAdvance':3,'mmioDescend':4,'mmioAscend':3,'mmioCreateChunk':3,'mmioRenameA':5,'mmioStringToFOURCCA':2,'mmioInstallIOProcA':2,
 'mciSendCommandA':4,'mciSendStringA':4,'mciGetErrorStringA':3,'mciGetDeviceIDA':1,'mciGetDeviceIDFromElementIDA':2,'mciSetYieldProc':3,'mciGetCreatorTask':1,'mciGetYieldProc':2,'mciDriverNotify':3,'mciDriverYield':1,'mciExecute':1,'mciFreeCommandResource':1,'mciLoadCommandResource':3,
 'PlaySoundA':3,'sndPlaySoundA':2,'SndPlaySoundA':2,'waveOutMessage':3,'midiOutMessage':2,'waveOutGetErrorTextA':3,'drvGetModuleHandle':1,'GetDriverModuleHandle':1,
 'DirectDrawCreate':3,'DirectDrawCreateEx':4,'DirectDrawCreateClipper':3,'DirectDrawEnumerateA':2,'DirectDrawEnumerateExA':3,'DllMain':0,'DllGetClassObject':3,'DllCanUnloadNow':0,
 'DirectSoundCreate':3,'DirectSoundCreate8':3,'DirectSoundEnumerateA':2,'DirectSoundFullDuplexCreate8':10,'DirectSoundCaptureCreate':3,'DirectSoundCaptureCreate8':3,'DirectSoundCaptureEnumerateA':2,'DllGetClassObject':3,'DllCanUnloadNow':0,
 'XInputGetState':2,'XInputSetState':2,'XInputGetCapabilities':3,'XInputEnable':1,'XInputGetBatteryInformation':3,'XInputGetKeystroke':3,'XInputGetDSoundAudioDeviceGuids':3,'XInputGetAudioDeviceIds':5,'XInputGetStateEx':2,'XInputGetApiVersion':0,
 'waveOutGetID':2,'waveInGetID':2,'midiOutGetID':2,'midiInGetID':2,'waveOutUnprepareHeader':3,'waveInUnprepareHeader':3,'midiInPrepareHeader':3,'midiInUnprepareHeader':3,'midiInAddBuffer':3,'midiInMessage':3,'waveInAddBuffer':3,'waveInMessage':3,'waveInGetPosition':3,
 'MFStartup':2,'MFShutdown':0,'MFCreateMediaSession':2,'MFCreateSourceResolver':1,'MFCreateTopology':1,'MFCreateTopologyNode':2,'MFCreateAudioRendererActivate':1,'MFCreateVideoRendererActivate':2,'MFGetService':4,'MFVersionToVersion':1,'MFVersionFromVersion':1,'MFGetPluginControl':1,'MFGetUnlockableVersion':0,
 'CoInitialize':1,'CoInitializeEx':2,'CoUninitialize':0,'CoInitializeSecurity':7,'CoCreateInstance':5,'CoCreateInstanceEx':6,'CoGetClassObject':5,'CoTaskMemAlloc':1,'CoTaskMemFree':1,'CoTaskMemRealloc':2,'PropVariantClear':1,'PropVariantInit':1,'PropVariantCopy':2,'PropVariantCompareEx':4,'StringFromGUID2':3,'CoCreateGuid':1,'CoCreateFreeThreadedMarshaler':2,'CoMarshalInterThreadInterfaceInStream':3,'CoGetInterfaceAndReleaseStream':3,'CoWaitForMultipleHandles':5,'CoSetProxyBlanket':10,
 'GetOpenFileNameA':1,'GetOpenFileNameW':1,'GetSaveFileNameA':1,'GetSaveFileNameW':1,'CommDlgExtendedError':0,'ChooseColorA':1,'ChooseFontA':1,'PrintDlgA':1,'SHBrowseForFolderA':1,'SHGetPathFromIDListA':2,
 'RegOpenKeyExA':5,'RegOpenKeyExW':5,'RegOpenKeyA':3,'RegOpenKeyW':3,'RegCreateKeyExA':9,'RegCreateKeyExW':9,'RegCreateKeyA':3,'RegCreateKeyW':3,'RegCloseKey':1,'RegQueryValueExA':6,'RegQueryValueExW':6,'RegGetValueA':7,'RegGetValueW':7,'RegSetValueExA':6,'RegSetValueExW':6,'RegDeleteKeyA':2,'RegDeleteKeyExA':4,'RegDeleteKeyW':2,'RegDeleteKeyExW':4,'RegDeleteValueA':2,'RegDeleteValueW':2,'RegEnumKeyExA':8,'RegEnumKeyExW':8,'RegEnumKeyA':4,'RegEnumKeyExA':8,'RegEnumValueA':8,'RegEnumValueW':8,'RegFlushKey':1,'RegOpenCurrentUser':2,'RegOverridePredefKey':2,'RegQueryInfoKeyA':12,'RegQueryInfoKeyW':12,'RegConnectRegistryA':3,'RegNotifyChangeKeyValue':5,
 'GetLastError':0,'SetLastError':1,'ExitProcess':1,'TerminateProcess':2,'ExitThread':1,'GetTickCount':0,'Sleep':1,'GetCurrentProcessId':0,'GetCurrentThreadId':0,'CloseHandle':1,'CreateFileA':7,'ReadFile':5,'WriteFile':5,'WaitForSingleObject':2,'QueryPerformanceCounter':1,'InitializeCriticalSection':1,'EnterCriticalSection':1,'LeaveCriticalSection':1,'DeleteCriticalSection':1,'InterlockedPushEntrySList':2,'InterlockedFlushSList':1,'EncodePointer':1,'DecodePointer':1,'FreeLibraryAndExitThread':2,'LoadLibraryA':1,'LoadLibraryExW':3,
 'mul':0,
 'InitializeSListHead':1,'InitializeSListHead':1,'GetStartupInfoW':1,'GetModuleHandleA':1,'GetModuleHandleW':1,
 'GetModuleFileNameW':3,'GetModuleHandleExW':3,'LoadLibraryA':1,'LoadLibraryExW':3,'FreeLibrary':1,'GetProcAddress':2,
 'GetCurrentProcess':0,'GetCurrentThread':0,'GetCurrentProcessId':0,'GetCurrentThreadId':0,'GetCommandLineA':0,'GetCommandLineW':0,
 'GetEnvironmentStringsW':0,'FreeEnvironmentStringsW':1,'SetEnvironmentVariableW':2,'GetACP':0,'GetOEMCP':0,
 'GetCPInfo':2,'IsValidCodePage':1,'IsValidLocale':2,'EnumSystemLocalesW':2,'GetLocaleInfoW':4,'GetLocaleInfoA':4,
 'LCMapStringW':6,'CompareStringW':6,'GetTimeFormatW':6,'GetDateFormatW':6,'GetUserDefaultLCID':0,'MultiByteToWideChar':6,
 'WideCharToMultiByte':8,'GetStringTypeW':4,'GetConsoleMode':2,'GetConsoleOutputCP':0,'ReadConsoleW':5,'WriteConsoleW':5,
 'SetStdHandle':2,'SetConsoleCtrlHandler':2,'GetFileType':1,'CreateFileA':7,'CreateFileW':7,'ReadFile':5,'WriteFile':5,
 'FlushFileBuffers':1,'SetFilePointerEx':4,'GetFileSize':2,'GetFileSizeEx':2,'SetEndOfFile':1,'CloseHandle':1,
 'GetFileAttributesExW':3,'FindFirstFileExW':6,'FindNextFileW':2,'FindClose':1,'CancelIo':1,'CancelIoEx':2,
 'GetOverlappedResult':4,'DeviceIoControl':8,'GetTempPathW':2,'GetFullPathNameA':5,'GetDriveTypeA':1,
 'CreateFileMappingA':6,'MapViewOfFile':5,'UnmapViewOfFile':1,'VirtualProtect':4,'IsDebuggerPresent':0,
 'GetProcessHeap':0,'HeapAlloc':3,'HeapReAlloc':4,'HeapFree':3,'HeapSize':3,'LocalAlloc':2,'LocalFree':1,'LocalSize':1,
 'GlobalAlloc':2,'GlobalFree':1,'GlobalLock':1,'GlobalUnlock':1,'GlobalHandle':1,'CreateThread':6,
 'ExitThread':1,'ExitProcess':1,'TerminateProcess':2,'TerminateThread':2,'GetExitCodeThread':2,
 'ResumeThread':1,'SetThreadPriority':2,'SetPriorityClass':2,'GetTickCount':0,'GetSystemTimeAsFileTime':1,
 'QueryPerformanceCounter':1,'QueryPerformanceFrequency':1,'Sleep':1,'GetLastError':0,'SetLastError':1,
 'IsProcessorFeaturePresent':1,'EncodePointer':1,'DecodePointer':1,'IsThreadAFiber':0,
 'EnterCriticalSection':1,'LeaveCriticalSection':1,'InitializeCriticalSection':1,'InitializeCriticalSectionAndSpinCount':2,
 'InitializeCriticalSectionEx':3,'DeleteCriticalSection':1,'TlsAlloc':0,'TlsFree':1,'TlsGetValue':1,'TlsSetValue':2,
 'FlsAlloc':1,'FlsFree':1,'FlsGetValue':1,'FlsSetValue':2,'CreateEventA':4,'SetEvent':1,'ResetEvent':1,
 'CreateSemaphoreA':4,'ReleaseSemaphore':3,'WaitForSingleObject':2,'CreateProcessA':10,
 'FreeLibraryAndExitThread':2,'SetUnhandledExceptionFilter':1,'UnhandledExceptionFilter':1,
 'GetCommState':2,'SetCommState':2,'GetCommTimeouts':2,'SetCommTimeouts':2,'SetCommMask':2,'SetupComm':3,'BuildCommDCBA':2,
 # user / GDI
 'RegisterClassA':1,'CreateWindowExA':12,'DestroyWindow':1,'DefWindowProcA':4,'GetMessageA':4,'PeekMessageA':5,
 'TranslateMessage':1,'DispatchMessageA':1,'PostQuitMessage':1,'PostMessageA':4,'PostThreadMessageA':4,'SendMessageA':4,
 'ShowWindow':2,'SetWindowPos':7,'SetForegroundWindow':1,'SetFocus':1,'GetFocus':0,'GetParent':1,'EnableWindow':2,
 'IsWindowEnabled':1,'SetWindowTextA':2,'GetSystemMetrics':1,'GetMonitorInfoA':2,'MonitorFromWindow':2,
 'SetTimer':4,'KillTimer':2,'MessageBeep':1,'SetCursor':1,'LoadCursorA':2,'ShowCursor':1,'GetCursorPos':1,
 'SetCursorPos':2,'GetAsyncKeyState':1,'GetKeyboardState':1,'GetKeyboardLayoutNameA':1,'SetWindowsHookExA':4,
 'UnhookWindowsHookEx':1,'CallNextHookEx':4,'GetWindowRect':2,'GetClientRect':2,'ClientToScreen':2,'ScreenToClient':2,
 'OffsetRect':2,'SetRect':5,'AdjustWindowRect':3,'GetWindowLongA':2,'SetWindowLongA':3,'GetWindowWord':2,
 'SetWindowWord':3,'GetClassLongA':2,'SetClassLongA':3,'GetPropA':2,'SetPropA':3,'RemovePropA':2,'GetDC':1,'ReleaseDC':2,
 'ValidateRect':2,'InvalidateRect':3,'GetUpdateRgn':2,'BeginPaint':2,'EndPaint':2,'DrawTextA':5,'DrawTextExA':6,
 'FillRect':3,'UpdateWindow':1,'MoveWindow':5,'GetDlgItem':2,'GetDlgItemTextA':4,'SetDlgItemTextA':3,
 'GetDlgItemInt':4,'SetDlgItemInt':4,'CheckDlgButton':3,'IsDlgButtonChecked':2,'CheckRadioButton':4,
 'SendDlgItemMessageA':5,'DialogBoxParamA':5,'EndDialog':2,'MessageBoxA':4,'RegisterWindowMessageA':1,
 'LoadIconA':2,'LoadStringA':4,'SystemParametersInfoA':4,'ClipCursor':1,'wsprintfA':None,
 'CreateCompatibleDC':1,'CreateDIBitmap':6,'CreateDIBSection':6,'DeleteDC':1,'DeleteObject':1,'GetStockObject':1,
 'GetTextMetricsA':2,'TextOutA':5,'SetTextColor':2,'SetBkMode':2,'SetBkColor':2,'SelectObject':2,'MoveToEx':4,
 'LineTo':3,'Rectangle':5,'CreatePen':3,'StretchDIBits':13,'BitBlt':9,'CreateRectRgn':4,'CreateRectRgnIndirect':1,
 'SetStretchBltMode':2,'CreateFontA':14,'AddFontResourceA':1,'RemoveFontResourceA':1,'GetTextExtentPoint32A':4,
 'GetRegionData':3,'GetDIBits':7,
 # direct/media/misc
 'DirectDrawCreate':3,'DirectSoundCreate':3,'DirectSoundCreate8':3,
 'MFStartup':2,'MFShutdown':0,'MFCreateMediaSession':2,'MFCreateSourceResolver':1,'MFCreateTopology':1,
 'MFCreateTopologyNode':2,'MFCreateAudioRendererActivate':1,'MFCreateVideoRendererActivate':2,'MFGetService':4,
 'XInputGetState':2,'XInputSetState':2,'HidD_GetHidGuid':1,'HidD_GetPreparsedData':2,'HidP_GetCaps':2,
 'HidD_FreePreparsedData':1,'HidD_GetAttributes':2,'SetupDiGetClassDevsA':4,'SetupDiEnumDeviceInterfaces':5,
 'SetupDiGetDeviceInterfaceDetailA':5,'SetupDiDestroyDeviceInfoList':1,'CoInitializeEx':2,'CoUninitialize':0,
 'PropVariantClear':1,'RegOpenKeyExA':5,'RegCreateKeyExA':9,'RegCloseKey':1,'RegQueryValueExA':6,'RegSetValueExA':6,
 'RegDeleteKeyA':2,'RegEnumKeyExA':8,'RegEnumValueA':8,'RegFlushKey':1,'GetOpenFileNameA':1,'GetSaveFileNameA':1,
 'AlphaBlend':11,'acmMetrics':3,'timeSetEvent':5,'timeKillEvent':1,'mmioOpenA':4,'mmioClose':2,'mmioRead':3,
 'mmioSeek':3,'mmioGetInfo':3,'mmioSetInfo':3,'mmioAdvance':3,'mmioDescend':4,'mmioAscend':3,'mciSendCommandA':4,
 'joyGetDevCapsA':3,'joyGetPosEx':2,'joySetCapture':4,'joyReleaseCapture':1,'midiOutReset':1,
 'midiOutPrepareHeader':3,'midiOutUnprepareHeader':3,'midiOutSetVolume':2,'midiStreamOpen':5,'midiStreamClose':1,
 'midiStreamOut':3,'midiStreamPause':1,'midiStreamRestart':1,'midiStreamProperty':3,
}
# Named metadata tables for fixed signatures currently fallback for standard APIs.
for name,n in {
 'GetStdHandle':1,'OutputDebugStringW':1,'lstrcpyA':2,'lineGetID':6,'lineGetTranslateCaps':3,'lineSetDevConfig':4,'lineTranslateAddress':5,'lineTranslateDialog':5,
 'mmioRead':3,'mmioSeek':3,'mmioGetInfo':3,'mmioSetInfo':3,'mmioAdvance':3,'mmioDescend':4,'mmioAscend':3,'mmioClose':2,
 'midiOutReset':1,'midiOutPrepareHeader':3,'midiOutUnprepareHeader':3,'midiOutSetVolume':2,'midiStreamRestart':1,'midiStreamPause':1,
 'midiStreamOpen':5,'midiStreamOut':3,'midiStreamProperty':3,'midiStreamClose':1,'mmioOpenA':4,
 'timeSetEvent':5,'timeKillEvent':1,'mciSendCommandA':4,'joyGetDevCapsA':3,'joyGetPosEx':2,'joySetCapture':4,'joyReleaseCapture':1,
 'joyGetNumDevs':0,'waveOutOpen':6,'waveOutPrepareHeader':3,'waveOutWrite':3,'waveOutReset':1,'waveOutClose':1,
 'waveOutUnprepareHeader':3,'waveOutGetPosition':3,'waveOutSetVolume':2,'waveOutGetDevCapsA':3,
 'lineInitialize':4,'lineInitializeExA':7,'lineShutdown':1,'lineOpenA':9,'lineClose':1,'lineDeallocateCall':1,
 'lineGetAddressCapsA':6,'lineGetDevCapsA':6,'lineGetID':6,'lineMakeCallA':5,'lineDialA':3,'lineDrop':3,'lineAnswer':3,
 'lineGetCallStatus':2,'lineGetAddressStatusA':3,'lineTranslateAddress':5,'lineSetDevConfig':4,'lineSetStatusMessages':3,
 'lineSetCurrentLocation':2,'lineNegotiateAPIVersion':4,'lineTranslateDialog':5,'lineGetCountryA':3,'lineGetTranslateCaps':3,
 'lineGetIconA':3,'lineGetMessage':3,
 'WSAStartup':2,'WSACleanup':0,'socket':3,'closesocket':1,'connect':3,'bind':3,'listen':2,'accept':3,'recv':4,'send':4,
 'recvfrom':6,'sendto':6,'shutdown':2,'setsockopt':5,'getsockopt':5,'ioctlsocket':3,'select':5,
 'gethostbyname':1,'gethostname':2,'inet_addr':1,'htons':1,'htonl':1,'ntohs':1,'ntohl':1,
 'WSAGetLastError':0,'WSASetLastError':1,'WSAGetOverlappedResult':5,
}.items(): FIXED[name]=n

REG_REASON = lambda api: ('cdecl' if api=='wsprintfA' else 'WINAPI')
def cc(api):
    return 'cdecl' if api == 'wsprintfA' else 'WINAPI (stdcall)'

BUCKET = {
 'DirectDrawCreate':'M3: DirectDraw host surfaces; result/failure per SDL',
 'DirectSoundCreate':'M3: DirectSound host mixer (buffers/streaming as supported)',
 'MFStartup':'M3: documented failure if decoder/media stack unavailable (caller 0x479a00 tested)',
}
# Scope, no claim that import present means game reaches it. Unimplemented adapters deliberately abort.

def group(dll, api):
    l=dll.lower()
    if l=='kernel32.dll':
        if api in {'GetLocaleInfoW','LCMapStringW','CompareStringW','GetTimeFormatW','GetDateFormatW','EnumSystemLocalesW','IsValidLocale','GetStringTypeW','GetUserDefaultLCID'}: return 'M2: Unicode/locale Win32 conversions'
        if api in {'MultiByteToWideChar','WideCharToMultiByte','GetLocaleInfoA'}: return 'M2: Unicode/locale Win32 conversions'
        if api in {'GetACP','GetOEMCP','GetCPInfo','IsValidCodePage','GetStringTypeW'}: return 'M2: CRT startup code page and character classification'
        if api in {'EnterCriticalSection','LeaveCriticalSection','InitializeCriticalSection','InitializeCriticalSectionAndSpinCount','InitializeCriticalSectionEx','DeleteCriticalSection','TlsAlloc','TlsFree','TlsGetValue','TlsSetValue','FlsAlloc','FlsFree','FlsGetValue','FlsSetValue','InitializeSListHead','InterlockedPushEntrySList','InterlockedFlushSList','IsThreadAFiber'}: return 'M2: TLS/FLS, critical sections, SLIST'
        if api in {'CreateThread','ExitThread','TerminateThread','ResumeThread','GetExitCodeThread','SetThreadPriority','GetCurrentThread','WaitForSingleObject','CreateEventA','SetEvent','ResetEvent','CreateSemaphoreA','ReleaseSemaphore','Sleep'}: return 'M2: guest threads, synchronization, time'
        if api in {'GetTickCount','GetSystemTimeAsFileTime','QueryPerformanceCounter','QueryPerformanceFrequency','GetCurrentProcess','GetCurrentProcessId','GetCurrentThreadId','GetLastError','SetLastError','EncodePointer','DecodePointer','IsDebuggerPresent','IsProcessorFeaturePresent','ExitProcess','TerminateProcess','SetPriorityClass'}: return 'M2: process/CRT runtime and diagnostics'
        if api in {'RtlUnwind','RaiseException','SetUnhandledExceptionFilter','UnhandledExceptionFilter'}: return 'M2: SEH contract; abort on active throw/unwind rather than bogus return'
        if api in {'CreateProcessA','GetCommState','SetCommState','GetCommTimeouts','SetCommTimeouts','SetCommMask','SetupComm','BuildCommDCBA','DeviceIoControl','CancelIo','CancelIoEx','GetOverlappedResult'}: return 'M2/game: unsupported with documented failure or logged abort when no sound emulation exists'
        if api in {'CreateFileA','CreateFileW','ReadFile','WriteFile','CloseHandle','GetFileSize','GetFileSizeEx','SetFilePointerEx','SetEndOfFile','FlushFileBuffers','CreateFileMappingA','MapViewOfFile','UnmapViewOfFile','GetFileAttributesExW','GetTempPathW','GetFullPathNameA','FindFirstFileExW','FindNextFileW','FindClose','GetFileType','GetDriveTypeA'}: return 'M2: files, handles, memory mapping, case-insensitive asset paths'
        if api.startswith(('Heap','Local','Global')) or api in {'GetProcessHeap','VirtualProtect'}: return 'M2: heap/global/local/guest allocations'
        return 'M2: CRT startup, module table, process I/O, environment, strings (adapters generated per API)'
    if l=='user32.dll': return 'M3: window/message/menu/dialog/input/rendering API over SDL3 and HLE surface'
    if l=='gdi32.dll': return 'M3: GDI fonts/drawing/bitmap surfaces (matched to host rendering)'
    if l=='winmm.dll':
        if api.startswith('midiStream'): return 'M3: MIDI streaming engine/player (MIDS semantics/evidence pending)'
        if api.startswith('mmio'): return 'M3: RIFF WAVE/MID/SBK chunk stream I/O'
        if api.startswith(('timeSet','timeKill')): return 'M3: multimedia timer callback via host queue'
        if api.startswith(('joy','waveOut')): return 'M3: legacy device enumeration/audio output'
        return 'M3/LATER: MCI; explicit failure if no verified MCI implementation'
    if l=='xinput9_1_0.dll': return 'M3: SDL3 gamepad mapping and XInput 9.1.0 state/rumble'
    if l=='dsound.dll': return 'M3: DirectSound buffer creation/streaming/locks/mixing'
    if l=='ddraw.dll': return 'M3: DirectDraw creation/palette/8/16-bit surface presentation'
    if l=='advapi32.dll': return 'M3: per-user local registry file, REG_SZ/REG_DWORD and keys used'
    if l=='ole32.dll': return 'M3: COM initialization / PROPVARIANT cleanup'
    if l=='msacm32.dll': return 'LATER: ACM metrics and codec/stream adapters; not implemented -> logged abort'
    if l=='msimg32.dll': return 'M3: alpha blending via software fallback; explicit failure if unsupported'
    if l=='comdlg32.dll': return 'LATER: common file dialogs; not implemented -> logged abort'
    if l in {'hid.dll','setupapi.dll'}: return 'LATER: SDL3 gamepad covers usable input; HID/SetupDi API not implemented -> logged abort'
    if l=='tapi32.dll': return 'UNAVAILABLE: documented LINEERR_* via adapters; netplay unsupported'
    if l=='wsock32.dll': return 'UNAVAILABLE: documented SOCKET_ERROR/WSANOTINITIALISED via adapters; no networking'
    if l in {'mf.dll','mfplat.dll'}: return 'LATER: media/video replacement plan; M3 MFStartup clean documented failure as evidence warrants'
    if l in {'comctl32.dll','aweman32.dll'} or api.startswith('#'): return 'UNAVAILABLE: ordinal/private DLL; fail explicitly unless resolved evidence'
    return 'LATER: no implementation yet; logged abort'

def role(f):
    if f is None: return 'unresolved caller'
    ns=f.get('namespace',''); proto=f.get('prototype','').lower()
    if ns in {'DDRAW.DLL','DSOUND.DLL','MF.DLL','MFPlat.DLL','WINMM.DLL','TAPI32.DLL','XINPUT9_1_0.dll','KERNEL32.DLL'} and '::' in proto: return 'import jump thunk'
    if proto.startswith('undefined ') and proto.endswith('()'):
        name=proto[10:-2]
        if 'thunk_' in name: return 'CRT/libc thunk or indirect forwarder; static call-chain evidence'
        return 'game/CRT body (untyped export; scope UNKNOWN)'
    return 'recompiled helper/body; static call-chain evidence'

def find_dynamic():
    # Scan decoded text/literal forms without executing PE or treating a literal as an API lookup.
    needles=('loadlibrary','getprocaddress','directinput','dsound','ddraw')
    hits=[]
    for fn in ('imports.json','imports_xrefs.csv','strings.csv'):
        text=(SRC/fn).read_text(encoding='utf-8-sig',errors='replace')
        for line in text.splitlines():
            if any(s in line.lower() for s in needles): hits.append((fn,line[:500]))
    return hits

def main():
    with (SRC/'imports.json').open(encoding='utf-8-sig') as fh:
        imports=json.load(fh)
    xrefs=list(csv.DictReader((SRC/'imports_xrefs.csv').open(encoding='utf-8-sig')))
    funcs={int(x['address'],16):x for x in csv.DictReader((SRC/'functions.csv').open(encoding='utf-8-sig'))}
    by=defaultdict(list)
    for x in xrefs: by[(x['dll'].lower(),x['api'])].append(x)
    thunks={int(x['target'],16):x for x in xrefs if x['api_kind']=='iat_jmp'}
    fields=['dll','name_or_ordinal','iat_va','argc','calling_convention','callsite_evidence','status_group','planned_implementation']
    with OUT.open('w',encoding='utf-8',newline='') as fh:
        w=csv.DictWriter(fh,fieldnames=fields); w.writeheader()
        for imp in sorted(imports,key=lambda x:(x['dll'].lower(),x['api'])):
            dll,api=imp['dll'],imp['api']; rr=by[dll.lower(),api]
            records=[]
            for x in rr:
                if x['api_kind']=='direct_iat':
                    records.append(f"{x['site']} {role(funcs.get(int(x['caller'],16)))}")
                elif x['api_kind']=='iat_jmp':
                    t=int(x['target'],16)
                    cal=[y for y in xrefs if y['api_kind']=='direct_iat' and y['caller']==x['target']]
                    sites=','.join(y['site'] for y in cal) or 'IAT-only'
                    records.append(f"{x['site']} jumps to {x['target']} (IAT trampoline); imported call sites {sites}")
                else: records.append(f"{x['site']} {x['api_kind']}")
            # All direct_iat rows include one for thunk itself; label raw evidence precisely.
            n=FIXED.get(api)
            if api.startswith('#'): argc='?' ; ccstr='WINAPI fallback; ordinal/unknown signature'
            elif api=='wsprintfA': argc='variadic'; ccstr='cdecl'
            elif n is None and (dll.lower()=='tapi32.dll' or dll.lower()=='wsock32.dll'):
                # These APIs have uniform fixed Win32 prototypes except WSA...S
                argc='?' ; ccstr='WINAPI fallback; signature table pending'
            elif n is None: argc='?' ; ccstr='WINAPI fallback; signature table pending'
            else: argc=n; ccstr=cc(api)
            w.writerow({'dll':dll,'name_or_ordinal':api,'iat_va':imp['iat_va'],'argc':argc,'calling_convention':ccstr,
                        'callsite_evidence':'; '.join(records) or 'parser IAT entry only; no xref row',
                        'status_group':group(dll,api),'planned_implementation':group(dll,api)})
            if api.startswith('#'): print('ORDINAL',dll,api,imp.get('ordinal'),imp['iat_va'])
    missing=[(i['dll'],i['api']) for i in imports if (i['dll'].lower(),i['api']) not in by]
    print('rows',len(imports),'missing',missing)
    print('IAT trampolines',len(thunks))
    dyn=find_dynamic()
    print('dynamic keyword hits',len(dyn))
    for what,line in dyn:
        if 'loadlibrary' in line.lower() or 'getprocaddress' in line.lower(): print(what,line[:170])

if __name__=='__main__': main()
