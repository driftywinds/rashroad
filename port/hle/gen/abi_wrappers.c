#include "../hle.h"
#include "../api.h"

void hle_advapi32_RegCloseKey(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"advapi32","RegCloseKey",a,1u); hle_ret(c,r,1u); }
void hle_advapi32_RegCreateKeyExA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[9];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u); a[8]=rd32(sp+36u);
  uint32_t r=hle_api_call(c,"advapi32","RegCreateKeyExA",a,9u); hle_ret(c,r,9u); }
void hle_advapi32_RegDeleteKeyA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"advapi32","RegDeleteKeyA",a,2u); hle_ret(c,r,2u); }
void hle_advapi32_RegEnumKeyExA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[8];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u);
  uint32_t r=hle_api_call(c,"advapi32","RegEnumKeyExA",a,8u); hle_ret(c,r,8u); }
void hle_advapi32_RegEnumValueA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[8];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u);
  uint32_t r=hle_api_call(c,"advapi32","RegEnumValueA",a,8u); hle_ret(c,r,8u); }
void hle_advapi32_RegFlushKey(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"advapi32","RegFlushKey",a,1u); hle_ret(c,r,1u); }
void hle_advapi32_RegOpenKeyExA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"advapi32","RegOpenKeyExA",a,5u); hle_ret(c,r,5u); }
void hle_advapi32_RegQueryValueExA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"advapi32","RegQueryValueExA",a,6u); hle_ret(c,r,6u); }
void hle_advapi32_RegSetValueExA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"advapi32","RegSetValueExA",a,6u); hle_ret(c,r,6u); }
void hle_comdlg32_GetOpenFileNameA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"comdlg32","GetOpenFileNameA",a,1u); hle_ret(c,r,1u); }
void hle_comdlg32_GetSaveFileNameA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"comdlg32","GetSaveFileNameA",a,1u); hle_ret(c,r,1u); }
void hle_ddraw_DirectDrawCreate(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"ddraw","DirectDrawCreate",a,3u); hle_ret(c,r,3u); }
void hle_dsound_DirectSoundCreate(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"dsound","DirectSoundCreate",a,3u); hle_ret(c,r,3u); }
void hle_gdi32_AddFontResourceA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"gdi32","AddFontResourceA",a,1u); hle_ret(c,r,1u); }
void hle_gdi32_BitBlt(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[9];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u); a[8]=rd32(sp+36u);
  uint32_t r=hle_api_call(c,"gdi32","BitBlt",a,9u); hle_ret(c,r,9u); }
void hle_gdi32_CreateCompatibleDC(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"gdi32","CreateCompatibleDC",a,1u); hle_ret(c,r,1u); }
void hle_gdi32_CreateDIBSection(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"gdi32","CreateDIBSection",a,6u); hle_ret(c,r,6u); }
void hle_gdi32_CreateFontA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[14];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u); a[8]=rd32(sp+36u); a[9]=rd32(sp+40u); a[10]=rd32(sp+44u); a[11]=rd32(sp+48u); a[12]=rd32(sp+52u); a[13]=rd32(sp+56u);
  uint32_t r=hle_api_call(c,"gdi32","CreateFontA",a,14u); hle_ret(c,r,14u); }
void hle_gdi32_CreatePen(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"gdi32","CreatePen",a,3u); hle_ret(c,r,3u); }
void hle_gdi32_CreateRectRgn(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"gdi32","CreateRectRgn",a,4u); hle_ret(c,r,4u); }
void hle_gdi32_CreateRectRgnIndirect(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"gdi32","CreateRectRgnIndirect",a,1u); hle_ret(c,r,1u); }
void hle_gdi32_DeleteDC(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"gdi32","DeleteDC",a,1u); hle_ret(c,r,1u); }
void hle_gdi32_DeleteObject(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"gdi32","DeleteObject",a,1u); hle_ret(c,r,1u); }
void hle_gdi32_GetRegionData(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"gdi32","GetRegionData",a,3u); hle_ret(c,r,3u); }
void hle_gdi32_GetStockObject(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"gdi32","GetStockObject",a,1u); hle_ret(c,r,1u); }
void hle_gdi32_GetTextExtentPoint32A(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"gdi32","GetTextExtentPoint32A",a,4u); hle_ret(c,r,4u); }
void hle_gdi32_GetTextMetricsA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"gdi32","GetTextMetricsA",a,2u); hle_ret(c,r,2u); }
void hle_gdi32_LineTo(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"gdi32","LineTo",a,3u); hle_ret(c,r,3u); }
void hle_gdi32_MoveToEx(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"gdi32","MoveToEx",a,4u); hle_ret(c,r,4u); }
void hle_gdi32_RemoveFontResourceA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"gdi32","RemoveFontResourceA",a,1u); hle_ret(c,r,1u); }
void hle_gdi32_SelectObject(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"gdi32","SelectObject",a,2u); hle_ret(c,r,2u); }
void hle_gdi32_SetBkColor(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"gdi32","SetBkColor",a,2u); hle_ret(c,r,2u); }
void hle_gdi32_SetBkMode(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"gdi32","SetBkMode",a,2u); hle_ret(c,r,2u); }
void hle_gdi32_SetStretchBltMode(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"gdi32","SetStretchBltMode",a,2u); hle_ret(c,r,2u); }
void hle_gdi32_SetTextColor(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"gdi32","SetTextColor",a,2u); hle_ret(c,r,2u); }
void hle_gdi32_StretchDIBits(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[13];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u); a[8]=rd32(sp+36u); a[9]=rd32(sp+40u); a[10]=rd32(sp+44u); a[11]=rd32(sp+48u); a[12]=rd32(sp+52u);
  uint32_t r=hle_api_call(c,"gdi32","StretchDIBits",a,13u); hle_ret(c,r,13u); }
