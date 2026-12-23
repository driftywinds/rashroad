
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

LPCSTR __fastcall FUN_00468780(undefined4 param_1,uint param_2,int param_3,int *param_4)

{
  char cVar1;
  HANDLE hFile;
  BOOL BVar2;
  int iVar3;
  LPCSTR pCVar4;
  LPVOID pvVar5;
  uint local_88;
  int *local_84;
  LPCSTR local_80;
  LPVOID local_7c;
  LPCSTR local_78;
  int local_64;
  int local_50;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  pCVar4 = (LPCSTR)0x0;
  local_84 = param_4;
  if ((DAT_005a292a == '\0') && (param_4 != DAT_005cd4bc)) {
    param_2 = (int)param_2 >> 1;
    param_3 = param_3 >> 1;
  }
  local_7c = LocalAlloc(0x40,param_3 * param_2);
  if (local_7c != (HLOCAL)0x0) {
    hFile = CreateFileA(local_78,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      BVar2 = ReadFile(hFile,local_7c,param_3 * param_2,&local_88,(LPOVERLAPPED)0x0);
      if (BVar2 != 0) {
        local_78 = (LPCSTR)(local_88 / param_2);
        cVar1 = thunk_FUN_00436420();
        if (cVar1 != '\0') {
          if (0 < (int)local_78) {
            local_80 = local_78;
            iVar3 = local_50;
            pvVar5 = local_7c;
            do {
              thunk_FUN_0048a7a0(iVar3,pvVar5,param_2);
              iVar3 = iVar3 + local_64;
              pvVar5 = (LPVOID)((int)pvVar5 + param_2);
              local_80 = local_80 + -1;
            } while (local_80 != (LPCSTR)0x0);
          }
          (**(code **)(*local_84 + 0x80))(local_84,0);
          pCVar4 = local_78;
        }
      }
      CloseHandle(hFile);
    }
    LocalFree(local_7c);
  }
  return pCVar4;
}

