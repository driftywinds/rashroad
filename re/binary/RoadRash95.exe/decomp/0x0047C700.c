
int __fastcall FUN_0047c700(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[99];
  if (*(char *)(iVar1 + 0x11) != '\0') {
    return 2;
  }
  iVar2 = (**(code **)(param_1[100] + 4))();
  if (iVar2 == 1) {
    if (*(char *)(iVar1 + 0x14) != '\0') {
      FUN_0047c7f0();
      *(undefined1 *)(iVar1 + 0x14) = 0;
      return 1;
    }
    if (*(char *)(iVar1 + 0x10) == '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x20;
      (**(code **)*param_1)();
    }
    FUN_0047cd50();
  }
  else if (iVar2 == 2) {
    *(undefined1 *)(iVar1 + 0x11) = 1;
    if (*(char *)(iVar1 + 0x14) == '\0') {
      if (param_1[0x1f] < param_1[0x21]) {
        param_1[0x21] = param_1[0x1f];
        return 2;
      }
    }
    else if (*(char *)(param_1[100] + 0x51) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x38;
      (**(code **)*param_1)();
      return 2;
    }
  }
  return iVar2;
}

