
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0041d900(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar1 = *(int *)(param_1 + param_2 * 4);
  iStack_10 = *(int *)(param_1 + 0x50 + param_2 * 8);
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  iStack_24 = *(int *)(iVar1 + 0x54 + param_2 * 8);
  iStack_28 = *(int *)(iVar1 + 0x50 + param_2 * 8);
  iStack_c = *(int *)(param_1 + 0x54 + param_2 * 8);
  if ((iStack_24 < iStack_c) && (iStack_24 <= *(int *)(*(int *)(param_1 + 8) + 0x10))) {
    iStack_20 = *(int *)(iVar1 + 0x60 + param_2 * 8);
    iStack_18 = *(undefined4 *)(param_1 + 0x60 + param_2 * 8);
    if (param_2 == 0) {
      if (iStack_28 < 0) {
        return;
      }
      if (DAT_00591c0c * 0x10000 < iStack_20) {
        return;
      }
    }
    else {
      if (iStack_20 < 0) {
        return;
      }
      if (DAT_00591c0c * 0x10000 < iStack_28) {
        return;
      }
    }
    if (param_3 < 0) {
      FUN_0041dd20(0,param_2,&iStack_28);
    }
    else {
      thunk_FUN_0041dda0(2,&iStack_28);
    }
    if (*(int *)(param_1 + 0x18) < 0x4d2) {
      thunk_FUN_00467670();
    }
    else {
      thunk_FUN_0046cac0();
    }
  }
  if (param_2 == 0) {
    bVar3 = iStack_10 <= iStack_28;
  }
  else {
    bVar3 = iStack_28 <= iStack_10;
  }
  if ((bVar3) && ((iStack_24 < iVar2 || (iStack_c < iVar2)))) {
    uStack_1c = *(undefined4 *)(iVar1 + 0x4c);
    uStack_14 = *(undefined4 *)(param_1 + 0x4c);
    iStack_20 = iStack_28;
    iStack_18 = iStack_10;
    if (param_3 < 0) {
      FUN_0041dd20(1,param_2,&iStack_28);
    }
    else {
      thunk_FUN_0041dda0(3,&iStack_28);
    }
    if (*(int *)(param_1 + 0x18) < 0x4d2) {
      thunk_FUN_00467290();
    }
    else {
      thunk_FUN_0046c8b0();
    }
  }
  if (((*(byte *)(*(int *)(param_1 + 0xc) + 0x37) & 0x10) != 0) &&
     (*(int *)(param_1 + 0x54 + param_2 * 8) < iVar2)) {
    iStack_24 = *(undefined4 *)(param_1 + 0x54 + param_2 * 8);
    iStack_28 = *(int *)(param_1 + 0x50 + param_2 * 8);
    iStack_20 = *(undefined4 *)(param_1 + 0x60 + param_2 * 8);
    iStack_c = *(undefined4 *)(param_1 + 0x4c);
    iStack_18 = iStack_20;
    iStack_10 = iStack_28;
    FUN_0041dd20(1,param_2,&iStack_28);
    thunk_FUN_0046cac0();
  }
  return;
}