void hle_gdi32_TextOutA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"gdi32","TextOutA",a,5u); hle_ret(c,r,5u); }
void hle_hid_HidD_FreePreparsedData(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"hid","HidD_FreePreparsedData",a,1u); hle_ret(c,r,1u); }
void hle_hid_HidD_GetAttributes(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"hid","HidD_GetAttributes",a,2u); hle_ret(c,r,2u); }
void hle_hid_HidD_GetHidGuid(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"hid","HidD_GetHidGuid",a,1u); hle_ret(c,r,1u); }
void hle_hid_HidD_GetPreparsedData(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"hid","HidD_GetPreparsedData",a,2u); hle_ret(c,r,2u); }
void hle_hid_HidP_GetCaps(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"hid","HidP_GetCaps",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_BuildCommDCBA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","BuildCommDCBA",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_CancelIo(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","CancelIo",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_CancelIoEx(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","CancelIoEx",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_CloseHandle(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","CloseHandle",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_CompareStringW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"kernel32","CompareStringW",a,6u); hle_ret(c,r,6u); }
void hle_kernel32_CreateEventA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","CreateEventA",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_CreateFileA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[7];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u);
  uint32_t r=hle_api_call(c,"kernel32","CreateFileA",a,7u); hle_ret(c,r,7u); }
void hle_kernel32_CreateFileMappingA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"kernel32","CreateFileMappingA",a,6u); hle_ret(c,r,6u); }
void hle_kernel32_CreateFileW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[7];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u);
  uint32_t r=hle_api_call(c,"kernel32","CreateFileW",a,7u); hle_ret(c,r,7u); }
void hle_kernel32_CreateProcessA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[10];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u); a[8]=rd32(sp+36u); a[9]=rd32(sp+40u);
  uint32_t r=hle_api_call(c,"kernel32","CreateProcessA",a,10u); hle_ret(c,r,10u); }
void hle_kernel32_CreateSemaphoreA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","CreateSemaphoreA",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_CreateThread(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"kernel32","CreateThread",a,6u); hle_ret(c,r,6u); }
void hle_kernel32_DecodePointer(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","DecodePointer",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_DeleteCriticalSection(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","DeleteCriticalSection",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_DeviceIoControl(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[8];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u);
  uint32_t r=hle_api_call(c,"kernel32","DeviceIoControl",a,8u); hle_ret(c,r,8u); }
