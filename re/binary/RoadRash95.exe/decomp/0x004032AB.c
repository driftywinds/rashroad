
int thunk_FUN_004eb5c1(void)

{
  LPWCH pWVar1;
  wchar_t *pwVar2;
  int iVar3;
  uint uVar4;
  
  pWVar1 = GetEnvironmentStringsW();
  if (pWVar1 == (LPWCH)0x0) {
    return 0;
  }
  pwVar2 = find_end_of_double_null_terminated_sequence(pWVar1);
  uVar4 = (int)pwVar2 - (int)pWVar1 & 0xfffffffe;
  iVar3 = FUN_00403a76(uVar4);
  if (iVar3 != 0) {
    thunk_FUN_0048a7a0(iVar3,pWVar1,uVar4);
  }
  thunk_FUN_004dd020(0);
  FreeEnvironmentStringsW(pWVar1);
  return iVar3;
}

