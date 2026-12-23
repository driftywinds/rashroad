/* generated: import registration table (one weak entry per PE import) */
#include "rr.h"
#include <stdint.h>
void rr_imp_0000_SetCommMask(Cpu *c);
void rr_imp_0001_SetCommState(Cpu *c);
void rr_imp_0002_SetCommTimeouts(Cpu *c);
void rr_imp_0003_lstrcpyA(Cpu *c);
void rr_imp_0004_BuildCommDCBA(Cpu *c);
void rr_imp_0005_MultiByteToWideChar(Cpu *c);
void rr_imp_0006_WriteConsoleW(Cpu *c);
void rr_imp_0007_HeapSize(Cpu *c);
void rr_imp_0008_FlushFileBuffers(Cpu *c);
void rr_imp_0009_GetFileAttributesExW(Cpu *c);
void rr_imp_0010_SetEndOfFile(Cpu *c);
void rr_imp_0011_SetConsoleCtrlHandler(Cpu *c);
void rr_imp_0012_GetProcessHeap(Cpu *c);
void rr_imp_0013_GetStringTypeW(Cpu *c);
void rr_imp_0014_SetStdHandle(Cpu *c);
void rr_imp_0015_SetEnvironmentVariableW(Cpu *c);
void rr_imp_0016_FreeEnvironmentStringsW(Cpu *c);
void rr_imp_0017_GetEnvironmentStringsW(Cpu *c);
void rr_imp_0018_WideCharToMultiByte(Cpu *c);
void rr_imp_0019_GetCommandLineW(Cpu *c);
void rr_imp_0020_GetCommandLineA(Cpu *c);
void rr_imp_0021_GetCPInfo(Cpu *c);
void rr_imp_0022_GetOEMCP(Cpu *c);
void rr_imp_0023_GetACP(Cpu *c);
void rr_imp_0024_IsValidCodePage(Cpu *c);
void rr_imp_0025_FindNextFileW(Cpu *c);
void rr_imp_0026_FindFirstFileExW(Cpu *c);
void rr_imp_0027_FindClose(Cpu *c);
void rr_imp_0028_OutputDebugStringW(Cpu *c);
void rr_imp_0029_EnumSystemLocalesW(Cpu *c);
void rr_imp_0030_IsValidLocale(Cpu *c);
void rr_imp_0031_GetLocaleInfoW(Cpu *c);
void rr_imp_0032_LCMapStringW(Cpu *c);
void rr_imp_0033_CompareStringW(Cpu *c);
void rr_imp_0034_GetTimeFormatW(Cpu *c);
void rr_imp_0035_GetDateFormatW(Cpu *c);
void rr_imp_0036_VirtualProtect(Cpu *c);
void rr_imp_0037_InitializeCriticalSectionEx(Cpu *c);
void rr_imp_0038_IsThreadAFiber(Cpu *c);
void rr_imp_0039_FlsFree(Cpu *c);
void rr_imp_0040_FlsSetValue(Cpu *c);
void rr_imp_0041_FlsGetValue(Cpu *c);
void rr_imp_0042_GetFileSize(Cpu *c);
void rr_imp_0043_GetTempPathW(Cpu *c);
void rr_imp_0044_HeapReAlloc(Cpu *c);
void rr_imp_0045_GetFileSizeEx(Cpu *c);
void rr_imp_0046_GetConsoleOutputCP(Cpu *c);
void rr_imp_0047_HeapAlloc(Cpu *c);
void rr_imp_0048_SetupComm(Cpu *c);
void rr_imp_0049_ReadConsoleW(Cpu *c);
void rr_imp_0050_GetConsoleMode(Cpu *c);
void rr_imp_0051_GetFileType(Cpu *c);
void rr_imp_0052_CreateFileW(Cpu *c);
void rr_imp_0053_SetFilePointerEx(Cpu *c);
void rr_imp_0054_GetModuleFileNameW(Cpu *c);
void rr_imp_0055_GetStdHandle(Cpu *c);
void rr_imp_0056_FreeLibraryAndExitThread(Cpu *c);
void rr_imp_0057_ResumeThread(Cpu *c);
void rr_imp_0058_ExitThread(Cpu *c);
void rr_imp_0059_GetModuleHandleExW(Cpu *c);
void rr_imp_0060_ExitProcess(Cpu *c);
void rr_imp_0061_EncodePointer(Cpu *c);
void rr_imp_0062_LoadLibraryExW(Cpu *c);
void rr_imp_0063_GetProcAddress(Cpu *c);
void rr_imp_0064_FreeLibrary(Cpu *c);
void rr_imp_0065_TlsFree(Cpu *c);
void rr_imp_0066_TlsSetValue(Cpu *c);
void rr_imp_0067_TlsGetValue(Cpu *c);
void rr_imp_0068_TlsAlloc(Cpu *c);
void rr_imp_0069_InitializeCriticalSectionAndSpinCount(Cpu *c);
void rr_imp_0070_SetLastError(Cpu *c);
void rr_imp_0071_RtlUnwind(Cpu *c);
void rr_imp_0072_InterlockedFlushSList(Cpu *c);
void rr_imp_0073_InterlockedPushEntrySList(Cpu *c);
void rr_imp_0074_RaiseException(Cpu *c);
void rr_imp_0075_GetModuleHandleW(Cpu *c);
void rr_imp_0076_GetStartupInfoW(Cpu *c);
void rr_imp_0077_IsDebuggerPresent(Cpu *c);
void rr_imp_0078_InitializeSListHead(Cpu *c);
void rr_imp_0079_GetSystemTimeAsFileTime(Cpu *c);
void rr_imp_0080_GetCurrentProcessId(Cpu *c);
void rr_imp_0081_IsProcessorFeaturePresent(Cpu *c);
void rr_imp_0082_TerminateProcess(Cpu *c);
void rr_imp_0083_SetUnhandledExceptionFilter(Cpu *c);
void rr_imp_0084_UnhandledExceptionFilter(Cpu *c);
void rr_imp_0085_GetCommState(Cpu *c);
void rr_imp_0086_SetThreadPriority(Cpu *c);
void rr_imp_0087_GetCurrentThread(Cpu *c);
void rr_imp_0088_SetEvent(Cpu *c);
void rr_imp_0089_CreateEventA(Cpu *c);
void rr_imp_0090_ResetEvent(Cpu *c);
void rr_imp_0091_CancelIo(Cpu *c);
void rr_imp_0092_CancelIoEx(Cpu *c);
void rr_imp_0093_GetOverlappedResult(Cpu *c);
void rr_imp_0094_SetPriorityClass(Cpu *c);
void rr_imp_0095_GetCurrentProcess(Cpu *c);
void rr_imp_0096_DeleteCriticalSection(Cpu *c);
void rr_imp_0097_InitializeCriticalSection(Cpu *c);
void rr_imp_0098_QueryPerformanceFrequency(Cpu *c);
void rr_imp_0099_GetFullPathNameA(Cpu *c);
void rr_imp_0100_GetDriveTypeA(Cpu *c);
void rr_imp_0101_GetExitCodeThread(Cpu *c);
void rr_imp_0102_TerminateThread(Cpu *c);
void rr_imp_0103_GetUserDefaultLCID(Cpu *c);
void rr_imp_0104_GetLocaleInfoA(Cpu *c);
void rr_imp_0105_LoadLibraryA(Cpu *c);
void rr_imp_0106_ReadFile(Cpu *c);
void rr_imp_0107_GetCurrentThreadId(Cpu *c);
void rr_imp_0108_WriteFile(Cpu *c);
void rr_imp_0109_QueryPerformanceCounter(Cpu *c);
void rr_imp_0110_CreateSemaphoreA(Cpu *c);
void rr_imp_0111_DeviceIoControl(Cpu *c);
void rr_imp_0112_CreateFileA(Cpu *c);
void rr_imp_0113_GlobalFree(Cpu *c);
void rr_imp_0114_GlobalHandle(Cpu *c);
void rr_imp_0115_GlobalLock(Cpu *c);
void rr_imp_0116_GlobalUnlock(Cpu *c);
void rr_imp_0117_GlobalAlloc(Cpu *c);
void rr_imp_0118_LocalFree(Cpu *c);
void rr_imp_0119_LocalSize(Cpu *c);
void rr_imp_0120_LocalAlloc(Cpu *c);
void rr_imp_0121_CreateProcessA(Cpu *c);
void rr_imp_0122_GetLastError(Cpu *c);
void rr_imp_0123_GetTickCount(Cpu *c);
void rr_imp_0124_LeaveCriticalSection(Cpu *c);
void rr_imp_0125_CreateFileMappingA(Cpu *c);
void rr_imp_0126_UnmapViewOfFile(Cpu *c);
void rr_imp_0127_HeapFree(Cpu *c);
void rr_imp_0128_MapViewOfFile(Cpu *c);
void rr_imp_0129_EnterCriticalSection(Cpu *c);
void rr_imp_0130_Sleep(Cpu *c);
void rr_imp_0131_ReleaseSemaphore(Cpu *c);
void rr_imp_0132_WaitForSingleObject(Cpu *c);
void rr_imp_0133_CloseHandle(Cpu *c);
void rr_imp_0134_GetModuleHandleA(Cpu *c);
void rr_imp_0135_CreateThread(Cpu *c);
void rr_imp_0136_FlsAlloc(Cpu *c);
void rr_imp_0137_DecodePointer(Cpu *c);
void rr_imp_0138_GetKeyboardLayoutNameA(Cpu *c);
void rr_imp_0139_SendDlgItemMessageA(Cpu *c);
void rr_imp_0140_MessageBoxA(Cpu *c);
void rr_imp_0141_EnableWindow(Cpu *c);
void rr_imp_0142_IsWindowEnabled(Cpu *c);
void rr_imp_0143_SendMessageA(Cpu *c);
void rr_imp_0144_PostThreadMessageA(Cpu *c);
void rr_imp_0145_ShowWindow(Cpu *c);
void rr_imp_0146_PostMessageA(Cpu *c);
void rr_imp_0147_DialogBoxParamA(Cpu *c);
void rr_imp_0148_EndDialog(Cpu *c);
void rr_imp_0149_GetDlgItemTextA(Cpu *c);
void rr_imp_0150_SetDlgItemInt(Cpu *c);
void rr_imp_0151_GetDlgItemInt(Cpu *c);
void rr_imp_0152_CheckDlgButton(Cpu *c);
void rr_imp_0153_IsDlgButtonChecked(Cpu *c);
void rr_imp_0154_SetWindowTextA(Cpu *c);
void rr_imp_0155_GetMessageA(Cpu *c);
void rr_imp_0156_TranslateMessage(Cpu *c);
void rr_imp_0157_DispatchMessageA(Cpu *c);
void rr_imp_0158_DefWindowProcA(Cpu *c);
void rr_imp_0159_PostQuitMessage(Cpu *c);
void rr_imp_0160_RegisterClassA(Cpu *c);
void rr_imp_0161_CreateWindowExA(Cpu *c);
void rr_imp_0162_DestroyWindow(Cpu *c);
void rr_imp_0163_MessageBeep(Cpu *c);
void rr_imp_0164_CheckRadioButton(Cpu *c);
void rr_imp_0165_SetTimer(Cpu *c);
void rr_imp_0166_KillTimer(Cpu *c);
void rr_imp_0167_InvalidateRect(Cpu *c);
void rr_imp_0168_SetCursor(Cpu *c);
void rr_imp_0169_LoadCursorA(Cpu *c);
void rr_imp_0170_GetFocus(Cpu *c);
void rr_imp_0171_RegisterWindowMessageA(Cpu *c);
void rr_imp_0172_EndPaint(Cpu *c);
void rr_imp_0173_FillRect(Cpu *c);
void rr_imp_0174_ClientToScreen(Cpu *c);
void rr_imp_0175_ShowCursor(Cpu *c);
void rr_imp_0176_SetWindowPos(Cpu *c);
void rr_imp_0177_SetFocus(Cpu *c);
void rr_imp_0178_GetSystemMetrics(Cpu *c);
void rr_imp_0179_UpdateWindow(Cpu *c);
void rr_imp_0180_SetForegroundWindow(Cpu *c);
void rr_imp_0181_BeginPaint(Cpu *c);
void rr_imp_0182_DrawTextA(Cpu *c);
void rr_imp_0183_DrawTextExA(Cpu *c);
void rr_imp_0184_ClipCursor(Cpu *c);
void rr_imp_0185_SetDlgItemTextA(Cpu *c);
void rr_imp_0186_wsprintfA(Cpu *c);
void rr_imp_0187_GetKeyboardState(Cpu *c);
void rr_imp_0188_GetDlgItem(Cpu *c);
void rr_imp_0189_PeekMessageA(Cpu *c);
void rr_imp_0190_GetClientRect(Cpu *c);
void rr_imp_0191_MoveWindow(Cpu *c);
void rr_imp_0192_GetAsyncKeyState(Cpu *c);
void rr_imp_0193_SystemParametersInfoA(Cpu *c);
void rr_imp_0194_LoadIconA(Cpu *c);
void rr_imp_0195_SetWindowLongA(Cpu *c);
void rr_imp_0196_GetParent(Cpu *c);
void rr_imp_0197_LoadStringA(Cpu *c);
void rr_imp_0198_GetMonitorInfoA(Cpu *c);
void rr_imp_0199_MonitorFromWindow(Cpu *c);
void rr_imp_0200_CallNextHookEx(Cpu *c);
void rr_imp_0201_UnhookWindowsHookEx(Cpu *c);
void rr_imp_0202_SetWindowsHookExA(Cpu *c);
void rr_imp_0203_SetWindowWord(Cpu *c);
void rr_imp_0204_GetWindowWord(Cpu *c);
void rr_imp_0205_OffsetRect(Cpu *c);
void rr_imp_0206_SetRect(Cpu *c);
void rr_imp_0207_ScreenToClient(Cpu *c);
void rr_imp_0208_GetCursorPos(Cpu *c);
void rr_imp_0209_AdjustWindowRect(Cpu *c);
void rr_imp_0210_GetWindowRect(Cpu *c);
void rr_imp_0211_GetPropA(Cpu *c);
void rr_imp_0212_SetPropA(Cpu *c);
void rr_imp_0213_ValidateRect(Cpu *c);
void rr_imp_0214_GetUpdateRgn(Cpu *c);
void rr_imp_0215_ReleaseDC(Cpu *c);
void rr_imp_0216_GetDC(Cpu *c);
void rr_imp_0217_RemoveFontResourceA(Cpu *c);
void rr_imp_0218_CreateFontA(Cpu *c);
void rr_imp_0219_CreateRectRgn(Cpu *c);
void rr_imp_0220_CreateRectRgnIndirect(Cpu *c);
void rr_imp_0221_SetStretchBltMode(Cpu *c);
void rr_imp_0222_StretchDIBits(Cpu *c);
void rr_imp_0223_CreateDIBSection(Cpu *c);
void rr_imp_0224_DeleteDC(Cpu *c);
void rr_imp_0225_CreateCompatibleDC(Cpu *c);
void rr_imp_0226_BitBlt(Cpu *c);
void rr_imp_0227_MoveToEx(Cpu *c);
void rr_imp_0228_SetBkColor(Cpu *c);
void rr_imp_0229_LineTo(Cpu *c);
void rr_imp_0230_CreatePen(Cpu *c);
void rr_imp_0231_GetStockObject(Cpu *c);
void rr_imp_0232_AddFontResourceA(Cpu *c);
void rr_imp_0233_TextOutA(Cpu *c);
void rr_imp_0234_GetTextMetricsA(Cpu *c);
void rr_imp_0235_SetTextColor(Cpu *c);
void rr_imp_0236_SetBkMode(Cpu *c);
void rr_imp_0237_SelectObject(Cpu *c);
void rr_imp_0238_GetTextExtentPoint32A(Cpu *c);
void rr_imp_0239_GetRegionData(Cpu *c);
void rr_imp_0240_DeleteObject(Cpu *c);
void rr_imp_0241_GetOpenFileNameA(Cpu *c);
void rr_imp_0242_GetSaveFileNameA(Cpu *c);
void rr_imp_0243_RegOpenKeyExA(Cpu *c);
void rr_imp_0244_RegCloseKey(Cpu *c);
void rr_imp_0245_RegEnumKeyExA(Cpu *c);
void rr_imp_0246_RegFlushKey(Cpu *c);
void rr_imp_0247_RegCreateKeyExA(Cpu *c);
void rr_imp_0248_RegQueryValueExA(Cpu *c);
void rr_imp_0249_RegSetValueExA(Cpu *c);
void rr_imp_0250_RegEnumValueA(Cpu *c);
void rr_imp_0251_RegDeleteKeyA(Cpu *c);
void rr_imp_0252_PropVariantClear(Cpu *c);
void rr_imp_0253_CoInitializeEx(Cpu *c);
void rr_imp_0254_CoUninitialize(Cpu *c);
void rr_imp_0255_DirectDrawCreate(Cpu *c);
void rr_imp_0256_DirectSoundCreate(Cpu *c);
void rr_imp_0257_mmioClose(Cpu *c);
void rr_imp_0258_mmioRead(Cpu *c);
void rr_imp_0259_mmioSeek(Cpu *c);
void rr_imp_0260_mmioGetInfo(Cpu *c);
void rr_imp_0261_mmioSetInfo(Cpu *c);
void rr_imp_0262_mmioAdvance(Cpu *c);
void rr_imp_0263_mmioDescend(Cpu *c);
void rr_imp_0264_mciSendCommandA(Cpu *c);
void rr_imp_0265_timeSetEvent(Cpu *c);
void rr_imp_0266_timeKillEvent(Cpu *c);
void rr_imp_0267_mmioOpenA(Cpu *c);
void rr_imp_0268_mmioAscend(Cpu *c);
void rr_imp_0269_joyGetDevCapsA(Cpu *c);
void rr_imp_0270_joyGetPosEx(Cpu *c);
void rr_imp_0271_midiOutReset(Cpu *c);
void rr_imp_0272_midiOutUnprepareHeader(Cpu *c);
void rr_imp_0273_midiOutPrepareHeader(Cpu *c);
void rr_imp_0274_midiOutSetVolume(Cpu *c);
void rr_imp_0275_midiStreamRestart(Cpu *c);
void rr_imp_0276_midiStreamPause(Cpu *c);
void rr_imp_0277_midiStreamOut(Cpu *c);
void rr_imp_0278_midiStreamProperty(Cpu *c);
void rr_imp_0279_midiStreamClose(Cpu *c);
void rr_imp_0280_midiStreamOpen(Cpu *c);
void rr_imp_0281_joySetCapture(Cpu *c);
void rr_imp_0282_joyReleaseCapture(Cpu *c);
void rr_imp_0283_acmMetrics(Cpu *c);
void rr_imp_0284_lineGetIconA(Cpu *c);
void rr_imp_0285_lineTranslateDialogA(Cpu *c);
void rr_imp_0286_lineTranslateAddressA(Cpu *c);
void rr_imp_0287_lineAnswer(Cpu *c);
void rr_imp_0288_lineClose(Cpu *c);
void rr_imp_0289_lineDeallocateCall(Cpu *c);
void rr_imp_0290_lineDialA(Cpu *c);
void rr_imp_0291_lineDrop(Cpu *c);
void rr_imp_0292_lineGetAddressCapsA(Cpu *c);
void rr_imp_0293_lineGetAddressStatusA(Cpu *c);
void rr_imp_0294_lineGetCallStatus(Cpu *c);
void rr_imp_0295_lineGetCountryA(Cpu *c);
void rr_imp_0296_lineGetDevCapsA(Cpu *c);
void rr_imp_0297_lineSetStatusMessages(Cpu *c);
void rr_imp_0298_lineGetIDA(Cpu *c);
void rr_imp_0299_lineGetTranslateCapsA(Cpu *c);
void rr_imp_0300_lineInitialize(Cpu *c);
void rr_imp_0301_lineMakeCallA(Cpu *c);
void rr_imp_0302_lineNegotiateAPIVersion(Cpu *c);
void rr_imp_0303_lineOpenA(Cpu *c);
void rr_imp_0304_lineSetCurrentLocation(Cpu *c);
void rr_imp_0305_lineSetDevConfigA(Cpu *c);
void rr_imp_0306_lineShutdown(Cpu *c);
void rr_imp_0307_ord17(Cpu *c);
void rr_imp_0308_closesocket(Cpu *c);
void rr_imp_0309_sendto(Cpu *c);
void rr_imp_0310_connect(Cpu *c);
void rr_imp_0311_ioctlsocket(Cpu *c);
void rr_imp_0312_getsockname(Cpu *c);
void rr_imp_0313_htonl(Cpu *c);
void rr_imp_0314_WSAGetLastError(Cpu *c);
void rr_imp_0315_WSACleanup(Cpu *c);
void rr_imp_0316_WSAStartup(Cpu *c);
void rr_imp_0317_gethostname(Cpu *c);
void rr_imp_0318_gethostbyname(Cpu *c);
void rr_imp_0319_socket(Cpu *c);
void rr_imp_0320_setsockopt(Cpu *c);
void rr_imp_0321_htons(Cpu *c);
void rr_imp_0322_send(Cpu *c);
void rr_imp_0323_recvfrom(Cpu *c);
void rr_imp_0324_recv(Cpu *c);
void rr_imp_0325_ntohs(Cpu *c);
void rr_imp_0326_bind(Cpu *c);
void rr_imp_0327_ord2(Cpu *c);
void rr_imp_0328_MFGetService(Cpu *c);
void rr_imp_0329_MFCreateTopologyNode(Cpu *c);
void rr_imp_0330_MFCreateTopology(Cpu *c);
void rr_imp_0331_MFCreateMediaSession(Cpu *c);
void rr_imp_0332_MFCreateAudioRendererActivate(Cpu *c);
void rr_imp_0333_MFCreateVideoRendererActivate(Cpu *c);
void rr_imp_0334_MFStartup(Cpu *c);
void rr_imp_0335_MFShutdown(Cpu *c);
void rr_imp_0336_MFCreateSourceResolver(Cpu *c);
void rr_imp_0337_XInputSetState(Cpu *c);
void rr_imp_0338_XInputGetState(Cpu *c);
void rr_imp_0339_HidD_GetHidGuid(Cpu *c);
void rr_imp_0340_HidP_GetCaps(Cpu *c);
void rr_imp_0341_HidD_GetPreparsedData(Cpu *c);
void rr_imp_0342_HidD_FreePreparsedData(Cpu *c);
void rr_imp_0343_HidD_GetAttributes(Cpu *c);
void rr_imp_0344_SetupDiGetDeviceInterfaceDetailA(Cpu *c);
void rr_imp_0345_SetupDiEnumDeviceInterfaces(Cpu *c);
void rr_imp_0346_SetupDiDestroyDeviceInfoList(Cpu *c);
void rr_imp_0347_SetupDiGetClassDevsA(Cpu *c);
void rr_imp_0348_AlphaBlend(Cpu *c);
typedef struct { const char *dll; const char *name; uint32_t iat; uint32_t stub; RrFn fn; } RrImportEntry;
static const RrImportEntry g_import_table[] = {
  { "KERNEL32.dll", "SetCommMask", 0x0061c228u, 0xf0000000u, rr_imp_0000_SetCommMask },
  { "KERNEL32.dll", "SetCommState", 0x0061c22cu, 0xf0000004u, rr_imp_0001_SetCommState },
  { "KERNEL32.dll", "SetCommTimeouts", 0x0061c230u, 0xf0000008u, rr_imp_0002_SetCommTimeouts },
  { "KERNEL32.dll", "lstrcpyA", 0x0061c234u, 0xf000000cu, rr_imp_0003_lstrcpyA },
  { "KERNEL32.dll", "BuildCommDCBA", 0x0061c238u, 0xf0000010u, rr_imp_0004_BuildCommDCBA },
  { "KERNEL32.dll", "MultiByteToWideChar", 0x0061c23cu, 0xf0000014u, rr_imp_0005_MultiByteToWideChar },
  { "KERNEL32.dll", "WriteConsoleW", 0x0061c240u, 0xf0000018u, rr_imp_0006_WriteConsoleW },
  { "KERNEL32.dll", "HeapSize", 0x0061c244u, 0xf000001cu, rr_imp_0007_HeapSize },
  { "KERNEL32.dll", "FlushFileBuffers", 0x0061c248u, 0xf0000020u, rr_imp_0008_FlushFileBuffers },
  { "KERNEL32.dll", "GetFileAttributesExW", 0x0061c24cu, 0xf0000024u, rr_imp_0009_GetFileAttributesExW },
  { "KERNEL32.dll", "SetEndOfFile", 0x0061c250u, 0xf0000028u, rr_imp_0010_SetEndOfFile },
  { "KERNEL32.dll", "SetConsoleCtrlHandler", 0x0061c254u, 0xf000002cu, rr_imp_0011_SetConsoleCtrlHandler },
  { "KERNEL32.dll", "GetProcessHeap", 0x0061c258u, 0xf0000030u, rr_imp_0012_GetProcessHeap },
  { "KERNEL32.dll", "GetStringTypeW", 0x0061c25cu, 0xf0000034u, rr_imp_0013_GetStringTypeW },
  { "KERNEL32.dll", "SetStdHandle", 0x0061c260u, 0xf0000038u, rr_imp_0014_SetStdHandle },
  { "KERNEL32.dll", "SetEnvironmentVariableW", 0x0061c264u, 0xf000003cu, rr_imp_0015_SetEnvironmentVariableW },
  { "KERNEL32.dll", "FreeEnvironmentStringsW", 0x0061c268u, 0xf0000040u, rr_imp_0016_FreeEnvironmentStringsW },
  { "KERNEL32.dll", "GetEnvironmentStringsW", 0x0061c26cu, 0xf0000044u, rr_imp_0017_GetEnvironmentStringsW },
  { "KERNEL32.dll", "WideCharToMultiByte", 0x0061c270u, 0xf0000048u, rr_imp_0018_WideCharToMultiByte },
  { "KERNEL32.dll", "GetCommandLineW", 0x0061c274u, 0xf000004cu, rr_imp_0019_GetCommandLineW },
  { "KERNEL32.dll", "GetCommandLineA", 0x0061c278u, 0xf0000050u, rr_imp_0020_GetCommandLineA },
  { "KERNEL32.dll", "GetCPInfo", 0x0061c27cu, 0xf0000054u, rr_imp_0021_GetCPInfo },
  { "KERNEL32.dll", "GetOEMCP", 0x0061c280u, 0xf0000058u, rr_imp_0022_GetOEMCP },
  { "KERNEL32.dll", "GetACP", 0x0061c284u, 0xf000005cu, rr_imp_0023_GetACP },
  { "KERNEL32.dll", "IsValidCodePage", 0x0061c288u, 0xf0000060u, rr_imp_0024_IsValidCodePage },
  { "KERNEL32.dll", "FindNextFileW", 0x0061c28cu, 0xf0000064u, rr_imp_0025_FindNextFileW },
  { "KERNEL32.dll", "FindFirstFileExW", 0x0061c290u, 0xf0000068u, rr_imp_0026_FindFirstFileExW },
  { "KERNEL32.dll", "FindClose", 0x0061c294u, 0xf000006cu, rr_imp_0027_FindClose },
  { "KERNEL32.dll", "OutputDebugStringW", 0x0061c298u, 0xf0000070u, rr_imp_0028_OutputDebugStringW },
  { "KERNEL32.dll", "EnumSystemLocalesW", 0x0061c29cu, 0xf0000074u, rr_imp_0029_EnumSystemLocalesW },
  { "KERNEL32.dll", "IsValidLocale", 0x0061c2a0u, 0xf0000078u, rr_imp_0030_IsValidLocale },
  { "KERNEL32.dll", "GetLocaleInfoW", 0x0061c2a4u, 0xf000007cu, rr_imp_0031_GetLocaleInfoW },
  { "KERNEL32.dll", "LCMapStringW", 0x0061c2a8u, 0xf0000080u, rr_imp_0032_LCMapStringW },
  { "KERNEL32.dll", "CompareStringW", 0x0061c2acu, 0xf0000084u, rr_imp_0033_CompareStringW },
  { "KERNEL32.dll", "GetTimeFormatW", 0x0061c2b0u, 0xf0000088u, rr_imp_0034_GetTimeFormatW },
  { "KERNEL32.dll", "GetDateFormatW", 0x0061c2b4u, 0xf000008cu, rr_imp_0035_GetDateFormatW },
  { "KERNEL32.dll", "VirtualProtect", 0x0061c2b8u, 0xf0000090u, rr_imp_0036_VirtualProtect },
  { "KERNEL32.dll", "InitializeCriticalSectionEx", 0x0061c2bcu, 0xf0000094u, rr_imp_0037_InitializeCriticalSectionEx },
  { "KERNEL32.dll", "IsThreadAFiber", 0x0061c2c0u, 0xf0000098u, rr_imp_0038_IsThreadAFiber },
  { "KERNEL32.dll", "FlsFree", 0x0061c2c4u, 0xf000009cu, rr_imp_0039_FlsFree },
  { "KERNEL32.dll", "FlsSetValue", 0x0061c2c8u, 0xf00000a0u, rr_imp_0040_FlsSetValue },
  { "KERNEL32.dll", "FlsGetValue", 0x0061c2ccu, 0xf00000a4u, rr_imp_0041_FlsGetValue },
  { "KERNEL32.dll", "GetFileSize", 0x0061c2d0u, 0xf00000a8u, rr_imp_0042_GetFileSize },
  { "KERNEL32.dll", "GetTempPathW", 0x0061c2d4u, 0xf00000acu, rr_imp_0043_GetTempPathW },
  { "KERNEL32.dll", "HeapReAlloc", 0x0061c2d8u, 0xf00000b0u, rr_imp_0044_HeapReAlloc },
  { "KERNEL32.dll", "GetFileSizeEx", 0x0061c2dcu, 0xf00000b4u, rr_imp_0045_GetFileSizeEx },
  { "KERNEL32.dll", "GetConsoleOutputCP", 0x0061c2e0u, 0xf00000b8u, rr_imp_0046_GetConsoleOutputCP },
  { "KERNEL32.dll", "HeapAlloc", 0x0061c2e4u, 0xf00000bcu, rr_imp_0047_HeapAlloc },
  { "KERNEL32.dll", "SetupComm", 0x0061c2e8u, 0xf00000c0u, rr_imp_0048_SetupComm },
  { "KERNEL32.dll", "ReadConsoleW", 0x0061c2ecu, 0xf00000c4u, rr_imp_0049_ReadConsoleW },
  { "KERNEL32.dll", "GetConsoleMode", 0x0061c2f0u, 0xf00000c8u, rr_imp_0050_GetConsoleMode },
  { "KERNEL32.dll", "GetFileType", 0x0061c2f4u, 0xf00000ccu, rr_imp_0051_GetFileType },
  { "KERNEL32.dll", "CreateFileW", 0x0061c2f8u, 0xf00000d0u, rr_imp_0052_CreateFileW },
  { "KERNEL32.dll", "SetFilePointerEx", 0x0061c2fcu, 0xf00000d4u, rr_imp_0053_SetFilePointerEx },
  { "KERNEL32.dll", "GetModuleFileNameW", 0x0061c300u, 0xf00000d8u, rr_imp_0054_GetModuleFileNameW },
  { "KERNEL32.dll", "GetStdHandle", 0x0061c304u, 0xf00000dcu, rr_imp_0055_GetStdHandle },
  { "KERNEL32.dll", "FreeLibraryAndExitThread", 0x0061c308u, 0xf00000e0u, rr_imp_0056_FreeLibraryAndExitThread },
  { "KERNEL32.dll", "ResumeThread", 0x0061c30cu, 0xf00000e4u, rr_imp_0057_ResumeThread },
  { "KERNEL32.dll", "ExitThread", 0x0061c310u, 0xf00000e8u, rr_imp_0058_ExitThread },
  { "KERNEL32.dll", "GetModuleHandleExW", 0x0061c314u, 0xf00000ecu, rr_imp_0059_GetModuleHandleExW },
  { "KERNEL32.dll", "ExitProcess", 0x0061c318u, 0xf00000f0u, rr_imp_0060_ExitProcess },
  { "KERNEL32.dll", "EncodePointer", 0x0061c31cu, 0xf00000f4u, rr_imp_0061_EncodePointer },
  { "KERNEL32.dll", "LoadLibraryExW", 0x0061c320u, 0xf00000f8u, rr_imp_0062_LoadLibraryExW },
  { "KERNEL32.dll", "GetProcAddress", 0x0061c324u, 0xf00000fcu, rr_imp_0063_GetProcAddress },
  { "KERNEL32.dll", "FreeLibrary", 0x0061c328u, 0xf0000100u, rr_imp_0064_FreeLibrary },
  { "KERNEL32.dll", "TlsFree", 0x0061c32cu, 0xf0000104u, rr_imp_0065_TlsFree },
  { "KERNEL32.dll", "TlsSetValue", 0x0061c330u, 0xf0000108u, rr_imp_0066_TlsSetValue },
  { "KERNEL32.dll", "TlsGetValue", 0x0061c334u, 0xf000010cu, rr_imp_0067_TlsGetValue },
  { "KERNEL32.dll", "TlsAlloc", 0x0061c338u, 0xf0000110u, rr_imp_0068_TlsAlloc },
  { "KERNEL32.dll", "InitializeCriticalSectionAndSpinCount", 0x0061c33cu, 0xf0000114u, rr_imp_0069_InitializeCriticalSectionAndSpinCount },
  { "KERNEL32.dll", "SetLastError", 0x0061c340u, 0xf0000118u, rr_imp_0070_SetLastError },
  { "KERNEL32.dll", "RtlUnwind", 0x0061c344u, 0xf000011cu, rr_imp_0071_RtlUnwind },
  { "KERNEL32.dll", "InterlockedFlushSList", 0x0061c348u, 0xf0000120u, rr_imp_0072_InterlockedFlushSList },
  { "KERNEL32.dll", "InterlockedPushEntrySList", 0x0061c34cu, 0xf0000124u, rr_imp_0073_InterlockedPushEntrySList },
  { "KERNEL32.dll", "RaiseException", 0x0061c350u, 0xf0000128u, rr_imp_0074_RaiseException },
  { "KERNEL32.dll", "GetModuleHandleW", 0x0061c354u, 0xf000012cu, rr_imp_0075_GetModuleHandleW },
  { "KERNEL32.dll", "GetStartupInfoW", 0x0061c358u, 0xf0000130u, rr_imp_0076_GetStartupInfoW },
  { "KERNEL32.dll", "IsDebuggerPresent", 0x0061c35cu, 0xf0000134u, rr_imp_0077_IsDebuggerPresent },
  { "KERNEL32.dll", "InitializeSListHead", 0x0061c360u, 0xf0000138u, rr_imp_0078_InitializeSListHead },
  { "KERNEL32.dll", "GetSystemTimeAsFileTime", 0x0061c364u, 0xf000013cu, rr_imp_0079_GetSystemTimeAsFileTime },
  { "KERNEL32.dll", "GetCurrentProcessId", 0x0061c368u, 0xf0000140u, rr_imp_0080_GetCurrentProcessId },
  { "KERNEL32.dll", "IsProcessorFeaturePresent", 0x0061c36cu, 0xf0000144u, rr_imp_0081_IsProcessorFeaturePresent },
  { "KERNEL32.dll", "TerminateProcess", 0x0061c370u, 0xf0000148u, rr_imp_0082_TerminateProcess },
  { "KERNEL32.dll", "SetUnhandledExceptionFilter", 0x0061c374u, 0xf000014cu, rr_imp_0083_SetUnhandledExceptionFilter },
  { "KERNEL32.dll", "UnhandledExceptionFilter", 0x0061c378u, 0xf0000150u, rr_imp_0084_UnhandledExceptionFilter },
  { "KERNEL32.dll", "GetCommState", 0x0061c37cu, 0xf0000154u, rr_imp_0085_GetCommState },
  { "KERNEL32.dll", "SetThreadPriority", 0x0061c380u, 0xf0000158u, rr_imp_0086_SetThreadPriority },
  { "KERNEL32.dll", "GetCurrentThread", 0x0061c384u, 0xf000015cu, rr_imp_0087_GetCurrentThread },
  { "KERNEL32.dll", "SetEvent", 0x0061c388u, 0xf0000160u, rr_imp_0088_SetEvent },
  { "KERNEL32.dll", "CreateEventA", 0x0061c38cu, 0xf0000164u, rr_imp_0089_CreateEventA },
  { "KERNEL32.dll", "ResetEvent", 0x0061c390u, 0xf0000168u, rr_imp_0090_ResetEvent },
  { "KERNEL32.dll", "CancelIo", 0x0061c394u, 0xf000016cu, rr_imp_0091_CancelIo },
  { "KERNEL32.dll", "CancelIoEx", 0x0061c398u, 0xf0000170u, rr_imp_0092_CancelIoEx },
  { "KERNEL32.dll", "GetOverlappedResult", 0x0061c39cu, 0xf0000174u, rr_imp_0093_GetOverlappedResult },
  { "KERNEL32.dll", "SetPriorityClass", 0x0061c3a0u, 0xf0000178u, rr_imp_0094_SetPriorityClass },
  { "KERNEL32.dll", "GetCurrentProcess", 0x0061c3a4u, 0xf000017cu, rr_imp_0095_GetCurrentProcess },
  { "KERNEL32.dll", "DeleteCriticalSection", 0x0061c3a8u, 0xf0000180u, rr_imp_0096_DeleteCriticalSection },
  { "KERNEL32.dll", "InitializeCriticalSection", 0x0061c3acu, 0xf0000184u, rr_imp_0097_InitializeCriticalSection },
  { "KERNEL32.dll", "QueryPerformanceFrequency", 0x0061c3b0u, 0xf0000188u, rr_imp_0098_QueryPerformanceFrequency },
  { "KERNEL32.dll", "GetFullPathNameA", 0x0061c3b4u, 0xf000018cu, rr_imp_0099_GetFullPathNameA },
  { "KERNEL32.dll", "GetDriveTypeA", 0x0061c3b8u, 0xf0000190u, rr_imp_0100_GetDriveTypeA },
  { "KERNEL32.dll", "GetExitCodeThread", 0x0061c3bcu, 0xf0000194u, rr_imp_0101_GetExitCodeThread },
  { "KERNEL32.dll", "TerminateThread", 0x0061c3c0u, 0xf0000198u, rr_imp_0102_TerminateThread },
  { "KERNEL32.dll", "GetUserDefaultLCID", 0x0061c3c4u, 0xf000019cu, rr_imp_0103_GetUserDefaultLCID },
  { "KERNEL32.dll", "GetLocaleInfoA", 0x0061c3c8u, 0xf00001a0u, rr_imp_0104_GetLocaleInfoA },
  { "KERNEL32.dll", "LoadLibraryA", 0x0061c3ccu, 0xf00001a4u, rr_imp_0105_LoadLibraryA },
  { "KERNEL32.dll", "ReadFile", 0x0061c3d0u, 0xf00001a8u, rr_imp_0106_ReadFile },
  { "KERNEL32.dll", "GetCurrentThreadId", 0x0061c3d4u, 0xf00001acu, rr_imp_0107_GetCurrentThreadId },
  { "KERNEL32.dll", "WriteFile", 0x0061c3d8u, 0xf00001b0u, rr_imp_0108_WriteFile },
  { "KERNEL32.dll", "QueryPerformanceCounter", 0x0061c3dcu, 0xf00001b4u, rr_imp_0109_QueryPerformanceCounter },
  { "KERNEL32.dll", "CreateSemaphoreA", 0x0061c3e0u, 0xf00001b8u, rr_imp_0110_CreateSemaphoreA },
  { "KERNEL32.dll", "DeviceIoControl", 0x0061c3e4u, 0xf00001bcu, rr_imp_0111_DeviceIoControl },
  { "KERNEL32.dll", "CreateFileA", 0x0061c3e8u, 0xf00001c0u, rr_imp_0112_CreateFileA },
  { "KERNEL32.dll", "GlobalFree", 0x0061c3ecu, 0xf00001c4u, rr_imp_0113_GlobalFree },
  { "KERNEL32.dll", "GlobalHandle", 0x0061c3f0u, 0xf00001c8u, rr_imp_0114_GlobalHandle },
  { "KERNEL32.dll", "GlobalLock", 0x0061c3f4u, 0xf00001ccu, rr_imp_0115_GlobalLock },
  { "KERNEL32.dll", "GlobalUnlock", 0x0061c3f8u, 0xf00001d0u, rr_imp_0116_GlobalUnlock },
  { "KERNEL32.dll", "GlobalAlloc", 0x0061c3fcu, 0xf00001d4u, rr_imp_0117_GlobalAlloc },
  { "KERNEL32.dll", "LocalFree", 0x0061c400u, 0xf00001d8u, rr_imp_0118_LocalFree },
  { "KERNEL32.dll", "LocalSize", 0x0061c404u, 0xf00001dcu, rr_imp_0119_LocalSize },
  { "KERNEL32.dll", "LocalAlloc", 0x0061c408u, 0xf00001e0u, rr_imp_0120_LocalAlloc },
  { "KERNEL32.dll", "CreateProcessA", 0x0061c40cu, 0xf00001e4u, rr_imp_0121_CreateProcessA },
  { "KERNEL32.dll", "GetLastError", 0x0061c410u, 0xf00001e8u, rr_imp_0122_GetLastError },
  { "KERNEL32.dll", "GetTickCount", 0x0061c414u, 0xf00001ecu, rr_imp_0123_GetTickCount },
  { "KERNEL32.dll", "LeaveCriticalSection", 0x0061c418u, 0xf00001f0u, rr_imp_0124_LeaveCriticalSection },
  { "KERNEL32.dll", "CreateFileMappingA", 0x0061c41cu, 0xf00001f4u, rr_imp_0125_CreateFileMappingA },
  { "KERNEL32.dll", "UnmapViewOfFile", 0x0061c420u, 0xf00001f8u, rr_imp_0126_UnmapViewOfFile },
  { "KERNEL32.dll", "HeapFree", 0x0061c424u, 0xf00001fcu, rr_imp_0127_HeapFree },
  { "KERNEL32.dll", "MapViewOfFile", 0x0061c428u, 0xf0000200u, rr_imp_0128_MapViewOfFile },
  { "KERNEL32.dll", "EnterCriticalSection", 0x0061c42cu, 0xf0000204u, rr_imp_0129_EnterCriticalSection },
  { "KERNEL32.dll", "Sleep", 0x0061c430u, 0xf0000208u, rr_imp_0130_Sleep },
  { "KERNEL32.dll", "ReleaseSemaphore", 0x0061c434u, 0xf000020cu, rr_imp_0131_ReleaseSemaphore },
  { "KERNEL32.dll", "WaitForSingleObject", 0x0061c438u, 0xf0000210u, rr_imp_0132_WaitForSingleObject },
  { "KERNEL32.dll", "CloseHandle", 0x0061c43cu, 0xf0000214u, rr_imp_0133_CloseHandle },
  { "KERNEL32.dll", "GetModuleHandleA", 0x0061c440u, 0xf0000218u, rr_imp_0134_GetModuleHandleA },
  { "KERNEL32.dll", "CreateThread", 0x0061c444u, 0xf000021cu, rr_imp_0135_CreateThread },
  { "KERNEL32.dll", "FlsAlloc", 0x0061c448u, 0xf0000220u, rr_imp_0136_FlsAlloc },
  { "KERNEL32.dll", "DecodePointer", 0x0061c44cu, 0xf0000224u, rr_imp_0137_DecodePointer },
  { "USER32.dll", "GetKeyboardLayoutNameA", 0x0061c69cu, 0xf0000228u, rr_imp_0138_GetKeyboardLayoutNameA },
  { "USER32.dll", "SendDlgItemMessageA", 0x0061c6a0u, 0xf000022cu, rr_imp_0139_SendDlgItemMessageA },
  { "USER32.dll", "MessageBoxA", 0x0061c6a4u, 0xf0000230u, rr_imp_0140_MessageBoxA },
  { "USER32.dll", "EnableWindow", 0x0061c6a8u, 0xf0000234u, rr_imp_0141_EnableWindow },
  { "USER32.dll", "IsWindowEnabled", 0x0061c6acu, 0xf0000238u, rr_imp_0142_IsWindowEnabled },
  { "USER32.dll", "SendMessageA", 0x0061c6b0u, 0xf000023cu, rr_imp_0143_SendMessageA },
  { "USER32.dll", "PostThreadMessageA", 0x0061c6b4u, 0xf0000240u, rr_imp_0144_PostThreadMessageA },
  { "USER32.dll", "ShowWindow", 0x0061c6b8u, 0xf0000244u, rr_imp_0145_ShowWindow },
  { "USER32.dll", "PostMessageA", 0x0061c6bcu, 0xf0000248u, rr_imp_0146_PostMessageA },
  { "USER32.dll", "DialogBoxParamA", 0x0061c6c0u, 0xf000024cu, rr_imp_0147_DialogBoxParamA },
  { "USER32.dll", "EndDialog", 0x0061c6c4u, 0xf0000250u, rr_imp_0148_EndDialog },
  { "USER32.dll", "GetDlgItemTextA", 0x0061c6c8u, 0xf0000254u, rr_imp_0149_GetDlgItemTextA },
  { "USER32.dll", "SetDlgItemInt", 0x0061c6ccu, 0xf0000258u, rr_imp_0150_SetDlgItemInt },
  { "USER32.dll", "GetDlgItemInt", 0x0061c6d0u, 0xf000025cu, rr_imp_0151_GetDlgItemInt },
  { "USER32.dll", "CheckDlgButton", 0x0061c6d4u, 0xf0000260u, rr_imp_0152_CheckDlgButton },
  { "USER32.dll", "IsDlgButtonChecked", 0x0061c6d8u, 0xf0000264u, rr_imp_0153_IsDlgButtonChecked },
  { "USER32.dll", "SetWindowTextA", 0x0061c6dcu, 0xf0000268u, rr_imp_0154_SetWindowTextA },
  { "USER32.dll", "GetMessageA", 0x0061c6e0u, 0xf000026cu, rr_imp_0155_GetMessageA },
  { "USER32.dll", "TranslateMessage", 0x0061c6e4u, 0xf0000270u, rr_imp_0156_TranslateMessage },
  { "USER32.dll", "DispatchMessageA", 0x0061c6e8u, 0xf0000274u, rr_imp_0157_DispatchMessageA },
  { "USER32.dll", "DefWindowProcA", 0x0061c6ecu, 0xf0000278u, rr_imp_0158_DefWindowProcA },
  { "USER32.dll", "PostQuitMessage", 0x0061c6f0u, 0xf000027cu, rr_imp_0159_PostQuitMessage },
  { "USER32.dll", "RegisterClassA", 0x0061c6f4u, 0xf0000280u, rr_imp_0160_RegisterClassA },
  { "USER32.dll", "CreateWindowExA", 0x0061c6f8u, 0xf0000284u, rr_imp_0161_CreateWindowExA },
  { "USER32.dll", "DestroyWindow", 0x0061c6fcu, 0xf0000288u, rr_imp_0162_DestroyWindow },
  { "USER32.dll", "MessageBeep", 0x0061c700u, 0xf000028cu, rr_imp_0163_MessageBeep },
  { "USER32.dll", "CheckRadioButton", 0x0061c704u, 0xf0000290u, rr_imp_0164_CheckRadioButton },
  { "USER32.dll", "SetTimer", 0x0061c708u, 0xf0000294u, rr_imp_0165_SetTimer },
  { "USER32.dll", "KillTimer", 0x0061c70cu, 0xf0000298u, rr_imp_0166_KillTimer },
  { "USER32.dll", "InvalidateRect", 0x0061c710u, 0xf000029cu, rr_imp_0167_InvalidateRect },
  { "USER32.dll", "SetCursor", 0x0061c714u, 0xf00002a0u, rr_imp_0168_SetCursor },
  { "USER32.dll", "LoadCursorA", 0x0061c718u, 0xf00002a4u, rr_imp_0169_LoadCursorA },
  { "USER32.dll", "GetFocus", 0x0061c71cu, 0xf00002a8u, rr_imp_0170_GetFocus },
  { "USER32.dll", "RegisterWindowMessageA", 0x0061c720u, 0xf00002acu, rr_imp_0171_RegisterWindowMessageA },
  { "USER32.dll", "EndPaint", 0x0061c724u, 0xf00002b0u, rr_imp_0172_EndPaint },
  { "USER32.dll", "FillRect", 0x0061c728u, 0xf00002b4u, rr_imp_0173_FillRect },
  { "USER32.dll", "ClientToScreen", 0x0061c72cu, 0xf00002b8u, rr_imp_0174_ClientToScreen },
  { "USER32.dll", "ShowCursor", 0x0061c730u, 0xf00002bcu, rr_imp_0175_ShowCursor },
  { "USER32.dll", "SetWindowPos", 0x0061c734u, 0xf00002c0u, rr_imp_0176_SetWindowPos },
  { "USER32.dll", "SetFocus", 0x0061c738u, 0xf00002c4u, rr_imp_0177_SetFocus },
  { "USER32.dll", "GetSystemMetrics", 0x0061c73cu, 0xf00002c8u, rr_imp_0178_GetSystemMetrics },
  { "USER32.dll", "UpdateWindow", 0x0061c740u, 0xf00002ccu, rr_imp_0179_UpdateWindow },
  { "USER32.dll", "SetForegroundWindow", 0x0061c744u, 0xf00002d0u, rr_imp_0180_SetForegroundWindow },
  { "USER32.dll", "BeginPaint", 0x0061c748u, 0xf00002d4u, rr_imp_0181_BeginPaint },
  { "USER32.dll", "DrawTextA", 0x0061c74cu, 0xf00002d8u, rr_imp_0182_DrawTextA },
  { "USER32.dll", "DrawTextExA", 0x0061c750u, 0xf00002dcu, rr_imp_0183_DrawTextExA },
  { "USER32.dll", "ClipCursor", 0x0061c754u, 0xf00002e0u, rr_imp_0184_ClipCursor },
  { "USER32.dll", "SetDlgItemTextA", 0x0061c758u, 0xf00002e4u, rr_imp_0185_SetDlgItemTextA },
  { "USER32.dll", "wsprintfA", 0x0061c75cu, 0xf00002e8u, rr_imp_0186_wsprintfA },
  { "USER32.dll", "GetKeyboardState", 0x0061c760u, 0xf00002ecu, rr_imp_0187_GetKeyboardState },
  { "USER32.dll", "GetDlgItem", 0x0061c764u, 0xf00002f0u, rr_imp_0188_GetDlgItem },
  { "USER32.dll", "PeekMessageA", 0x0061c768u, 0xf00002f4u, rr_imp_0189_PeekMessageA },
  { "USER32.dll", "GetClientRect", 0x0061c76cu, 0xf00002f8u, rr_imp_0190_GetClientRect },
  { "USER32.dll", "MoveWindow", 0x0061c770u, 0xf00002fcu, rr_imp_0191_MoveWindow },
  { "USER32.dll", "GetAsyncKeyState", 0x0061c774u, 0xf0000300u, rr_imp_0192_GetAsyncKeyState },
  { "USER32.dll", "SystemParametersInfoA", 0x0061c778u, 0xf0000304u, rr_imp_0193_SystemParametersInfoA },
  { "USER32.dll", "LoadIconA", 0x0061c77cu, 0xf0000308u, rr_imp_0194_LoadIconA },
  { "USER32.dll", "SetWindowLongA", 0x0061c780u, 0xf000030cu, rr_imp_0195_SetWindowLongA },
  { "USER32.dll", "GetParent", 0x0061c784u, 0xf0000310u, rr_imp_0196_GetParent },
  { "USER32.dll", "LoadStringA", 0x0061c788u, 0xf0000314u, rr_imp_0197_LoadStringA },
  { "USER32.dll", "GetMonitorInfoA", 0x0061c78cu, 0xf0000318u, rr_imp_0198_GetMonitorInfoA },
  { "USER32.dll", "MonitorFromWindow", 0x0061c790u, 0xf000031cu, rr_imp_0199_MonitorFromWindow },
  { "USER32.dll", "CallNextHookEx", 0x0061c794u, 0xf0000320u, rr_imp_0200_CallNextHookEx },
  { "USER32.dll", "UnhookWindowsHookEx", 0x0061c798u, 0xf0000324u, rr_imp_0201_UnhookWindowsHookEx },
  { "USER32.dll", "SetWindowsHookExA", 0x0061c79cu, 0xf0000328u, rr_imp_0202_SetWindowsHookExA },
  { "USER32.dll", "SetWindowWord", 0x0061c7a0u, 0xf000032cu, rr_imp_0203_SetWindowWord },
  { "USER32.dll", "GetWindowWord", 0x0061c7a4u, 0xf0000330u, rr_imp_0204_GetWindowWord },
  { "USER32.dll", "OffsetRect", 0x0061c7a8u, 0xf0000334u, rr_imp_0205_OffsetRect },
  { "USER32.dll", "SetRect", 0x0061c7acu, 0xf0000338u, rr_imp_0206_SetRect },
  { "USER32.dll", "ScreenToClient", 0x0061c7b0u, 0xf000033cu, rr_imp_0207_ScreenToClient },
  { "USER32.dll", "GetCursorPos", 0x0061c7b4u, 0xf0000340u, rr_imp_0208_GetCursorPos },
  { "USER32.dll", "AdjustWindowRect", 0x0061c7b8u, 0xf0000344u, rr_imp_0209_AdjustWindowRect },
  { "USER32.dll", "GetWindowRect", 0x0061c7bcu, 0xf0000348u, rr_imp_0210_GetWindowRect },
  { "USER32.dll", "GetPropA", 0x0061c7c0u, 0xf000034cu, rr_imp_0211_GetPropA },
  { "USER32.dll", "SetPropA", 0x0061c7c4u, 0xf0000350u, rr_imp_0212_SetPropA },
  { "USER32.dll", "ValidateRect", 0x0061c7c8u, 0xf0000354u, rr_imp_0213_ValidateRect },
  { "USER32.dll", "GetUpdateRgn", 0x0061c7ccu, 0xf0000358u, rr_imp_0214_GetUpdateRgn },
  { "USER32.dll", "ReleaseDC", 0x0061c7d0u, 0xf000035cu, rr_imp_0215_ReleaseDC },
  { "USER32.dll", "GetDC", 0x0061c7d4u, 0xf0000360u, rr_imp_0216_GetDC },
  { "GDI32.dll", "RemoveFontResourceA", 0x0061c148u, 0xf0000364u, rr_imp_0217_RemoveFontResourceA },
  { "GDI32.dll", "CreateFontA", 0x0061c14cu, 0xf0000368u, rr_imp_0218_CreateFontA },
  { "GDI32.dll", "CreateRectRgn", 0x0061c150u, 0xf000036cu, rr_imp_0219_CreateRectRgn },
  { "GDI32.dll", "CreateRectRgnIndirect", 0x0061c154u, 0xf0000370u, rr_imp_0220_CreateRectRgnIndirect },
  { "GDI32.dll", "SetStretchBltMode", 0x0061c158u, 0xf0000374u, rr_imp_0221_SetStretchBltMode },
  { "GDI32.dll", "StretchDIBits", 0x0061c15cu, 0xf0000378u, rr_imp_0222_StretchDIBits },
  { "GDI32.dll", "CreateDIBSection", 0x0061c160u, 0xf000037cu, rr_imp_0223_CreateDIBSection },
  { "GDI32.dll", "DeleteDC", 0x0061c164u, 0xf0000380u, rr_imp_0224_DeleteDC },
  { "GDI32.dll", "CreateCompatibleDC", 0x0061c168u, 0xf0000384u, rr_imp_0225_CreateCompatibleDC },
  { "GDI32.dll", "BitBlt", 0x0061c16cu, 0xf0000388u, rr_imp_0226_BitBlt },
  { "GDI32.dll", "MoveToEx", 0x0061c170u, 0xf000038cu, rr_imp_0227_MoveToEx },
  { "GDI32.dll", "SetBkColor", 0x0061c174u, 0xf0000390u, rr_imp_0228_SetBkColor },
  { "GDI32.dll", "LineTo", 0x0061c178u, 0xf0000394u, rr_imp_0229_LineTo },
  { "GDI32.dll", "CreatePen", 0x0061c17cu, 0xf0000398u, rr_imp_0230_CreatePen },
  { "GDI32.dll", "GetStockObject", 0x0061c180u, 0xf000039cu, rr_imp_0231_GetStockObject },
  { "GDI32.dll", "AddFontResourceA", 0x0061c184u, 0xf00003a0u, rr_imp_0232_AddFontResourceA },
  { "GDI32.dll", "TextOutA", 0x0061c188u, 0xf00003a4u, rr_imp_0233_TextOutA },
  { "GDI32.dll", "GetTextMetricsA", 0x0061c18cu, 0xf00003a8u, rr_imp_0234_GetTextMetricsA },
  { "GDI32.dll", "SetTextColor", 0x0061c190u, 0xf00003acu, rr_imp_0235_SetTextColor },
  { "GDI32.dll", "SetBkMode", 0x0061c194u, 0xf00003b0u, rr_imp_0236_SetBkMode },
  { "GDI32.dll", "SelectObject", 0x0061c198u, 0xf00003b4u, rr_imp_0237_SelectObject },
  { "GDI32.dll", "GetTextExtentPoint32A", 0x0061c19cu, 0xf00003b8u, rr_imp_0238_GetTextExtentPoint32A },
  { "GDI32.dll", "GetRegionData", 0x0061c1a0u, 0xf00003bcu, rr_imp_0239_GetRegionData },
  { "GDI32.dll", "DeleteObject", 0x0061c1a4u, 0xf00003c0u, rr_imp_0240_DeleteObject },
  { "COMDLG32.dll", "GetOpenFileNameA", 0x0061c0b4u, 0xf00003c4u, rr_imp_0241_GetOpenFileNameA },
  { "COMDLG32.dll", "GetSaveFileNameA", 0x0061c0b8u, 0xf00003c8u, rr_imp_0242_GetSaveFileNameA },
  { "ADVAPI32.dll", "RegOpenKeyExA", 0x0061c000u, 0xf00003ccu, rr_imp_0243_RegOpenKeyExA },
  { "ADVAPI32.dll", "RegCloseKey", 0x0061c004u, 0xf00003d0u, rr_imp_0244_RegCloseKey },
  { "ADVAPI32.dll", "RegEnumKeyExA", 0x0061c008u, 0xf00003d4u, rr_imp_0245_RegEnumKeyExA },
  { "ADVAPI32.dll", "RegFlushKey", 0x0061c00cu, 0xf00003d8u, rr_imp_0246_RegFlushKey },
  { "ADVAPI32.dll", "RegCreateKeyExA", 0x0061c010u, 0xf00003dcu, rr_imp_0247_RegCreateKeyExA },
  { "ADVAPI32.dll", "RegQueryValueExA", 0x0061c014u, 0xf00003e0u, rr_imp_0248_RegQueryValueExA },
  { "ADVAPI32.dll", "RegSetValueExA", 0x0061c018u, 0xf00003e4u, rr_imp_0249_RegSetValueExA },
  { "ADVAPI32.dll", "RegEnumValueA", 0x0061c01cu, 0xf00003e8u, rr_imp_0250_RegEnumValueA },
  { "ADVAPI32.dll", "RegDeleteKeyA", 0x0061c020u, 0xf00003ecu, rr_imp_0251_RegDeleteKeyA },
  { "ole32.dll", "PropVariantClear", 0x0061c9a0u, 0xf00003f0u, rr_imp_0252_PropVariantClear },
  { "ole32.dll", "CoInitializeEx", 0x0061c9a4u, 0xf00003f4u, rr_imp_0253_CoInitializeEx },
  { "ole32.dll", "CoUninitialize", 0x0061c9a8u, 0xf00003f8u, rr_imp_0254_CoUninitialize },
  { "DDRAW.dll", "DirectDrawCreate", 0x0061c0e8u, 0xf00003fcu, rr_imp_0255_DirectDrawCreate },
  { "DSOUND.dll", "DirectSoundCreate", 0x0061c118u, 0xf0000400u, rr_imp_0256_DirectSoundCreate },
  { "WINMM.dll", "mmioClose", 0x0061c840u, 0xf0000404u, rr_imp_0257_mmioClose },
  { "WINMM.dll", "mmioRead", 0x0061c844u, 0xf0000408u, rr_imp_0258_mmioRead },
  { "WINMM.dll", "mmioSeek", 0x0061c848u, 0xf000040cu, rr_imp_0259_mmioSeek },
  { "WINMM.dll", "mmioGetInfo", 0x0061c84cu, 0xf0000410u, rr_imp_0260_mmioGetInfo },
  { "WINMM.dll", "mmioSetInfo", 0x0061c850u, 0xf0000414u, rr_imp_0261_mmioSetInfo },
  { "WINMM.dll", "mmioAdvance", 0x0061c854u, 0xf0000418u, rr_imp_0262_mmioAdvance },
  { "WINMM.dll", "mmioDescend", 0x0061c858u, 0xf000041cu, rr_imp_0263_mmioDescend },
  { "WINMM.dll", "mciSendCommandA", 0x0061c85cu, 0xf0000420u, rr_imp_0264_mciSendCommandA },
  { "WINMM.dll", "timeSetEvent", 0x0061c860u, 0xf0000424u, rr_imp_0265_timeSetEvent },
  { "WINMM.dll", "timeKillEvent", 0x0061c864u, 0xf0000428u, rr_imp_0266_timeKillEvent },
  { "WINMM.dll", "mmioOpenA", 0x0061c868u, 0xf000042cu, rr_imp_0267_mmioOpenA },
  { "WINMM.dll", "mmioAscend", 0x0061c86cu, 0xf0000430u, rr_imp_0268_mmioAscend },
  { "WINMM.dll", "joyGetDevCapsA", 0x0061c870u, 0xf0000434u, rr_imp_0269_joyGetDevCapsA },
  { "WINMM.dll", "joyGetPosEx", 0x0061c874u, 0xf0000438u, rr_imp_0270_joyGetPosEx },
  { "WINMM.dll", "midiOutReset", 0x0061c878u, 0xf000043cu, rr_imp_0271_midiOutReset },
  { "WINMM.dll", "midiOutUnprepareHeader", 0x0061c87cu, 0xf0000440u, rr_imp_0272_midiOutUnprepareHeader },
  { "WINMM.dll", "midiOutPrepareHeader", 0x0061c880u, 0xf0000444u, rr_imp_0273_midiOutPrepareHeader },
  { "WINMM.dll", "midiOutSetVolume", 0x0061c884u, 0xf0000448u, rr_imp_0274_midiOutSetVolume },
  { "WINMM.dll", "midiStreamRestart", 0x0061c888u, 0xf000044cu, rr_imp_0275_midiStreamRestart },
  { "WINMM.dll", "midiStreamPause", 0x0061c88cu, 0xf0000450u, rr_imp_0276_midiStreamPause },
  { "WINMM.dll", "midiStreamOut", 0x0061c890u, 0xf0000454u, rr_imp_0277_midiStreamOut },
  { "WINMM.dll", "midiStreamProperty", 0x0061c894u, 0xf0000458u, rr_imp_0278_midiStreamProperty },
  { "WINMM.dll", "midiStreamClose", 0x0061c898u, 0xf000045cu, rr_imp_0279_midiStreamClose },
  { "WINMM.dll", "midiStreamOpen", 0x0061c89cu, 0xf0000460u, rr_imp_0280_midiStreamOpen },
  { "WINMM.dll", "joySetCapture", 0x0061c8a0u, 0xf0000464u, rr_imp_0281_joySetCapture },
  { "WINMM.dll", "joyReleaseCapture", 0x0061c8a4u, 0xf0000468u, rr_imp_0282_joyReleaseCapture },
  { "MSACM32.dll", "acmMetrics", 0x0061c568u, 0xf000046cu, rr_imp_0283_acmMetrics },
  { "TAPI32.dll", "lineGetIconA", 0x0061c604u, 0xf0000470u, rr_imp_0284_lineGetIconA },
  { "TAPI32.dll", "lineTranslateDialogA", 0x0061c608u, 0xf0000474u, rr_imp_0285_lineTranslateDialogA },
  { "TAPI32.dll", "lineTranslateAddressA", 0x0061c60cu, 0xf0000478u, rr_imp_0286_lineTranslateAddressA },
  { "TAPI32.dll", "lineAnswer", 0x0061c610u, 0xf000047cu, rr_imp_0287_lineAnswer },
  { "TAPI32.dll", "lineClose", 0x0061c614u, 0xf0000480u, rr_imp_0288_lineClose },
  { "TAPI32.dll", "lineDeallocateCall", 0x0061c618u, 0xf0000484u, rr_imp_0289_lineDeallocateCall },
  { "TAPI32.dll", "lineDialA", 0x0061c61cu, 0xf0000488u, rr_imp_0290_lineDialA },
  { "TAPI32.dll", "lineDrop", 0x0061c620u, 0xf000048cu, rr_imp_0291_lineDrop },
  { "TAPI32.dll", "lineGetAddressCapsA", 0x0061c624u, 0xf0000490u, rr_imp_0292_lineGetAddressCapsA },
  { "TAPI32.dll", "lineGetAddressStatusA", 0x0061c628u, 0xf0000494u, rr_imp_0293_lineGetAddressStatusA },
  { "TAPI32.dll", "lineGetCallStatus", 0x0061c62cu, 0xf0000498u, rr_imp_0294_lineGetCallStatus },
  { "TAPI32.dll", "lineGetCountryA", 0x0061c630u, 0xf000049cu, rr_imp_0295_lineGetCountryA },
  { "TAPI32.dll", "lineGetDevCapsA", 0x0061c634u, 0xf00004a0u, rr_imp_0296_lineGetDevCapsA },
  { "TAPI32.dll", "lineSetStatusMessages", 0x0061c638u, 0xf00004a4u, rr_imp_0297_lineSetStatusMessages },
  { "TAPI32.dll", "lineGetIDA", 0x0061c63cu, 0xf00004a8u, rr_imp_0298_lineGetIDA },
  { "TAPI32.dll", "lineGetTranslateCapsA", 0x0061c640u, 0xf00004acu, rr_imp_0299_lineGetTranslateCapsA },
  { "TAPI32.dll", "lineInitialize", 0x0061c644u, 0xf00004b0u, rr_imp_0300_lineInitialize },
  { "TAPI32.dll", "lineMakeCallA", 0x0061c648u, 0xf00004b4u, rr_imp_0301_lineMakeCallA },
  { "TAPI32.dll", "lineNegotiateAPIVersion", 0x0061c64cu, 0xf00004b8u, rr_imp_0302_lineNegotiateAPIVersion },
  { "TAPI32.dll", "lineOpenA", 0x0061c650u, 0xf00004bcu, rr_imp_0303_lineOpenA },
  { "TAPI32.dll", "lineSetCurrentLocation", 0x0061c654u, 0xf00004c0u, rr_imp_0304_lineSetCurrentLocation },
  { "TAPI32.dll", "lineSetDevConfigA", 0x0061c658u, 0xf00004c4u, rr_imp_0305_lineSetDevConfigA },
  { "TAPI32.dll", "lineShutdown", 0x0061c65cu, 0xf00004c8u, rr_imp_0306_lineShutdown },
  { "COMCTL32.dll", "ord17", 0x0061c084u, 0xf00004ccu, rr_imp_0307_ord17 },
  { "WSOCK32.dll", "closesocket", 0x0061c8e8u, 0xf00004d0u, rr_imp_0308_closesocket },
  { "WSOCK32.dll", "sendto", 0x0061c8ecu, 0xf00004d4u, rr_imp_0309_sendto },
  { "WSOCK32.dll", "connect", 0x0061c8f0u, 0xf00004d8u, rr_imp_0310_connect },
  { "WSOCK32.dll", "ioctlsocket", 0x0061c8f4u, 0xf00004dcu, rr_imp_0311_ioctlsocket },
  { "WSOCK32.dll", "getsockname", 0x0061c8f8u, 0xf00004e0u, rr_imp_0312_getsockname },
  { "WSOCK32.dll", "htonl", 0x0061c8fcu, 0xf00004e4u, rr_imp_0313_htonl },
  { "WSOCK32.dll", "WSAGetLastError", 0x0061c900u, 0xf00004e8u, rr_imp_0314_WSAGetLastError },
  { "WSOCK32.dll", "WSACleanup", 0x0061c904u, 0xf00004ecu, rr_imp_0315_WSACleanup },
  { "WSOCK32.dll", "WSAStartup", 0x0061c908u, 0xf00004f0u, rr_imp_0316_WSAStartup },
  { "WSOCK32.dll", "gethostname", 0x0061c90cu, 0xf00004f4u, rr_imp_0317_gethostname },
  { "WSOCK32.dll", "gethostbyname", 0x0061c910u, 0xf00004f8u, rr_imp_0318_gethostbyname },
  { "WSOCK32.dll", "socket", 0x0061c914u, 0xf00004fcu, rr_imp_0319_socket },
  { "WSOCK32.dll", "setsockopt", 0x0061c918u, 0xf0000500u, rr_imp_0320_setsockopt },
  { "WSOCK32.dll", "htons", 0x0061c91cu, 0xf0000504u, rr_imp_0321_htons },
  { "WSOCK32.dll", "send", 0x0061c920u, 0xf0000508u, rr_imp_0322_send },
  { "WSOCK32.dll", "recvfrom", 0x0061c924u, 0xf000050cu, rr_imp_0323_recvfrom },
  { "WSOCK32.dll", "recv", 0x0061c928u, 0xf0000510u, rr_imp_0324_recv },
  { "WSOCK32.dll", "ntohs", 0x0061c92cu, 0xf0000514u, rr_imp_0325_ntohs },
  { "WSOCK32.dll", "bind", 0x0061c930u, 0xf0000518u, rr_imp_0326_bind },
  { "AWEMAN32.dll", "ord2", 0x0061c054u, 0xf000051cu, rr_imp_0327_ord2 },
  { "MF.dll", "MFGetService", 0x0061c4e8u, 0xf0000520u, rr_imp_0328_MFGetService },
  { "MF.dll", "MFCreateTopologyNode", 0x0061c4ecu, 0xf0000524u, rr_imp_0329_MFCreateTopologyNode },
  { "MF.dll", "MFCreateTopology", 0x0061c4f0u, 0xf0000528u, rr_imp_0330_MFCreateTopology },
  { "MF.dll", "MFCreateMediaSession", 0x0061c4f4u, 0xf000052cu, rr_imp_0331_MFCreateMediaSession },
  { "MF.dll", "MFCreateAudioRendererActivate", 0x0061c4f8u, 0xf0000530u, rr_imp_0332_MFCreateAudioRendererActivate },
  { "MF.dll", "MFCreateVideoRendererActivate", 0x0061c4fcu, 0xf0000534u, rr_imp_0333_MFCreateVideoRendererActivate },
  { "MFPlat.DLL", "MFStartup", 0x0061c530u, 0xf0000538u, rr_imp_0334_MFStartup },
  { "MFPlat.DLL", "MFShutdown", 0x0061c534u, 0xf000053cu, rr_imp_0335_MFShutdown },
  { "MFPlat.DLL", "MFCreateSourceResolver", 0x0061c538u, 0xf0000540u, rr_imp_0336_MFCreateSourceResolver },
  { "XINPUT9_1_0.dll", "XInputSetState", 0x0061c96cu, 0xf0000544u, rr_imp_0337_XInputSetState },
  { "XINPUT9_1_0.dll", "XInputGetState", 0x0061c970u, 0xf0000548u, rr_imp_0338_XInputGetState },
  { "HID.DLL", "HidD_GetHidGuid", 0x0061c1e4u, 0xf000054cu, rr_imp_0339_HidD_GetHidGuid },
  { "HID.DLL", "HidP_GetCaps", 0x0061c1e8u, 0xf0000550u, rr_imp_0340_HidP_GetCaps },
  { "HID.DLL", "HidD_GetPreparsedData", 0x0061c1ecu, 0xf0000554u, rr_imp_0341_HidD_GetPreparsedData },
  { "HID.DLL", "HidD_FreePreparsedData", 0x0061c1f0u, 0xf0000558u, rr_imp_0342_HidD_FreePreparsedData },
  { "HID.DLL", "HidD_GetAttributes", 0x0061c1f4u, 0xf000055cu, rr_imp_0343_HidD_GetAttributes },
  { "SETUPAPI.dll", "SetupDiGetDeviceInterfaceDetailA", 0x0061c5c8u, 0xf0000560u, rr_imp_0344_SetupDiGetDeviceInterfaceDetailA },
  { "SETUPAPI.dll", "SetupDiEnumDeviceInterfaces", 0x0061c5ccu, 0xf0000564u, rr_imp_0345_SetupDiEnumDeviceInterfaces },
  { "SETUPAPI.dll", "SetupDiDestroyDeviceInfoList", 0x0061c5d0u, 0xf0000568u, rr_imp_0346_SetupDiDestroyDeviceInfoList },
  { "SETUPAPI.dll", "SetupDiGetClassDevsA", 0x0061c5d4u, 0xf000056cu, rr_imp_0347_SetupDiGetClassDevsA },
  { "MSIMG32.dll", "AlphaBlend", 0x0061c598u, 0xf0000570u, rr_imp_0348_AlphaBlend },
};
const RrImportEntry *rr_import_table(size_t *n) { *n = (size_t)(sizeof(g_import_table)/sizeof(g_import_table[0])); return g_import_table; }