void hle_kernel32_EncodePointer(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","EncodePointer",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_EnterCriticalSection(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","EnterCriticalSection",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_EnumSystemLocalesW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","EnumSystemLocalesW",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_ExitProcess(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","ExitProcess",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_ExitThread(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","ExitThread",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_FindClose(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","FindClose",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_FindFirstFileExW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"kernel32","FindFirstFileExW",a,6u); hle_ret(c,r,6u); }
void hle_kernel32_FindNextFileW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","FindNextFileW",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_FlsAlloc(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","FlsAlloc",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_FlsFree(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","FlsFree",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_FlsGetValue(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","FlsGetValue",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_FlsSetValue(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","FlsSetValue",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_FlushFileBuffers(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","FlushFileBuffers",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_FreeEnvironmentStringsW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","FreeEnvironmentStringsW",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_FreeLibrary(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","FreeLibrary",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_FreeLibraryAndExitThread(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","FreeLibraryAndExitThread",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_GetACP(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetACP",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetCPInfo(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","GetCPInfo",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_GetCommState(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","GetCommState",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_GetCommandLineA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetCommandLineA",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetCommandLineW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetCommandLineW",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetConsoleMode(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","GetConsoleMode",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_GetConsoleOutputCP(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetConsoleOutputCP",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetCurrentProcess(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetCurrentProcess",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetCurrentProcessId(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetCurrentProcessId",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetCurrentThread(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetCurrentThread",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetCurrentThreadId(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetCurrentThreadId",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetDateFormatW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"kernel32","GetDateFormatW",a,6u); hle_ret(c,r,6u); }
void hle_kernel32_GetDriveTypeA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GetDriveTypeA",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_GetEnvironmentStringsW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetEnvironmentStringsW",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetExitCodeThread(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","GetExitCodeThread",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_GetFileAttributesExW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"kernel32","GetFileAttributesExW",a,3u); hle_ret(c,r,3u); }
void hle_kernel32_GetFileSize(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","GetFileSize",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_GetFileSizeEx(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","GetFileSizeEx",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_GetFileType(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GetFileType",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_GetFullPathNameA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"kernel32","GetFullPathNameA",a,5u); hle_ret(c,r,5u); }
void hle_kernel32_GetLastError(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetLastError",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetLocaleInfoA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","GetLocaleInfoA",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_GetLocaleInfoW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","GetLocaleInfoW",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_GetModuleFileNameW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"kernel32","GetModuleFileNameW",a,3u); hle_ret(c,r,3u); }
void hle_kernel32_GetModuleHandleA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GetModuleHandleA",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_GetModuleHandleExW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"kernel32","GetModuleHandleExW",a,3u); hle_ret(c,r,3u); }
void hle_kernel32_GetModuleHandleW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GetModuleHandleW",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_GetOEMCP(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetOEMCP",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetOverlappedResult(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","GetOverlappedResult",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_GetProcAddress(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","GetProcAddress",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_GetProcessHeap(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetProcessHeap",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetStartupInfoW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GetStartupInfoW",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_GetStdHandle(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GetStdHandle",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_GetStringTypeW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","GetStringTypeW",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_GetSystemTimeAsFileTime(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GetSystemTimeAsFileTime",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_GetTempPathW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","GetTempPathW",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_GetTickCount(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetTickCount",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GetTimeFormatW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"kernel32","GetTimeFormatW",a,6u); hle_ret(c,r,6u); }
void hle_kernel32_GetUserDefaultLCID(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","GetUserDefaultLCID",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_GlobalAlloc(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","GlobalAlloc",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_GlobalFree(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GlobalFree",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_GlobalHandle(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GlobalHandle",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_GlobalLock(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GlobalLock",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_GlobalUnlock(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","GlobalUnlock",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_HeapAlloc(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"kernel32","HeapAlloc",a,3u); hle_ret(c,r,3u); }
void hle_kernel32_HeapFree(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"kernel32","HeapFree",a,3u); hle_ret(c,r,3u); }
void hle_kernel32_HeapReAlloc(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","HeapReAlloc",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_HeapSize(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"kernel32","HeapSize",a,3u); hle_ret(c,r,3u); }
void hle_kernel32_InitializeCriticalSection(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","InitializeCriticalSection",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_InitializeCriticalSectionAndSpinCount(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","InitializeCriticalSectionAndSpinCount",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_InitializeCriticalSectionEx(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"kernel32","InitializeCriticalSectionEx",a,3u); hle_ret(c,r,3u); }
void hle_kernel32_InitializeSListHead(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","InitializeSListHead",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_InterlockedFlushSList(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","InterlockedFlushSList",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_InterlockedPushEntrySList(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","InterlockedPushEntrySList",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_IsDebuggerPresent(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","IsDebuggerPresent",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_IsProcessorFeaturePresent(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","IsProcessorFeaturePresent",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_IsThreadAFiber(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","IsThreadAFiber",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_IsValidCodePage(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","IsValidCodePage",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_IsValidLocale(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","IsValidLocale",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_LCMapStringW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"kernel32","LCMapStringW",a,6u); hle_ret(c,r,6u); }
void hle_kernel32_LeaveCriticalSection(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","LeaveCriticalSection",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_LoadLibraryA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","LoadLibraryA",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_LoadLibraryExW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"kernel32","LoadLibraryExW",a,3u); hle_ret(c,r,3u); }
void hle_kernel32_LocalAlloc(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","LocalAlloc",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_LocalFree(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","LocalFree",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_LocalSize(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","LocalSize",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_MapViewOfFile(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"kernel32","MapViewOfFile",a,5u); hle_ret(c,r,5u); }
void hle_kernel32_MultiByteToWideChar(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"kernel32","MultiByteToWideChar",a,6u); hle_ret(c,r,6u); }
void hle_kernel32_OutputDebugStringW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","OutputDebugStringW",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_QueryPerformanceCounter(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","QueryPerformanceCounter",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_QueryPerformanceFrequency(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","QueryPerformanceFrequency",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_RaiseException(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","RaiseException",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_ReadConsoleW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"kernel32","ReadConsoleW",a,5u); hle_ret(c,r,5u); }
void hle_kernel32_ReadFile(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"kernel32","ReadFile",a,5u); hle_ret(c,r,5u); }
void hle_kernel32_ReleaseSemaphore(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"kernel32","ReleaseSemaphore",a,3u); hle_ret(c,r,3u); }
void hle_kernel32_ResetEvent(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","ResetEvent",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_ResumeThread(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","ResumeThread",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_RtlUnwind(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","RtlUnwind",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_SetCommMask(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","SetCommMask",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_SetCommState(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","SetCommState",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_SetCommTimeouts(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","SetCommTimeouts",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_SetConsoleCtrlHandler(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","SetConsoleCtrlHandler",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_SetEndOfFile(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","SetEndOfFile",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_SetEnvironmentVariableW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","SetEnvironmentVariableW",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_SetEvent(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","SetEvent",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_SetFilePointerEx(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","SetFilePointerEx",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_SetLastError(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","SetLastError",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_SetPriorityClass(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","SetPriorityClass",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_SetStdHandle(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","SetStdHandle",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_SetThreadPriority(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","SetThreadPriority",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_SetUnhandledExceptionFilter(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","SetUnhandledExceptionFilter",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_SetupComm(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"kernel32","SetupComm",a,3u); hle_ret(c,r,3u); }
void hle_kernel32_Sleep(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","Sleep",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_TerminateProcess(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","TerminateProcess",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_TerminateThread(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","TerminateThread",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_TlsAlloc(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"kernel32","TlsAlloc",a,0u); hle_ret(c,r,0u); }
void hle_kernel32_TlsFree(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","TlsFree",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_TlsGetValue(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","TlsGetValue",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_TlsSetValue(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","TlsSetValue",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_UnhandledExceptionFilter(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","UnhandledExceptionFilter",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_UnmapViewOfFile(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"kernel32","UnmapViewOfFile",a,1u); hle_ret(c,r,1u); }
void hle_kernel32_VirtualProtect(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"kernel32","VirtualProtect",a,4u); hle_ret(c,r,4u); }
void hle_kernel32_WaitForSingleObject(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","WaitForSingleObject",a,2u); hle_ret(c,r,2u); }
void hle_kernel32_WideCharToMultiByte(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[8];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u);
  uint32_t r=hle_api_call(c,"kernel32","WideCharToMultiByte",a,8u); hle_ret(c,r,8u); }
void hle_kernel32_WriteConsoleW(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"kernel32","WriteConsoleW",a,5u); hle_ret(c,r,5u); }
void hle_kernel32_WriteFile(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"kernel32","WriteFile",a,5u); hle_ret(c,r,5u); }
void hle_kernel32_lstrcpyA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"kernel32","lstrcpyA",a,2u); hle_ret(c,r,2u); }
void hle_mediafoundation_MFCreateAudioRendererActivate(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"mediafoundation","MFCreateAudioRendererActivate",a,1u); hle_ret(c,r,1u); }
void hle_mediafoundation_MFCreateMediaSession(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"mediafoundation","MFCreateMediaSession",a,2u); hle_ret(c,r,2u); }
void hle_mediafoundation_MFCreateTopology(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"mediafoundation","MFCreateTopology",a,1u); hle_ret(c,r,1u); }
void hle_mediafoundation_MFCreateTopologyNode(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"mediafoundation","MFCreateTopologyNode",a,2u); hle_ret(c,r,2u); }
void hle_mediafoundation_MFCreateVideoRendererActivate(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"mediafoundation","MFCreateVideoRendererActivate",a,2u); hle_ret(c,r,2u); }
void hle_mediafoundation_MFGetService(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"mediafoundation","MFGetService",a,4u); hle_ret(c,r,4u); }
void hle_mediafoundation_MFCreateSourceResolver(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"mediafoundation","MFCreateSourceResolver",a,1u); hle_ret(c,r,1u); }
void hle_mediafoundation_MFShutdown(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"mediafoundation","MFShutdown",a,0u); hle_ret(c,r,0u); }
void hle_mediafoundation_MFStartup(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"mediafoundation","MFStartup",a,2u); hle_ret(c,r,2u); }
void hle_msacm32_acmMetrics(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"msacm32","acmMetrics",a,3u); hle_ret(c,r,3u); }
void hle_msimg32_AlphaBlend(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[11];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u); a[8]=rd32(sp+36u); a[9]=rd32(sp+40u); a[10]=rd32(sp+44u);
  uint32_t r=hle_api_call(c,"msimg32","AlphaBlend",a,11u); hle_ret(c,r,11u); }
void hle_ole32_CoInitializeEx(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"ole32","CoInitializeEx",a,2u); hle_ret(c,r,2u); }
void hle_ole32_CoUninitialize(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"ole32","CoUninitialize",a,0u); hle_ret(c,r,0u); }
void hle_ole32_PropVariantClear(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"ole32","PropVariantClear",a,1u); hle_ret(c,r,1u); }
void hle_setupapi_SetupDiDestroyDeviceInfoList(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"setupapi","SetupDiDestroyDeviceInfoList",a,1u); hle_ret(c,r,1u); }
void hle_setupapi_SetupDiEnumDeviceInterfaces(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"setupapi","SetupDiEnumDeviceInterfaces",a,5u); hle_ret(c,r,5u); }
void hle_setupapi_SetupDiGetClassDevsA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"setupapi","SetupDiGetClassDevsA",a,4u); hle_ret(c,r,4u); }
void hle_setupapi_SetupDiGetDeviceInterfaceDetailA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"setupapi","SetupDiGetDeviceInterfaceDetailA",a,5u); hle_ret(c,r,5u); }
void hle_tapi32_lineAnswer(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"tapi32","lineAnswer",a,3u); hle_ret(c,r,3u); }
void hle_tapi32_lineClose(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"tapi32","lineClose",a,1u); hle_ret(c,r,1u); }
void hle_tapi32_lineDeallocateCall(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"tapi32","lineDeallocateCall",a,1u); hle_ret(c,r,1u); }
void hle_tapi32_lineDialA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"tapi32","lineDialA",a,3u); hle_ret(c,r,3u); }
void hle_tapi32_lineDrop(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"tapi32","lineDrop",a,3u); hle_ret(c,r,3u); }
void hle_tapi32_lineGetAddressCapsA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"tapi32","lineGetAddressCapsA",a,6u); hle_ret(c,r,6u); }
void hle_tapi32_lineGetAddressStatusA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"tapi32","lineGetAddressStatusA",a,3u); hle_ret(c,r,3u); }
void hle_tapi32_lineGetCallStatus(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"tapi32","lineGetCallStatus",a,2u); hle_ret(c,r,2u); }
void hle_tapi32_lineGetCountryA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"tapi32","lineGetCountryA",a,3u); hle_ret(c,r,3u); }
void hle_tapi32_lineGetDevCapsA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"tapi32","lineGetDevCapsA",a,6u); hle_ret(c,r,6u); }
void hle_tapi32_lineGetIconA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"tapi32","lineGetIconA",a,3u); hle_ret(c,r,3u); }
void hle_tapi32_lineInitialize(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"tapi32","lineInitialize",a,4u); hle_ret(c,r,4u); }
void hle_tapi32_lineMakeCallA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"tapi32","lineMakeCallA",a,5u); hle_ret(c,r,5u); }
void hle_tapi32_lineNegotiateAPIVersion(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"tapi32","lineNegotiateAPIVersion",a,4u); hle_ret(c,r,4u); }
void hle_tapi32_lineOpenA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[9];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u); a[8]=rd32(sp+36u);
  uint32_t r=hle_api_call(c,"tapi32","lineOpenA",a,9u); hle_ret(c,r,9u); }
