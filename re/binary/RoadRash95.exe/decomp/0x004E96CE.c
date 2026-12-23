
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_004e96ce(LPCWSTR param_1,wchar_t *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  HANDLE hFindFile;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  wchar_t *extraout_EDX;
  int extraout_EDX_00;
  <lambda_d734a73e0f649ebd9d9b0eca0b8ca86a> local_259;
  _WIN32_FIND_DATAW local_258;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)&local_258 + 0x254U;
  if (param_2 != param_1) {
    do {
      bVar1 = <lambda_d734a73e0f649ebd9d9b0eca0b8ca86a>::operator()(&local_259,*param_2);
      param_2 = extraout_EDX;
      if (bVar1) break;
      param_2 = extraout_EDX + -1;
    } while (param_2 != param_1);
  }
  if ((*param_2 != L':') || (param_2 == param_1 + 1)) {
    bVar1 = <lambda_d734a73e0f649ebd9d9b0eca0b8ca86a>::operator()(&local_259,*param_2);
    iVar2 = 0;
    if (bVar1) {
      iVar2 = (extraout_EDX_00 - (int)param_1 >> 1) + 1;
    }
    hFindFile = FindFirstFileExW(param_1,FindExInfoStandard,&local_258,FindExSearchNameMatch,
                                 (LPVOID)0x0,0);
    if (hFindFile != (HANDLE)0xffffffff) {
      iVar3 = param_3[1] - *param_3 >> 2;
      while (((local_258.cFileName[0] == L'.' &&
              ((local_258.cFileName[1] == L'\0' ||
               ((local_258.cFileName[1] == L'.' && (local_258.cFileName[2] == L'\0')))))) ||
             (iVar4 = FUN_004e92be((int)&local_258 + 0x2c,param_1,iVar2,param_3), iVar4 == 0))) {
        BVar5 = FindNextFileW(hFindFile,&local_258);
        if (BVar5 == 0) {
          iVar2 = param_3[1] - *param_3 >> 2;
          if (iVar3 != iVar2) {
            thunk_FUN_004f69f0(*param_3 + iVar3 * 4,iVar2 - iVar3,4,FUN_004e8ca6);
          }
          FindClose(hFindFile);
          return 0;
        }
      }
      FindClose(hFindFile);
      return iVar4;
    }
  }
  iVar2 = FUN_004e92be(param_1,0,0,param_3);
  return iVar2;
}

