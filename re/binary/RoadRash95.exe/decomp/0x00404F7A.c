
undefined4 __fastcall thunk_FUN_0044e180(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  
  param_2 = param_2 >> 8;
  if ((*(int *)(param_1 + 0xe0) < param_2) && (param_2 < *(int *)(param_1 + 0xe4))) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x37);
  if (bVar1 != 0) {
    if ((bVar1 & 0x20) != 0) {
      return 0;
    }
    if ((bVar1 & 0x18) != 0) {
      if (*(char *)(param_1 + 0x3c) == '\0') {
        return 1;
      }
      return 2;
    }
  }
  cVar2 = *(char *)(param_1 + 0x3c);
  if (cVar2 != '\x03') {
    if (*(int *)(param_1 + 0xe4) < param_2) {
      if (*(int *)(param_1 + 0xec) <= param_2) {
        return 3;
      }
      if (cVar2 != '\0') {
        if (*(int *)(param_1 + 0xe4) + 0x30 < param_2) {
          return 2;
        }
        return 0;
      }
    }
    else {
      if (param_2 <= *(int *)(param_1 + 0xe8)) {
        return 3;
      }
      if (cVar2 != '\0') {
        uVar3 = 0;
        if (param_2 < *(int *)(param_1 + 0xe0) + -0x30) {
          uVar3 = 2;
        }
        return uVar3;
      }
    }
  }
  return 1;
}