void hle_tapi32_lineSetCurrentLocation(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"tapi32","lineSetCurrentLocation",a,2u); hle_ret(c,r,2u); }
void hle_tapi32_lineSetStatusMessages(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"tapi32","lineSetStatusMessages",a,3u); hle_ret(c,r,3u); }
void hle_tapi32_lineShutdown(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"tapi32","lineShutdown",a,1u); hle_ret(c,r,1u); }
void hle_user32_AdjustWindowRect(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"user32","AdjustWindowRect",a,3u); hle_ret(c,r,3u); }
void hle_user32_BeginPaint(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","BeginPaint",a,2u); hle_ret(c,r,2u); }
void hle_user32_CallNextHookEx(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","CallNextHookEx",a,4u); hle_ret(c,r,4u); }
void hle_user32_CheckDlgButton(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"user32","CheckDlgButton",a,3u); hle_ret(c,r,3u); }
void hle_user32_CheckRadioButton(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","CheckRadioButton",a,4u); hle_ret(c,r,4u); }
void hle_user32_ClientToScreen(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","ClientToScreen",a,2u); hle_ret(c,r,2u); }
void hle_user32_ClipCursor(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","ClipCursor",a,1u); hle_ret(c,r,1u); }
void hle_user32_CreateWindowExA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[12];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u); a[7]=rd32(sp+32u); a[8]=rd32(sp+36u); a[9]=rd32(sp+40u); a[10]=rd32(sp+44u); a[11]=rd32(sp+48u);
  uint32_t r=hle_api_call(c,"user32","CreateWindowExA",a,12u); hle_ret(c,r,12u); }
void hle_user32_DefWindowProcA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","DefWindowProcA",a,4u); hle_ret(c,r,4u); }
void hle_user32_DestroyWindow(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","DestroyWindow",a,1u); hle_ret(c,r,1u); }
void hle_user32_DialogBoxParamA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"user32","DialogBoxParamA",a,5u); hle_ret(c,r,5u); }
void hle_user32_DispatchMessageA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","DispatchMessageA",a,1u); hle_ret(c,r,1u); }
void hle_user32_DrawTextA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"user32","DrawTextA",a,5u); hle_ret(c,r,5u); }
void hle_user32_DrawTextExA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[6];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u);
  uint32_t r=hle_api_call(c,"user32","DrawTextExA",a,6u); hle_ret(c,r,6u); }
