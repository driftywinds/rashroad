
void __fastcall FUN_00417c60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = *(int *)(param_1 + 0x2fc);
  iVar5 = *(int *)(iVar1 + 0x1d8);
  if (*(int *)(param_1 + 0x324) == -1) {
    thunk_FUN_00419f20();
    return;
  }
  if (*(int *)(param_1 + 0x2f4) == 2) {
    if ((0x4b0 < *(int *)(iVar5 + 0x138 + *(char *)(iVar5 + 0x160) * 4)) &&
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
        thunk_FUN_0041ab90();
        thunk_FUN_0041acb0();
        *(undefined4 *)(param_1 + 0x2f4) = 3;
      }
    }
    if (*(char *)(iVar1 + 0x80) == '&') {
      if (((param_1 == DAT_005a69ec) && ((*(byte *)(iVar1 + 0xc0) & 0x10) == 0)) &&
         (iVar3 = *(int *)(param_1 + 0x140), *(char *)(iVar3 + 0x3c) == '\x01')) {
        iVar2 = *(int *)(param_1 + 0x28) >> 8;
        if ((*(int *)(iVar3 + 0x14c) <= iVar2) && (iVar2 <= *(int *)(iVar3 + 0x158))) {
          iVar3 = *(int *)(iVar1 + 0x28) >> 8;
          if ((*(int *)(*(int *)(iVar1 + 0x140) + 0x14c) <= iVar3) &&
             (iVar3 <= *(int *)(*(int *)(iVar1 + 0x140) + 0x158))) goto LAB_00417d9f;
        }
        thunk_FUN_0042b590();
        *(undefined4 *)(param_1 + 0x2f0) = 0;
        return;
      }
LAB_00417d9f:
      uVar4 = *(int *)(param_1 + 0x1c) - *(int *)(iVar1 + 0x1c);
      uVar6 = (*(int *)(param_1 + 0x28) - *(int *)(iVar1 + 0x28)) - 6000;
      uVar7 = (int)uVar4 >> 0x1f;
      if (((int)((uVar4 ^ uVar7) - uVar7) < 10) &&
         (uVar4 = (int)uVar6 >> 0x1f, (int)((uVar6 ^ uVar4) - uVar4) < 0x1771)) {
        if (*(int *)(param_1 + 0x2f0) == 0) {
          *(undefined4 *)(iVar1 + 0xec) = 0;
          thunk_FUN_0041ab90();
          return;
        }
        iVar5 = *(int *)(iVar1 + 0x28) + 6000;
        *(int *)(iVar1 + 0x28) = iVar5;
        *(int *)(param_1 + 0x28) = iVar5;
        *(undefined4 *)(iVar1 + 0xec) = 0;
        thunk_FUN_0041ab90();
        thunk_FUN_0041acb0();
        *(undefined4 *)(param_1 + 0x2f4) = 3;
        return;
      }
      if (((((DAT_006036ec & 0x7800) != 0) && (param_1 == DAT_005a69ec)) && (DAT_005a292f == '\0'))
         && (DAT_006185bc == 1)) {
        *(undefined4 *)(iVar5 + 0x138 + *(char *)(iVar5 + 0x160) * 4) = 0;
      }
      uVar4 = thunk_FUN_0046bb10();
      uVar4 = (uVar4 & 0xff) * 0x10000;
      *(uint *)(iVar1 + 0x128) = uVar4;
      if (0x800000 < uVar4) {
        uVar4 = uVar4 - 0x1000000;
        *(uint *)(iVar1 + 0x128) = uVar4;
      }
      *(undefined4 *)(iVar1 + 0xec) = 0x4b0;
      *(uint *)(iVar1 + 0x5c) = uVar4;
      return;
    }
    if (*(char *)(iVar1 + 0x80) == '%') {
      if ((*(int *)(param_1 + 0x2f0) == 0) && (iVar5 = thunk_FUN_004628f0(), iVar5 < 0x50)) {
        if ('\0' < *(char *)(iVar1 + 0x88)) {
          if ((param_1 == DAT_005a69ec) && ((*(byte *)(iVar1 + 0xc0) & 0x10) == 0)) {
            thunk_FUN_0042b590();
            return;
          }
          *(int *)(param_1 + 0x2f0) =
               (int)(*(int *)(param_1 + 0x2ec) + (*(int *)(param_1 + 0x2ec) >> 0x1f & 3U)) >> 2;
          return;
        }
      }
      else if ('\x01' < *(char *)(iVar1 + 0x88)) {
        thunk_FUN_0041acb0();
        return;
      }
    }
  }
  else if ((*(int *)(param_1 + 0x2f4) == 3) && (*(char *)(iVar1 + 0x80) != ')')) {
    thunk_FUN_00412bd0();
  }
  return;
}

