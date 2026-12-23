
LPVOID __fastcall thunk_FUN_00429830(LPCSTR param_1,undefined4 *param_2,undefined4 *param_3)

{
  HANDLE pvVar1;
  DWORD dwMaximumSizeLow;
  LPVOID pvVar2;
  
  pvVar1 = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x10000000,(HANDLE)0x0);
  *param_2 = pvVar1;
  if (pvVar1 != (HANDLE)0xffffffff) {
    dwMaximumSizeLow = GetFileSize(pvVar1,(LPDWORD)0x0);
    pvVar1 = CreateFileMappingA((HANDLE)*param_2,(LPSECURITY_ATTRIBUTES)0x0,2,0,dwMaximumSizeLow,
                                (LPCSTR)0x0);
    *param_3 = pvVar1;
    if (pvVar1 != (HANDLE)0x0) {
      pvVar2 = MapViewOfFile(pvVar1,4,0,0,dwMaximumSizeLow);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      CloseHandle((HANDLE)*param_3);
    }
    CloseHandle((HANDLE)*param_2);
  }
  return (LPVOID)0x0;
}

