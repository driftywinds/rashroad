
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0046b610(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  DAT_00603690 = DAT_00603690 +
                 (-((int)(DAT_00603698 + (DAT_00603698 >> 0x1f & 0xffU)) >> 8) - param_1);
  if (DAT_00603690 < 0) {
    iVar4 = *(int *)((&DAT_005f3a80)[DAT_005f3a78 + -0x100 >> 8 & 0x7f] + 0xc);
    if ('\0' < (char)((*(int *)(iVar4 + 0x30) >> 0x1f & 0xffU) + *(int *)(iVar4 + 0x30) >> 8)) {
      uVar3 = 0;
      uVar2 = 0;
      thunk_FUN_00456330(0,0,iVar4);
      thunk_FUN_0046b0c0(uVar2,uVar3,iVar4);
    }
    DAT_00603690 = DAT_00603690 + _DAT_00603694;
  }
  DAT_00603684 = DAT_00603684 +
                 (((int)(DAT_0060368c + (DAT_0060368c >> 0x1f & 0xffU)) >> 8) - param_1);
  if (DAT_00603684 < 0) {
    iVar4 = *(int *)((&DAT_005f3a80)[DAT_005f3a78 + -0x100 >> 8 & 0x7f] + 0xc);
    iVar1 = *(int *)(iVar4 + 0x2c);
    if ('\0' < (char)((iVar1 >> 0x1f & 0xffU) + iVar1 >> 8)) {
      thunk_FUN_00456330();
      thunk_FUN_0046b0c0(0,0,iVar4);
    }
    DAT_00603684 = DAT_00603684 + DAT_00603688;
  }
  else if (DAT_00603688 * 2 < DAT_00603684) {
    DAT_00603684 = DAT_00603688 * 2;
  }
  DAT_00603680 = DAT_00603680 +
                 (((int)(DAT_0060368c + (DAT_0060368c >> 0x1f & 0xffU)) >> 8) - param_1);
  if (DAT_00603680 < 1) {
    if (DAT_00603680 < DAT_00603688 * -2) {
      DAT_00603680 = DAT_00603688 * -2;
    }
    return;
  }
  iVar4 = *(int *)((&DAT_005f3a80)[DAT_005f3a7c + 0x100 >> 8 & 0x7f] + 0xc);
  iVar1 = *(int *)(iVar4 + 0x2c);
  if ('\0' < (char)((iVar1 >> 0x1f & 0xffU) + iVar1 >> 8)) {
    thunk_FUN_00456330();
    thunk_FUN_0046b0c0(0,0,iVar4);
  }
  DAT_00603680 = DAT_00603680 - DAT_00603688;
  return;
}

