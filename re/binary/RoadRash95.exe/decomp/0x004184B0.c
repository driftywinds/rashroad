
void __fastcall FUN_004184b0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x2fc);
  if (param_1 == DAT_005a69ec) {
    thunk_FUN_0041bd00();
  }
  if ((*(int *)(param_1 + 0x2f4) != 2) && (*(int *)(param_1 + 0x2f4) != 1)) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    if (*(char *)(iVar1 + 0x1e9) != '\0') {
      if (*(int *)(iVar1 + 0x1ec) == *(int *)(param_1 + 0x1c) >> 8) {
        uVar3 = *(int *)(param_1 + 0x10) - *(int *)(iVar1 + 0x1f0);
        if (uVar3 < 0xc) {
          cVar2 = (char)(uVar3 >> 2) + '\x01';
          *(char *)(iVar1 + 0x1e9) = cVar2;
          *(char *)(param_1 + 0x81) = cVar2;
          return;
        }
        *(undefined1 *)(iVar1 + 0x1e9) = 0;
        *(undefined1 *)(param_1 + 0x81) = 0;
        return;
      }
      *(undefined1 *)(iVar1 + 0x1e9) = 0;
    }
    *(undefined1 *)(param_1 + 0x81) = 0;
    return;
  }
  if ((*(int *)(param_1 + 0x324) == -1) ||
     ((((*(int *)(param_1 + 0x324) == 1 || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) &&
       ((&DAT_00617640)[*(char *)(param_1 + 0x328)] != *(char *)(DAT_005a69ec + 0x328))) &&
      ((&DAT_00617640)[*(char *)(param_1 + 0x328)] != -1)))) {
    thunk_FUN_0041a240();
  }
  if (*(int *)(param_1 + 0xec) == 0) {
    cVar2 = thunk_FUN_0044e490();
    if (cVar2 == '\0') {
      thunk_FUN_0044e490();
      thunk_FUN_0044e380();
      return;
    }
  }
  else {
    switch(*(undefined1 *)(param_1 + 0x80)) {
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
      break;
    default:
      thunk_FUN_00456330();
      cVar2 = thunk_FUN_0044e490();
      if (cVar2 == '\0') {
        thunk_FUN_0044e490();
      }
      cVar2 = thunk_FUN_0044e840();
      if (cVar2 == '\0') {
        thunk_FUN_0044e840();
      }
    }
  }
  thunk_FUN_0044e380();
  return;
}

