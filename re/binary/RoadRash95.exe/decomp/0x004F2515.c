
bool FUN_004f2515(int param_1,char *param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int extraout_EDX;
  
  if (param_5 == 0) {
    return '4' < *param_2;
  }
  iVar2 = thunk_FUN_004e4b90();
  if (iVar2 == 0) {
    if ('5' < *param_2) {
      return true;
    }
    if ('4' < *param_2) {
      cVar1 = FUN_004f24ea(param_2 + 1,param_4);
      if (cVar1 != '\0') {
        return true;
      }
      if (extraout_EDX != param_1) {
        return (bool)(*(byte *)(extraout_EDX + -1) & 1);
      }
    }
  }
  else if (iVar2 == 0x200) {
    cVar1 = FUN_004f24ea(param_2,param_4);
    if ((cVar1 != '\0') && (param_3 != 0x2d)) {
      return true;
    }
  }
  else if (((iVar2 == 0x100) && (cVar1 = FUN_004f24ea(param_2,param_4), cVar1 != '\0')) &&
          (param_3 == 0x2d)) {
    return true;
  }
  return false;
}

