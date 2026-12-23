
int FUN_004e8b05(LPCWSTR param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 uVar4;
  
  BVar2 = IsDebuggerPresent();
  if (BVar2 != 0) {
    if (param_1 != (LPCWSTR)0x0) {
      OutputDebugStringW(param_1);
    }
    iVar3 = thunk_FUN_004e10f8();
    if (iVar3 != 1) {
      return 4;
    }
  }
  iVar3 = thunk_FUN_004e107b();
  if ((iVar3 != 2) || (cVar1 = thunk_FUN_004e60cb(), cVar1 == '\0')) {
    return (BVar2 != 0) + 3;
  }
  cVar1 = thunk_FUN_004e6233();
  if (cVar1 == '\0') {
    param_3 = param_3 | 0x200000;
    uVar4 = 0;
  }
  else {
    uVar4 = thunk_FUN_004e6161();
  }
  iVar3 = thunk_FUN_004e5f27(uVar4,param_1,param_2,param_3);
  return iVar3;
}

