
bool __fastcall thunk_FUN_00474b20(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && ((param_1[1] & 1U) == 0)) {
    param_1[1] = param_1[1] | 1;
    iVar2 = *param_1;
    if (iVar2 == 0) {
      thunk_FUN_00470da0();
      iVar2 = thunk_FUN_00472560();
      if (iVar2 != 0) {
        *(int *)(param_1[4] + 0x2c) = iVar2;
      }
      cVar1 = thunk_FUN_00474b20();
      return cVar1 != '\0';
    }
    if (iVar2 == 1) {
      param_1[5] = 0x5100;
      thunk_FUN_00474290();
      cVar1 = thunk_FUN_00471f30();
      if (cVar1 == '\0') {
        return false;
      }
      cVar1 = thunk_FUN_00474b20();
      if (cVar1 == '\0') {
        return false;
      }
      cVar1 = thunk_FUN_00474b20();
    }
    else {
      if (iVar2 != 2) {
        return true;
      }
      param_1[5] = 0x5100;
      thunk_FUN_00474290();
      cVar1 = thunk_FUN_00471f30();
      if (cVar1 == '\0') {
        return false;
      }
      cVar1 = thunk_FUN_00474b20();
    }
    if (cVar1 == '\0') {
      return false;
    }
  }
  return true;
}

