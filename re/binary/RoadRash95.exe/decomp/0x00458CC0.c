
undefined4 __fastcall FUN_00458cc0(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  LPCSTR lpFileName;
  DWORD nNumberOfBytesToRead;
  BOOL BVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  byte *lpBuffer;
  DWORD local_c;
  HANDLE local_8;
  
  uVar7 = 0;
  if (((DAT_005a292b == '\0') ||
      (lpFileName = (LPCSTR)thunk_FUN_00458540(&DAT_005063bc), lpFileName == (LPCSTR)0x0)) &&
     (lpFileName = (LPCSTR)thunk_FUN_00458540(&DAT_005063bc), lpFileName == (LPCSTR)0x0)) {
    return 0;
  }
  local_8 = CreateFileA(lpFileName,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0);
  if (local_8 != (HANDLE)0xffffffff) {
    nNumberOfBytesToRead = GetFileSize(local_8,(LPDWORD)0x0);
    thunk_FUN_0042aa80(param_2,param_2 + 1);
    lpBuffer = (byte *)*param_2;
    if (((lpBuffer != (byte *)0x0) &&
        (BVar3 = ReadFile(local_8,lpBuffer,nNumberOfBytesToRead,&local_c,(LPOVERLAPPED)0x0),
        BVar3 != 0)) && (local_c == nNumberOfBytesToRead)) {
      if (param_4 != 0) {
        pbVar5 = (byte *)(param_3 + 5);
        do {
          bVar1 = *lpBuffer;
          pbVar5[-1] = bVar1;
          bVar2 = lpBuffer[1];
          *pbVar5 = bVar2;
          iVar6 = (uint)bVar2 * (uint)bVar1;
          if (iVar6 == 0) {
            pbVar4 = (byte *)0x0;
          }
          else {
            pbVar4 = lpBuffer + 2;
            lpBuffer = lpBuffer + iVar6;
          }
          *(byte **)(pbVar5 + -5) = pbVar4;
          lpBuffer = lpBuffer + 2;
          pbVar5 = pbVar5 + 8;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      uVar7 = 1;
    }
    CloseHandle(local_8);
  }
  return uVar7;
}

