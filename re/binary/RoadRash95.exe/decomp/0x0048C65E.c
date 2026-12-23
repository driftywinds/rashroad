
/* Library Function - Single Match
    ___vcrt_getptd_noexit
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int ___vcrt_getptd_noexit(void)

{
  DWORD dwErrCode;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_005a5950 == -1) {
    return 0;
  }
  dwErrCode = GetLastError();
  iVar1 = ___vcrt_FlsGetValue(DAT_005a5950);
  if (iVar1 == -1) {
LAB_0048c69e:
    iVar1 = 0;
    goto LAB_0048c6e4;
  }
  if (iVar1 != 0) goto LAB_0048c6e4;
  iVar1 = ___vcrt_FlsSetValue(DAT_005a5950,0xffffffff);
  if (iVar1 == 0) goto LAB_0048c69e;
  iVar2 = thunk_FUN_004db440(1,0x28);
  if (iVar2 == 0) {
LAB_0048c6c6:
    ___vcrt_FlsSetValue(DAT_005a5950,0);
    iVar1 = 0;
    iVar3 = iVar2;
  }
  else {
    iVar1 = ___vcrt_FlsSetValue(DAT_005a5950,iVar2);
    if (iVar1 == 0) goto LAB_0048c6c6;
    iVar3 = 0;
    iVar1 = iVar2;
  }
  thunk_FUN_004dd020(iVar3);
LAB_0048c6e4:
  SetLastError(dwErrCode);
  return iVar1;
}

