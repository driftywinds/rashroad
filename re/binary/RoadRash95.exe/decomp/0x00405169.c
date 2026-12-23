
void __fastcall thunk_FUN_00419f20(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 0x2fc);
  if (*(int *)(param_1 + 0x2f4) == 2) {
    iVar4 = *(int *)(iVar1 + 0x1d8);
    if ((0x4b0 < *(int *)(iVar4 + 0x138 + *(char *)(iVar4 + 0x160) * 4)) &&
       ((DAT_005a69f0 == 0 || (iVar1 != *(int *)(DAT_005a69f0 + 0x2fc))))) {
      if (*(int *)(param_1 + 0x2f0) == 0) {
        if (param_1 == DAT_005a69ec) {
          thunk_FUN_0042b590();
        }
        *(undefined4 *)(iVar1 + 0xec) = 0;
        if (*(char *)(iVar1 + 0x80) != '%') {
          thunk_FUN_0041ab90();
        }
      }
      else {
        cVar2 = thunk_FUN_0044e490();
        if (cVar2 == '\0') {
          thunk_FUN_0044e490();
        }
        cVar2 = thunk_FUN_0044e840();
        if (cVar2 == '\0') {
          thunk_FUN_0044e840();
        }
        *(undefined4 *)(param_1 + 0x2f4) = 3;
      }
    }
    if (*(char *)(iVar1 + 0x80) == '&') {
      uVar3 = *(int *)(param_1 + 0x1c) - *(int *)(iVar1 + 0x1c);
      uVar5 = (*(int *)(param_1 + 0x28) - *(int *)(iVar1 + 0x28)) - 6000;
      uVar6 = (int)uVar3 >> 0x1f;
      if (((int)((uVar3 ^ uVar6) - uVar6) < 10) &&
         (uVar3 = (int)uVar5 >> 0x1f, (int)((uVar5 ^ uVar3) - uVar3) < 0x1771)) {
        if (*(int *)(param_1 + 0x2f0) == 0) {
          *(undefined4 *)(iVar1 + 0xec) = 0;
          thunk_FUN_0041ab90();
          return;
        }
        iVar4 = *(int *)(iVar1 + 0x28) + 6000;
        *(int *)(iVar1 + 0x28) = iVar4;
        *(int *)(param_1 + 0x28) = iVar4;
        *(undefined4 *)(iVar1 + 0xec) = 0;
        thunk_FUN_0041ab90();
        thunk_FUN_0041acb0();
        *(undefined4 *)(param_1 + 0x2f4) = 3;
        return;
      }
      uVar3 = thunk_FUN_00454320();
      if ((uVar3 & 0x7800) != 0) {
        *(undefined4 *)(iVar4 + 0x138 + *(char *)(iVar4 + 0x160) * 4) = 0;
      }
      uVar3 = thunk_FUN_0046bb10();
      uVar3 = (uVar3 & 0xff) * 0x10000;
      *(uint *)(iVar1 + 0x128) = uVar3;
      if (0x800000 < uVar3) {
        *(uint *)(iVar1 + 0x128) = uVar3 - 0x1000000;
      }
      *(undefined4 *)(iVar1 + 0xec) = 0x4b0;
      return;
    }
    if (*(char *)(iVar1 + 0x80) == '%') {
      if ((*(int *)(param_1 + 0x2f0) == 0) && (iVar4 = thunk_FUN_004628f0(), iVar4 < 0x50)) {
        if ('\0' < *(char *)(iVar1 + 0x88)) {
          *(int *)(param_1 + 0x2f0) =
               (int)(*(int *)(param_1 + 0x2ec) + (*(int *)(param_1 + 0x2ec) >> 0x1f & 3U)) >> 2;
          return;
        }
      }
      else if ('\x01' < *(char *)(iVar1 + 0x88)) {
        thunk_FUN_0041acb0();
      }
    }
  }
  return;
}

