
int FUN_004dcb71(void)

{
  uint uVar1;
  DWORD dwErrCode;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00501e69;
  local_10 = ExceptionList;
  uVar1 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  dwErrCode = GetLastError();
  local_8 = 0;
  if ((DAT_005a5b90 == -1) || (iVar2 = thunk_FUN_004e59fa(DAT_005a5b90,uVar1), iVar2 == 0)) {
    iVar2 = thunk_FUN_004dc99f();
  }
  else if (iVar2 == -1) {
    iVar2 = 0;
  }
  SetLastError(dwErrCode);
  ExceptionList = local_10;
  return iVar2;
}

