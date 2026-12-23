
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall thunk_FUN_00468560(LPCSTR param_1)

{
  uint uVar1;
  char cVar2;
  HLOCAL lpBuffer;
  HANDLE hFile;
  BOOL BVar3;
  int iVar4;
  undefined4 uVar5;
  DWORD DStack_f4;
  HANDLE pvStack_f0;
  HLOCAL pvStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_d0;
  int iStack_bc;
  int iStack_64;
  int iStack_50;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  uVar5 = 0;
  DAT_005ce340 = 0x168;
  if (DAT_005a292a != '\0') {
    DAT_005ce340 = 0x2d0;
  }
  DAT_005ce344 = DAT_005ce340 >> 1;
  _DAT_005ce348 = DAT_005ce344 - 1;
  lpBuffer = LocalAlloc(0x40,DAT_005ce340 * DAT_006036a4);
  if (lpBuffer != (HLOCAL)0x0) {
    pvStack_ec = lpBuffer;
    hFile = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    pvStack_f0 = hFile;
    if (hFile != (HANDLE)0xffffffff) {
      BVar3 = ReadFile(hFile,lpBuffer,DAT_005ce340 * DAT_006036a4,&DStack_f4,(LPOVERLAPPED)0x0);
      if ((BVar3 != 0) && (cVar2 = thunk_FUN_00436420(), cVar2 != '\0')) {
        cVar2 = thunk_FUN_00436420();
        uVar1 = DAT_005ce344;
        if (cVar2 != '\0') {
          iStack_e4 = iStack_bc;
          iStack_e8 = 0;
          iVar4 = iStack_50;
          if (0 < DAT_006036a4) {
            do {
              thunk_FUN_0048a7a0(iVar4,lpBuffer,uVar1);
              iVar4 = iVar4 + iStack_64;
              thunk_FUN_0048a7a0(iStack_e4,(int)lpBuffer + uVar1,uVar1);
              iStack_e4 = iStack_e4 + iStack_d0;
              lpBuffer = (HLOCAL)((int)lpBuffer + uVar1 + uVar1);
              iStack_e8 = iStack_e8 + 1;
            } while (iStack_e8 < DAT_006036a4);
            lpBuffer = pvStack_ec;
          }
          uVar5 = 1;
          (**(code **)(*DAT_005cd4c8 + 0x80))(DAT_005cd4c8,0);
          hFile = pvStack_f0;
        }
        (**(code **)(*DAT_005cd4c4 + 0x80))(DAT_005cd4c4,0);
      }
      CloseHandle(hFile);
    }
    LocalFree(lpBuffer);
  }
  return uVar5;
}