void hle_user32_EnableWindow(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","EnableWindow",a,2u); hle_ret(c,r,2u); }
void hle_user32_EndDialog(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","EndDialog",a,2u); hle_ret(c,r,2u); }
void hle_user32_EndPaint(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","EndPaint",a,2u); hle_ret(c,r,2u); }
void hle_user32_FillRect(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"user32","FillRect",a,3u); hle_ret(c,r,3u); }
void hle_user32_GetAsyncKeyState(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","GetAsyncKeyState",a,1u); hle_ret(c,r,1u); }
void hle_user32_GetClientRect(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","GetClientRect",a,2u); hle_ret(c,r,2u); }
void hle_user32_GetCursorPos(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","GetCursorPos",a,1u); hle_ret(c,r,1u); }
void hle_user32_GetDC(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","GetDC",a,1u); hle_ret(c,r,1u); }
void hle_user32_GetDlgItem(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","GetDlgItem",a,2u); hle_ret(c,r,2u); }
void hle_user32_GetDlgItemInt(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","GetDlgItemInt",a,4u); hle_ret(c,r,4u); }
void hle_user32_GetDlgItemTextA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","GetDlgItemTextA",a,4u); hle_ret(c,r,4u); }
void hle_user32_GetFocus(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  uint32_t r=hle_api_call(c,"user32","GetFocus",a,0u); hle_ret(c,r,0u); }
void hle_user32_GetKeyboardLayoutNameA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","GetKeyboardLayoutNameA",a,1u); hle_ret(c,r,1u); }
void hle_user32_GetKeyboardState(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","GetKeyboardState",a,1u); hle_ret(c,r,1u); }
void hle_user32_GetMessageA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","GetMessageA",a,4u); hle_ret(c,r,4u); }
void hle_user32_GetMonitorInfoA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","GetMonitorInfoA",a,2u); hle_ret(c,r,2u); }
void hle_user32_GetParent(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","GetParent",a,1u); hle_ret(c,r,1u); }
void hle_user32_GetPropA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","GetPropA",a,2u); hle_ret(c,r,2u); }
void hle_user32_GetSystemMetrics(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","GetSystemMetrics",a,1u); hle_ret(c,r,1u); }
void hle_user32_GetUpdateRgn(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","GetUpdateRgn",a,2u); hle_ret(c,r,2u); }
void hle_user32_GetWindowRect(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","GetWindowRect",a,2u); hle_ret(c,r,2u); }
void hle_user32_GetWindowWord(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","GetWindowWord",a,2u); hle_ret(c,r,2u); }
void hle_user32_InvalidateRect(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"user32","InvalidateRect",a,3u); hle_ret(c,r,3u); }
void hle_user32_IsDlgButtonChecked(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","IsDlgButtonChecked",a,2u); hle_ret(c,r,2u); }
void hle_user32_IsWindowEnabled(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","IsWindowEnabled",a,1u); hle_ret(c,r,1u); }
void hle_user32_KillTimer(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","KillTimer",a,2u); hle_ret(c,r,2u); }
void hle_user32_LoadCursorA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","LoadCursorA",a,2u); hle_ret(c,r,2u); }
void hle_user32_LoadIconA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","LoadIconA",a,2u); hle_ret(c,r,2u); }
void hle_user32_LoadStringA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","LoadStringA",a,4u); hle_ret(c,r,4u); }
void hle_user32_MessageBeep(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","MessageBeep",a,1u); hle_ret(c,r,1u); }
void hle_user32_MessageBoxA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","MessageBoxA",a,4u); hle_ret(c,r,4u); }
void hle_user32_MonitorFromWindow(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","MonitorFromWindow",a,2u); hle_ret(c,r,2u); }
void hle_user32_MoveWindow(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"user32","MoveWindow",a,5u); hle_ret(c,r,5u); }
void hle_user32_OffsetRect(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","OffsetRect",a,2u); hle_ret(c,r,2u); }
void hle_user32_PeekMessageA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"user32","PeekMessageA",a,5u); hle_ret(c,r,5u); }
void hle_user32_PostMessageA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","PostMessageA",a,4u); hle_ret(c,r,4u); }
void hle_user32_PostQuitMessage(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","PostQuitMessage",a,1u); hle_ret(c,r,1u); }
void hle_user32_PostThreadMessageA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","PostThreadMessageA",a,4u); hle_ret(c,r,4u); }
void hle_user32_RegisterClassA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","RegisterClassA",a,1u); hle_ret(c,r,1u); }
void hle_user32_RegisterWindowMessageA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","RegisterWindowMessageA",a,1u); hle_ret(c,r,1u); }
void hle_user32_ReleaseDC(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","ReleaseDC",a,2u); hle_ret(c,r,2u); }
void hle_user32_ScreenToClient(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","ScreenToClient",a,2u); hle_ret(c,r,2u); }
void hle_user32_SendDlgItemMessageA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"user32","SendDlgItemMessageA",a,5u); hle_ret(c,r,5u); }
void hle_user32_SendMessageA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","SendMessageA",a,4u); hle_ret(c,r,4u); }
void hle_user32_SetCursor(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","SetCursor",a,1u); hle_ret(c,r,1u); }
void hle_user32_SetDlgItemInt(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","SetDlgItemInt",a,4u); hle_ret(c,r,4u); }
void hle_user32_SetDlgItemTextA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"user32","SetDlgItemTextA",a,3u); hle_ret(c,r,3u); }
void hle_user32_SetFocus(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","SetFocus",a,1u); hle_ret(c,r,1u); }
void hle_user32_SetForegroundWindow(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","SetForegroundWindow",a,1u); hle_ret(c,r,1u); }
void hle_user32_SetPropA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"user32","SetPropA",a,3u); hle_ret(c,r,3u); }
void hle_user32_SetRect(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"user32","SetRect",a,5u); hle_ret(c,r,5u); }
void hle_user32_SetTimer(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","SetTimer",a,4u); hle_ret(c,r,4u); }
void hle_user32_SetWindowLongA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"user32","SetWindowLongA",a,3u); hle_ret(c,r,3u); }
void hle_user32_SetWindowPos(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[7];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u); a[5]=rd32(sp+24u); a[6]=rd32(sp+28u);
  uint32_t r=hle_api_call(c,"user32","SetWindowPos",a,7u); hle_ret(c,r,7u); }
void hle_user32_SetWindowTextA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","SetWindowTextA",a,2u); hle_ret(c,r,2u); }
void hle_user32_SetWindowWord(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"user32","SetWindowWord",a,3u); hle_ret(c,r,3u); }
void hle_user32_SetWindowsHookExA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","SetWindowsHookExA",a,4u); hle_ret(c,r,4u); }
void hle_user32_ShowCursor(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","ShowCursor",a,1u); hle_ret(c,r,1u); }
void hle_user32_ShowWindow(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","ShowWindow",a,2u); hle_ret(c,r,2u); }
void hle_user32_SystemParametersInfoA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"user32","SystemParametersInfoA",a,4u); hle_ret(c,r,4u); }
void hle_user32_TranslateMessage(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","TranslateMessage",a,1u); hle_ret(c,r,1u); }
void hle_user32_UnhookWindowsHookEx(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","UnhookWindowsHookEx",a,1u); hle_ret(c,r,1u); }
void hle_user32_UpdateWindow(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"user32","UpdateWindow",a,1u); hle_ret(c,r,1u); }
void hle_user32_ValidateRect(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"user32","ValidateRect",a,2u); hle_ret(c,r,2u); }
void hle_winmm_joyGetDevCapsA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","joyGetDevCapsA",a,3u); hle_ret(c,r,3u); }
void hle_winmm_joyGetPosEx(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"winmm","joyGetPosEx",a,2u); hle_ret(c,r,2u); }
void hle_winmm_joyReleaseCapture(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"winmm","joyReleaseCapture",a,1u); hle_ret(c,r,1u); }
void hle_winmm_joySetCapture(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"winmm","joySetCapture",a,4u); hle_ret(c,r,4u); }
void hle_winmm_mciSendCommandA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"winmm","mciSendCommandA",a,4u); hle_ret(c,r,4u); }
void hle_winmm_midiOutPrepareHeader(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","midiOutPrepareHeader",a,3u); hle_ret(c,r,3u); }
void hle_winmm_midiOutReset(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"winmm","midiOutReset",a,1u); hle_ret(c,r,1u); }
void hle_winmm_midiOutSetVolume(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"winmm","midiOutSetVolume",a,2u); hle_ret(c,r,2u); }
void hle_winmm_midiOutUnprepareHeader(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","midiOutUnprepareHeader",a,3u); hle_ret(c,r,3u); }
void hle_winmm_midiStreamClose(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"winmm","midiStreamClose",a,1u); hle_ret(c,r,1u); }
void hle_winmm_midiStreamOpen(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"winmm","midiStreamOpen",a,5u); hle_ret(c,r,5u); }
void hle_winmm_midiStreamOut(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","midiStreamOut",a,3u); hle_ret(c,r,3u); }
void hle_winmm_midiStreamPause(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"winmm","midiStreamPause",a,1u); hle_ret(c,r,1u); }
void hle_winmm_midiStreamProperty(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","midiStreamProperty",a,3u); hle_ret(c,r,3u); }
void hle_winmm_midiStreamRestart(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"winmm","midiStreamRestart",a,1u); hle_ret(c,r,1u); }
void hle_winmm_mmioAdvance(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","mmioAdvance",a,3u); hle_ret(c,r,3u); }
void hle_winmm_mmioAscend(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","mmioAscend",a,3u); hle_ret(c,r,3u); }
void hle_winmm_mmioClose(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"winmm","mmioClose",a,2u); hle_ret(c,r,2u); }
void hle_winmm_mmioDescend(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"winmm","mmioDescend",a,4u); hle_ret(c,r,4u); }
void hle_winmm_mmioGetInfo(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","mmioGetInfo",a,3u); hle_ret(c,r,3u); }
void hle_winmm_mmioOpenA(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[4];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u);
  uint32_t r=hle_api_call(c,"winmm","mmioOpenA",a,4u); hle_ret(c,r,4u); }
void hle_winmm_mmioRead(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","mmioRead",a,3u); hle_ret(c,r,3u); }
void hle_winmm_mmioSeek(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","mmioSeek",a,3u); hle_ret(c,r,3u); }
void hle_winmm_mmioSetInfo(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[3];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u);
  uint32_t r=hle_api_call(c,"winmm","mmioSetInfo",a,3u); hle_ret(c,r,3u); }
void hle_winmm_timeKillEvent(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[1];
  a[0]=rd32(sp+4u);
  uint32_t r=hle_api_call(c,"winmm","timeKillEvent",a,1u); hle_ret(c,r,1u); }
void hle_winmm_timeSetEvent(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[5];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u); a[2]=rd32(sp+12u); a[3]=rd32(sp+16u); a[4]=rd32(sp+20u);
  uint32_t r=hle_api_call(c,"winmm","timeSetEvent",a,5u); hle_ret(c,r,5u); }
void hle_xinput_XInputGetState(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"xinput","XInputGetState",a,2u); hle_ret(c,r,2u); }
void hle_xinput_XInputSetState(Cpu *c) { uint32_t sp=c->gpr[4]; uint32_t a[2];
  a[0]=rd32(sp+4u); a[1]=rd32(sp+8u);
  uint32_t r=hle_api_call(c,"xinput","XInputSetState",a,2u); hle_ret(c,r,2u); }
